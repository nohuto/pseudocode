/*
 * XREFs of PciProcessHotPlugEvent @ 0x1C0014718
 * Callers:
 *     PciProcessHotPlugQueues @ 0x1C0005DF0 (PciProcessHotPlugQueues.c)
 * Callees:
 *     PciProcessEventInDisabledState @ 0x1C0014068 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x1C00141B4 (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x1C0014320 (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x1C00143A4 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x1C0014468 (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x1C00144D8 (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x1C00145D0 (PciProcessEventInWaitingWhileEnabledState.c)
 *     PciProcessStateAgnosticEvent @ 0x1C0014998 (PciProcessStateAgnosticEvent.c)
 */

char __fastcall PciProcessHotPlugEvent(__int64 a1, __int64 a2)
{
  char v2; // si
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  bool v14; // zf
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 **v17; // rdx
  __int64 *v18; // rax
  char v19; // [rsp+48h] [rbp+28h] BYREF
  __int64 *v20; // [rsp+50h] [rbp+30h] BYREF

  v2 = 0;
  v20 = 0LL;
  if ( !*(_DWORD *)(a2 + 16) )
    return 0;
  PciProcessStateAgnosticEvent(a1, a2, &v20, &v19);
  if ( v19 )
    goto LABEL_22;
  v6 = *(_DWORD *)(a1 + 8);
  if ( !v6 )
  {
    v14 = *(_DWORD *)(a2 + 16) == 1;
    v20 = 0LL;
    if ( !v14 )
      return v2;
    *(_DWORD *)(a1 + 8) = 1;
LABEL_22:
    v15 = v20;
    if ( v20 )
    {
      v16 = *(_QWORD *)(a1 + 16) + 8LL;
      v17 = *(__int64 ***)(*(_QWORD *)(a1 + 16) + 16LL);
      *v20 = v16;
      v15[1] = (__int64)v17;
      if ( *v17 != (__int64 *)v16 )
        __fastfail(3u);
      v18 = v20;
      v2 = 1;
      *v17 = v20;
      *(_QWORD *)(v16 + 8) = v18;
    }
    return v2;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    PciProcessEventInDisabledState(a1, a2, (__int64 *)&v20);
    goto LABEL_22;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    PciProcessEventInWaitingWhileDisabledState(a1, a2, (__int64 *)&v20);
    goto LABEL_22;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 2;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 == 1 )
              PciProcessEventInPowerOffTimerQueuedState(a1, a2, (__int64 *)&v20);
          }
          else
          {
            PciProcessEventInWaitingWhileEnabledState(a1, a2, (__int64 *)&v20);
          }
        }
        else
        {
          PciProcessEventInFullyFunctionalState(a1, a2, (__int64 *)&v20);
        }
      }
      else
      {
        PciProcessEventInSettleTimerQueuedState(a1, a2, (__int64 *)&v20);
      }
    }
    else
    {
      PciProcessEventInLinkActiveTimerQueuedState(a1, a2, (__int64 *)&v20);
    }
    goto LABEL_22;
  }
  return v2;
}
