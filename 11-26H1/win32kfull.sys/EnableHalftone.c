/*
 * XREFs of EnableHalftone
 * Callers:
 *     <none>
 * Callees:
 *     HT_InitSaneLimits
 *     HT_UninitializeSessionGlobals
 *     memset_0
 */

__int64 __fastcall EnableHalftone(__int64 a1)
{
  __int64 SessionState; // rbx
  char *v2; // rax
  char *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rbx
  HSEMAPHORE Semaphore; // rax
  __int64 v7; // rcx
  HSEMAPHORE v8; // rax
  HSEMAPHORE v9; // rax

  SessionState = W32GetSessionState(a1);
  v2 = (char *)EngAllocMem(1u, 0x4E8u, 0x73675448u);
  *(_QWORD *)(SessionState + 112) = v2;
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2 + 80, 255, 0x400uLL);
    *((_DWORD *)v3 + 18) = 1;
    *((_DWORD *)v3 + 19) = 20000000;
    v5 = *(_QWORD *)(W32GetSessionState(v4) + 112);
    Semaphore = EngCreateSemaphore();
    *(_QWORD *)(v5 + 24) = Semaphore;
    if ( Semaphore )
    {
      *(_QWORD *)(v5 + 48) = 0LL;
      *(_QWORD *)(v5 + 60) = 0LL;
      *(_DWORD *)(v5 + 56) = 0;
      v8 = EngCreateSemaphore();
      *(_QWORD *)(v5 + 8) = v8;
      if ( v8 )
      {
        *(_WORD *)(v5 + 68) = 0;
        v9 = EngCreateSemaphore();
        *(_QWORD *)(v5 + 16) = v9;
        if ( v9 )
        {
          *(_WORD *)(v5 + 70) = 0;
          HT_InitSaneLimits(v7);
          return 1LL;
        }
      }
    }
    HT_UninitializeSessionGlobals(v7);
  }
  return 0LL;
}
