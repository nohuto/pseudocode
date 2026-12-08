/*
 * XREFs of _BeginDeferWindowPos
 * Callers:
 *     ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 *     NtUserBeginDeferWindowPos
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     AllocateCvr
 */

__int64 __fastcall BeginDeferWindowPos(unsigned int a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx

  v2 = PtiCurrent();
  LOBYTE(v3) = 4;
  v4 = HMAllocObject((__int64)v2, 0LL, v3, 48LL);
  v5 = v4;
  if ( v4 )
  {
    v6 = 8LL;
    if ( a1 )
    {
      v6 = a1;
    }
    if ( (unsigned int)AllocateCvr(v4, v6) )
    {
      *(_DWORD *)(v5 + 24) |= 2u;
      return v5;
    }
    HMFreeObject(v5);
  }
  return 0LL;
}
