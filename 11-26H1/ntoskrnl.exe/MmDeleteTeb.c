/*
 * XREFs of MmDeleteTeb
 * Callers:
 *     PspAllocateThread
 *     PspExitThread
 *     PspInsertThread
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiFreeToSubAllocatedRegion
 *     MiObtainReferencedVadEx
 */

__int64 __fastcall MmDeleteTeb(_KPROCESS *a1, unsigned __int64 a2)
{
  ULONG_PTR v3; // rax
  __int64 v4; // rdx
  int v6; // [rsp+20h] [rbp-48h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-40h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v6 = 0;
  KeStackAttachProcess(a1, &ApcState);
  v3 = MiObtainReferencedVadEx(a2, 0LL, &v6);
  if ( v3 )
  {
    MiFreeToSubAllocatedRegion(v3, v4, a2);
  }
  return KiUnstackDetachProcess((__int64)&ApcState, 0);
}
