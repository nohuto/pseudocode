/*
 * XREFs of PopFxProcessorIdleVeto
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     PopFxDereferenceDevice
 *     PopFxTryReferenceDevice
 */

__int64 __fastcall PopFxProcessorIdleVeto(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-40h] BYREF
  int v13; // [rsp+50h] [rbp-38h]

  v11 = 0LL;
  v8 = -1073741822;
  v12 = 0LL;
  v13 = 0;
  if ( *(_QWORD *)(a1 + 152) )
  {
    v8 = PopFxTryReferenceDevice(a1, 1);
    if ( v8 >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 192);
      v12 = __PAIR64__(a3, a2);
      LOBYTE(v13) = a4;
      v11 = 0LL;
      v8 = guard_dispatch_icall_no_overrides(v9, &GUID_PROCESSOR_IDLE_VETO, &v12, 12LL, 0LL, 0LL, &v11);
      PopFxDereferenceDevice(a1, 1);
    }
  }
  return (unsigned int)v8;
}
