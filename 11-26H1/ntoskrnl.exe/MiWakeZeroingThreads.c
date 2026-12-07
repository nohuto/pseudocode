/*
 * XREFs of MiWakeZeroingThreads
 * Callers:
 *     MiActivateBetterZeroEngine
 *     MiResumeBackgroundZeroing
 *     MiZeroNodeExiting
 * Callees:
 *     MiAddZeroingThread
 *     MiLogZeroPageDecision
 *     MiWakeAllZeroingThreads
 */

__int64 __fastcall MiWakeZeroingThreads(__int64 a1, int a2, int a3)
{
  __int64 v3; // rax
  unsigned int v8; // esi
  __int64 v9; // r14
  int v10; // ebx
  int v11; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v11 = 0;
  if ( *(_DWORD *)(v3 + 92) || stru_140E2F050.Header.SignalState )
  {
    MiWakeAllZeroingThreads(a1);
    return 0LL;
  }
  else
  {
    v8 = 0;
    v9 = a1 + 232;
    do
    {
      v10 = MiAddZeroingThread(a1, 3, a3, &v11);
      MiLogZeroPageDecision(v9 + 504LL * v11, v11, 0LL, 0LL, 0, v10);
      if ( v10 )
      {
        break;
      }
      v8 = 1;
    }
    while ( !a2 );
    return v8;
  }
}
