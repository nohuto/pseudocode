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
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rdx

  v2 = PtiCurrent();
  LOBYTE(v3) = 4;
  v4 = HMAllocObject((__int64)v2, 0LL, v3, 48LL);
  v7 = v4;
  if ( v4 )
  {
    v8 = 8LL;
    if ( a1 )
    {
      v8 = a1;
    }
    if ( (unsigned int)AllocateCvr(v4, v8, v5, v6) )
    {
      *(_DWORD *)(v7 + 24) |= 2u;
      return v7;
    }
    HMFreeObject(v7);
  }
  return 0LL;
}
