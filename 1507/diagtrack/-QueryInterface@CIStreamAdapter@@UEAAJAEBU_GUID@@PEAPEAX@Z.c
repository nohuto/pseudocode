/*
 * XREFs of ?QueryInterface@CIStreamAdapter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF020
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall CIStreamAdapter::QueryInterface(CIStreamAdapter *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  if ( *(_OWORD *)a2 == *(_OWORD *)&IID_IUnknown
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISequentialStream.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_ISequentialStream.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IStream.Data1 && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IStream.Data4 )
  {
    (*(void (__fastcall **)(CIStreamAdapter *))(*(_QWORD *)this + 8LL))(this);
    result = 0LL;
    *a3 = this;
  }
  else
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  return result;
}
