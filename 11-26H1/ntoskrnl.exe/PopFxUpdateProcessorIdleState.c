/*
 * XREFs of PopFxUpdateProcessorIdleState
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     PopFxDereferenceDevice
 *     PopFxTryReferenceDevice
 */

__int64 __fastcall PopFxUpdateProcessorIdleState(__int64 a1, int a2, _DWORD *a3)
{
  bool v3; // cf
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  int v12; // [rsp+50h] [rbp-28h]

  v10 = 0LL;
  v3 = *a3 == 0;
  v11 = 0LL;
  v12 = 0;
  if ( v3 )
  {
    return (unsigned int)-1073741637;
  }
  else
  {
    v7 = -1073741822;
    if ( *(_QWORD *)(a1 + 152) )
    {
      v7 = PopFxTryReferenceDevice(a1, 1);
      if ( v7 >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 192);
        HIDWORD(v11) = a3[1];
        v12 = a3[2];
        LODWORD(v11) = a2;
        v10 = 0LL;
        v7 = guard_dispatch_icall_no_overrides(v8, &GUID_PROCESSOR_IDLE_UPDATE, &v11, 12LL, 0LL, 0LL, &v10);
        PopFxDereferenceDevice(a1, 1);
      }
    }
  }
  return (unsigned int)v7;
}
