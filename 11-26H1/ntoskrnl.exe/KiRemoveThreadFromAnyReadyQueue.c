/*
 * XREFs of KiRemoveThreadFromAnyReadyQueue
 * Callers:
 *     KiApplyForegroundBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSetPriorityThread
 * Callees:
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     KiRemoveThreadFromReadyQueue
 *     KiRemoveThreadFromSharedReadyQueue
 */

void __fastcall KiRemoveThreadFromAnyReadyQueue(struct _KPRCB *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  int v10; // ecx
  char v11; // al
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx

  if ( (*(_DWORD *)(a3 + 116) & 0x2000) != 0 )
  {
    v6 = *(_QWORD *)(a3 + 944);
    if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(a3 + 968), 0xFFFBFFFF);
    }
    v7 = a3 + 216;
    v8 = *(_QWORD **)v7;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || (v9 = *(_QWORD **)(a3 + 224), *v9 != v7) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    v8[1] = v9;
    if ( v9 != v8 )
    {
      goto LABEL_15;
    }
    v10 = *(unsigned __int16 *)(v6 + 136) ^ (1 << a4);
    v11 = *(_BYTE *)(v6 + 128) & 3;
    *(_WORD *)(v6 + 136) = v10;
    if ( v11 != 1 )
    {
      goto LABEL_15;
    }
    if ( (_WORD)v10 )
    {
      goto LABEL_14;
    }
    v12 = v6 + 424;
    if ( (*(_BYTE *)(v6 + 432) & 1) != 0 )
    {
      if ( !*(_QWORD *)v12 )
      {
        goto LABEL_16;
      }
      v13 = *(_QWORD *)v12 ^ v12;
    }
    else
    {
      v13 = *(_QWORD *)v12;
    }
    if ( v13 )
    {
LABEL_14:
      KiResortScbQueue(a1, (struct _KSCB *)v6, 1);
LABEL_15:
      *(_DWORD *)(a3 + 116) &= ~0x2000u;
      *(_QWORD *)(a3 + 944) = 0LL;
      return;
    }
LABEL_16:
    KiRemoveSchedulingGroupQueue(a1, (struct _KSCB *)v6, 1);
    goto LABEL_15;
  }
  if ( *(int *)(a3 + 536) >= 0 )
  {
    KiRemoveThreadFromReadyQueue((__int64)a1, a3 + 216, a4);
  }
  else
  {
    KiRemoveThreadFromSharedReadyQueue(a2, a3, a4);
  }
}
