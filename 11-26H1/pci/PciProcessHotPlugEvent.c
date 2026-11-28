/*
 * XREFs of PciProcessHotPlugEvent @ 0x1400153FC
 * Callers:
 *     PciProcessSlotEventQueue @ 0x1400152F0 (PciProcessSlotEventQueue.c)
 * Callees:
 *     PciProcessStateAgnosticEvent @ 0x140014580 (PciProcessStateAgnosticEvent.c)
 *     PciDebugDumpHotPlugAction @ 0x140014AB0 (PciDebugDumpHotPlugAction.c)
 *     PciProcessEventInDisabledState @ 0x1400158B8 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x14001F2B0 (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x14001FD6C (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x14001FF30 (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x140025950 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x140034250 (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x140034364 (PciProcessEventInWaitingWhileEnabledState.c)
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
  __int64 v15; // rax
  __int64 *v16; // rdx
  __int64 v17; // rcx
  char v18; // [rsp+48h] [rbp+28h] BYREF
  __int64 *v19; // [rsp+50h] [rbp+30h] BYREF

  v2 = 0;
  v18 = 0;
  v19 = 0LL;
  if ( !*(_DWORD *)(a2 + 16) )
    return 0;
  PciProcessStateAgnosticEvent(a1, a2, &v19, &v18);
  if ( v18 )
    goto LABEL_22;
  v6 = *(_DWORD *)(a1 + 8);
  if ( !v6 )
  {
    v14 = *(_DWORD *)(a2 + 16) == 1;
    v19 = 0LL;
    if ( !v14 )
      return v2;
    *(_DWORD *)(a1 + 8) = 1;
LABEL_22:
    if ( v19 )
    {
      v15 = *(_QWORD *)(a1 + 16) + 8LL;
      v16 = *(__int64 **)(*(_QWORD *)(a1 + 16) + 16LL);
      if ( *v16 != v15 )
        __fastfail(3u);
      v17 = (__int64)v19;
      *v19 = v15;
      *(_QWORD *)(v17 + 8) = v16;
      *v16 = v17;
      *(_QWORD *)(v15 + 8) = v17;
      PciDebugDumpHotPlugAction(
        v17,
        "PciProcessHotPlugEvent - current slot %x, new state: %s",
        *(_DWORD *)a1,
        off_140040C10[*(int *)(a1 + 8)]);
      return 1;
    }
    return v2;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    PciProcessEventInDisabledState(a1, a2, &v19);
    goto LABEL_22;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    PciProcessEventInWaitingWhileDisabledState(a1, a2, &v19);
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
              PciProcessEventInPowerOffTimerQueuedState(a1, a2, &v19);
          }
          else
          {
            PciProcessEventInWaitingWhileEnabledState(a1, a2, &v19);
          }
        }
        else
        {
          PciProcessEventInFullyFunctionalState(a1, a2, &v19);
        }
      }
      else
      {
        PciProcessEventInSettleTimerQueuedState(a1, a2, &v19);
      }
    }
    else
    {
      PciProcessEventInLinkActiveTimerQueuedState(a1, a2, &v19);
    }
    goto LABEL_22;
  }
  return v2;
}
