/*
 * XREFs of KiUpdatePriorityMatrixForRunningTransition
 * Callers:
 *     KiCheckForThreadDispatch
 *     KiExecuteSmtIsolationThread
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiIdleLoop
 *     KiIdleSchedule
 *     KiQuantumEnd
 * Callees:
 *     <none>
 */

__int16 __fastcall KiUpdatePriorityMatrixForRunningTransition(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rdx

  *(_QWORD *)(a1 + 8) = a2;
  if ( *(_BYTE *)(a2 + 388) == 1 )
  {
    *(_DWORD *)(a2 + 132) += SharedUserData.TickCount.LowPart - *(_DWORD *)(a2 + 436);
  }
  *(_BYTE *)(a2 + 388) = 2;
  v3 = *(_QWORD *)(a1 + 192);
  v4 = *(_QWORD *)(a1 + 200);
  v5 = *(_QWORD *)(v3 + 400);
  if ( (v5 & v4) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v3 + 400), ~v4);
  }
  v6 = *(_QWORD *)(a2 + 104);
  if ( v6 )
  {
    v5 = *(unsigned int *)(a1 + 216);
    v7 = v5 + v6;
    if ( v7 )
    {
      if ( (*(_WORD *)(v7 + 128) & 0x200) == 0 )
      {
        v8 = a1 + 35672;
        while ( (*(_WORD *)(v7 + 128) & 0x200) == 0 )
        {
          v9 = *(_QWORD **)(v8 + 8);
          if ( *v9 != v8 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)(v7 + 88) = v8;
          *(_QWORD *)(v7 + 96) = v9;
          *v9 = v7 + 88;
          *(_QWORD *)(v8 + 8) = v7 + 88;
          v8 = v7 + 88;
          LOWORD(v5) = *(_WORD *)(v7 + 128) & 0xF1FF | 0x200;
          *(_WORD *)(v7 + 128) = v5;
          v7 = *(_QWORD *)(v7 + 440);
          if ( !v7 )
          {
            break;
          }
          ++*(_QWORD *)(v7 + 416);
        }
      }
    }
  }
  return v5;
}
