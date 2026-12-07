/*
 * XREFs of ?ReadV2InterfaceBindings@BindStack@Ndis@@AEAA_NPEBU_GUID@@@Z
 * Callers:
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?OpenV2InterfaceKey@BindStack@Ndis@@SAJAEBU_GUID@@KW4NetSetupSubkeyType@@AEAVKRegKey@@@Z
 *     KRegKey::QueryValueBlob__lambda_cf61730e764cafb5fbe53142b0d3259b___
 *     KRegKey::QueryValueMultisz__lambda_e7cfcc3f3a6a3b9bada4f20c4517f5e3___lambda_d0aabbab13d03fe2b2b867a1fab03655___
 */

char __fastcall Ndis::BindStack::ReadV2InterfaceBindings(
        Ndis::BindStack *this,
        struct _GUID *a2,
        enum NetSetupSubkeyType a3)
{
  __int64 v4; // rdx
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  NTSTATUS v7; // eax
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  Handle = 0LL;
  if ( (int)Ndis::BindStack::OpenV2InterfaceKey(a2, (__int64)a2, a3, (struct KRegKey *)&Handle) < 0 )
  {
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return 0;
  }
  else
  {
    v5 = KRegKey::QueryValueBlob__lambda_cf61730e764cafb5fbe53142b0d3259b___(&Handle, v4, this);
    if ( ((int)(v5 + 0x80000000) < 0 || v5 == STATUS_OBJECT_NAME_NOT_FOUND)
      && ((v7 = KRegKey::QueryValueMultisz__lambda_e7cfcc3f3a6a3b9bada4f20c4517f5e3___lambda_d0aabbab13d03fe2b2b867a1fab03655___(
                  &Handle,
                  v6,
                  &this->Protocols.m_bufferSize,
                  this),
           ((v7 + 0x80000000) & 0x80000000) != 0)
       || v7 == STATUS_OBJECT_NAME_NOT_FOUND) )
    {
      if ( Handle )
      {
        ZwClose(Handle);
      }
      return 1;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
      return 0;
    }
  }
}
