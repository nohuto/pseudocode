/*
 * XREFs of EditionFreeIMEKeyboardLayouts
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 *     PopAndFreeW32ThreadLock
 */

void __fastcall EditionFreeIMEKeyboardLayouts(__int64 a1)
{
  int v1; // eax
  int ThreadsWithPKL; // eax
  __int64 v3; // rdx
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+30h] [rbp-28h]
  struct tagTHREADINFO **v6; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v6 = 0LL;
  if ( (v1 & 4) == 0 )
  {
    v4 = 0LL;
    v5 = -1LL;
    ThreadsWithPKL = GetThreadsWithPKL((__int64)&v6, (__int64)&v4);
    if ( ThreadsWithPKL )
    {
      xxxImmUnloadThreadsLayout((ULONG_PTR *)v6, ThreadsWithPKL, 0LL, 2u);
    }
    if ( v5 != -1 )
    {
      PopAndFreeW32ThreadLock((__int64)&v4, v3);
    }
  }
}
