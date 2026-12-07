/*
 * XREFs of KiGetClockTimerEarliestDeadline
 * Callers:
 *     KeEstimateClockTickDuration
 *     KiShouldRearmClockTimer
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGetClockTimerEarliestDeadline(__int64 a1, char a2)
{
  char v2; // al
  unsigned int v4; // r9d
  unsigned __int64 v5; // r8
  char v6; // al
  char v7; // al
  char v8; // al
  char v9; // al
  char v10; // al
  char v11; // dl

  v2 = *(_BYTE *)(a1 + 38500);
  v4 = 7;
  v5 = -1LL;
  if ( (v2 & 1) != 0 && (a2 || (v2 & 2) == 0) && *(_QWORD *)(a1 + 38488) + *(unsigned int *)(a1 + 38496) != -1LL )
  {
    v5 = *(_QWORD *)(a1 + 38488) + *(unsigned int *)(a1 + 38496);
    v4 = 0;
  }
  v6 = *(_BYTE *)(a1 + 38516);
  if ( (v6 & 1) != 0
    && (a2 || (v6 & 2) == 0)
    && *(_QWORD *)(a1 + 38504) + (unsigned __int64)*(unsigned int *)(a1 + 38512) < v5 )
  {
    v5 = *(_QWORD *)(a1 + 38504) + *(unsigned int *)(a1 + 38512);
    v4 = 1;
  }
  v7 = *(_BYTE *)(a1 + 38532);
  if ( (v7 & 1) != 0
    && (a2 || (v7 & 2) == 0)
    && *(_QWORD *)(a1 + 38520) + (unsigned __int64)*(unsigned int *)(a1 + 38528) < v5 )
  {
    v5 = *(_QWORD *)(a1 + 38520) + *(unsigned int *)(a1 + 38528);
    v4 = 2;
  }
  v8 = *(_BYTE *)(a1 + 38548);
  if ( (v8 & 1) != 0
    && (a2 || (v8 & 2) == 0)
    && *(_QWORD *)(a1 + 38536) + (unsigned __int64)*(unsigned int *)(a1 + 38544) < v5 )
  {
    v5 = *(_QWORD *)(a1 + 38536) + *(unsigned int *)(a1 + 38544);
    v4 = 3;
  }
  v9 = *(_BYTE *)(a1 + 38564);
  if ( (v9 & 1) != 0
    && (a2 || (v9 & 2) == 0)
    && *(_QWORD *)(a1 + 38552) + (unsigned __int64)*(unsigned int *)(a1 + 38560) < v5 )
  {
    v5 = *(_QWORD *)(a1 + 38552) + *(unsigned int *)(a1 + 38560);
    v4 = 4;
  }
  v10 = *(_BYTE *)(a1 + 38580);
  if ( (v10 & 1) != 0
    && (a2 || (v10 & 2) == 0)
    && *(_QWORD *)(a1 + 38568) + (unsigned __int64)*(unsigned int *)(a1 + 38576) < v5 )
  {
    v5 = *(_QWORD *)(a1 + 38568) + *(unsigned int *)(a1 + 38576);
    v4 = 5;
  }
  v11 = *(_BYTE *)(a1 + 38596);
  if ( (v11 & 1) != 0
    && (a2 || (v11 & 2) == 0)
    && *(_QWORD *)(a1 + 38584) + (unsigned __int64)*(unsigned int *)(a1 + 38592) < v5 )
  {
    return 6LL;
  }
  else
  {
    return v4;
  }
}
