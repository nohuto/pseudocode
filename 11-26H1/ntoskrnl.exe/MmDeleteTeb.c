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
  bool v2; // zf
  __int64 v4; // rbx
  ULONG_PTR v5; // rax
  __int64 v6; // rdx
  int v8; // [rsp+20h] [rbp-48h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-40h] BYREF

  v2 = a1[1].ReadyTime == 0;
  memset(&ApcState, 0, sizeof(ApcState));
  v8 = 0;
  if ( v2 )
  {
    v4 = 0x2000LL;
  }
  else
  {
    v4 = 0x4000LL;
  }
  KeStackAttachProcess(a1, &ApcState);
  v5 = MiObtainReferencedVadEx(a2, 0LL, &v8);
  if ( v5 )
  {
    MiFreeToSubAllocatedRegion(v5, v6, a2, v4);
  }
  return KiUnstackDetachProcess((__int64)&ApcState, 0);
}
