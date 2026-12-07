/*
 * XREFs of ?CreateDynamicBinding@BindStack@Ndis@@QEAAPEAUNDIS_BIND_PROTOCOL_LINK@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_NDIS_MINIPORT_BLOCK@@W4Flags@BindSource@2@@Z
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     _lambda_1b37a015b038c0fb9460a3d4ca11395f_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0?$unique_ptr@U_NDIS_PM_WOL_PATTERN@@U?$KFreePool@U_NDIS_PM_WOL_PATTERN@@@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??1NDIS_BIND_LINK_BASE@@QEAA@XZ
 *     ?BuildProtocolLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z
 *     ?grow@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAA_N_K@Z
 *     ?insertAt@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K$$QEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@@Z
 *     ?IsAlive@BindState@Ndis@@QEBA_NXZ
 *     ?LinkToDriver@NDIS_BIND_LINK_BASE@@QEAAXPEAUNDIS_BIND_DRIVER_BASE@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 *     Ndis::sortProtocolsByPointer
 */

Ndis::BindState *__fastcall Ndis::BindStack::CreateDynamicBinding(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        enum Ndis::BindSource::Flags a4)
{
  _QWORD *v8; // r10
  unsigned __int64 v9; // rdi
  unsigned __int64 i; // r11
  Ndis::BindState *v11; // rdi
  unsigned __int64 j; // rbx
  unsigned __int64 v13; // rax
  char v14; // al
  __int64 *v15; // rbx
  Ndis::BindState **v17; // rbx
  PVOID P[5]; // [rsp+20h] [rbp-28h] BYREF

  Ndis::BindStack::BuildProtocolLink((void *)a1, P, a2);
  v8 = P[0];
  if ( !P[0] )
  {
    return 0LL;
  }
  v9 = *(unsigned int *)(a1 + 4);
  for ( i = 0LL; i != v9; ++i )
  {
    if ( i >= v9 )
    {
      __fastfail(5u);
    }
    v17 = (Ndis::BindState **)(*(_QWORD *)(a1 + 8) + 8 * i);
    if ( (a4 != UnsolicitedOpen || !Ndis::BindState::IsAlive(*v17)) && (*v17)[1].m_AdditionalContext == (void *)v8[10] )
    {
      Ndis::BindState::SetSource(*v17, AddBindSource, a4);
      v11 = *v17;
      v15 = (__int64 *)P[0];
      P[0] = 0LL;
      goto LABEL_16;
    }
  }
  *v8 = a3;
  NDIS_BIND_LINK_BASE::LinkToDriver((NDIS_BIND_LINK_BASE *)P[0], (struct NDIS_BIND_DRIVER_BASE *)*a2);
  Ndis::BindState::SetSource((Ndis::BindState *)P[0], AddBindSource, a4);
  v11 = (Ndis::BindState *)P[0];
  for ( j = 0LL; ; ++j )
  {
    v13 = *(unsigned int *)(a1 + 4);
    if ( j >= v13 )
    {
      break;
    }
    if ( !Ndis::sortProtocolsByPointer(*(_QWORD *)(a1 + 8) + 8 * j, (__int64)P) )
    {
      v14 = Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::insertAt(
              a1,
              j,
              (__int64 *)P);
      goto LABEL_8;
    }
  }
  v14 = Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::grow(
          (unsigned int *)a1,
          (unsigned int)(v13 + 1));
  if ( v14 )
  {
    wistd::unique_ptr<_NDIS_PM_WOL_PATTERN,KFreePool<_NDIS_PM_WOL_PATTERN>>::unique_ptr<_NDIS_PM_WOL_PATTERN,KFreePool<_NDIS_PM_WOL_PATTERN>>(
      (_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * *(unsigned int *)(a1 + 4)),
      (__int64 *)P);
    ++*(_DWORD *)(a1 + 4);
    v14 = 1;
  }
LABEL_8:
  v15 = (__int64 *)P[0];
  P[0] = 0LL;
  if ( !v14 )
  {
    if ( v15 )
    {
      KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(v15 + 10);
      NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE((NDIS_BIND_LINK_BASE *)v15);
      ExFreePoolWithTag(v15, 'LtPB');
    }
    return 0LL;
  }
  ++*(_DWORD *)(a1 + 96);
  *(_BYTE *)(a3 + 5224) = 1;
LABEL_16:
  if ( v15 )
  {
    KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(v15 + 10);
    NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE((NDIS_BIND_LINK_BASE *)v15);
    ExFreePoolWithTag(v15, 'LtPB');
  }
  return v11;
}
