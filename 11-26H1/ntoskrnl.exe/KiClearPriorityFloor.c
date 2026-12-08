/*
 * XREFs of KiClearPriorityFloor
 * Callers:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbThreadUnboostCpuPriority@LegacyAutoBoost@@YAXPEAU_KTHREAD@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KeDelayExecutionThread
 *     KeRemoveQueueEx
 *     KeSetThreadSchedulerAssist
 *     KiBeginThreadWait
 *     KiCommitThreadWait
 * Callees:
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSetPriorityThread
 */

char __fastcall KiClearPriorityFloor(ULONG_PTR BugCheckParameter1, struct _SINGLE_LIST_ENTRY *a2, int a3, char a4)
{
  ULONG_PTR v4; // rsi
  int v7; // r14d
  unsigned int v8; // edi
  char v9; // al
  int v10; // eax
  int IsEnabledNoReportingNoInline; // eax
  int v12; // ecx
  int v13; // r8d
  unsigned int v14; // r9d
  char v15; // al
  int v16; // edx
  signed int v17; // eax
  unsigned int v18; // edx
  int v19; // ecx

  v4 = a3;
  if ( a4 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
  }
  v9 = *(_BYTE *)(v4 + BugCheckParameter1 + 824);
  if ( !v9 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, v4, 2uLL, 0LL);
  }
  LOBYTE(v10) = v9 - 1;
  *(_BYTE *)(v4 + BugCheckParameter1 + 824) = v10;
  if ( !(_BYTE)v10 )
  {
    v10 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v4);
    *(_DWORD *)(BugCheckParameter1 + 856) = v10;
    if ( v10 < (unsigned int)(1 << v4) && *(char *)(BugCheckParameter1 + 195) <= 31 )
    {
      IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      v12 = *(char *)(BugCheckParameter1 + 563);
      v13 = v12;
      if ( IsEnabledNoReportingNoInline )
      {
        if ( (char)v12 < 16 )
        {
          v15 = 0;
          v16 = v12 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
          if ( v16 <= v12 )
          {
            v16 = *(char *)(BugCheckParameter1 + 563);
          }
          if ( *(char *)(BugCheckParameter1 + 870) > 0 )
          {
            v15 = *(_BYTE *)(BugCheckParameter1 + 870);
          }
          v13 = v16 + v15;
          if ( v13 >= 16 )
          {
            v13 = 15;
          }
          v14 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
          if ( (unsigned __int8)(v14 >> 4) > v13 )
          {
            v13 = (unsigned __int8)(v14 >> 4);
          }
        }
        v17 = *(_DWORD *)(BugCheckParameter1 + 856);
        if ( !v17 )
        {
          goto LABEL_27;
        }
      }
      else
      {
        if ( (char)v12 < 16 )
        {
          v19 = v12 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
          if ( __OFSUB__(v19, v13) || v19 == v13 )
          {
            v19 = *(char *)(BugCheckParameter1 + 563);
          }
          v13 += *(char *)(BugCheckParameter1 + 870);
          if ( v13 <= v19 )
          {
            v13 = v19;
          }
          v18 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
          if ( (unsigned __int8)(v18 >> 4) > v13 )
          {
            v13 = (unsigned __int8)(v18 >> 4);
          }
          if ( v13 >= 16 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0 )
          {
            v13 = 15;
          }
        }
        v17 = *(_DWORD *)(BugCheckParameter1 + 856);
        if ( !v17 )
        {
          goto LABEL_27;
        }
      }
      _BitScanReverse((unsigned int *)&v17, v17);
      if ( v13 < v17 )
      {
        v13 = v17;
      }
LABEL_27:
      v10 = *(char *)(BugCheckParameter1 + 195);
      if ( v13 < v10 )
      {
        LOBYTE(v10) = KiSetPriorityThread((struct _KTHREAD *)BugCheckParameter1, a2, v13);
      }
    }
  }
  if ( !v7 )
  {
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  return v10;
}
