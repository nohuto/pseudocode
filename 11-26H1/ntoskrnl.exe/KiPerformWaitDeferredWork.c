/*
 * XREFs of KiPerformWaitDeferredWork
 * Callers:
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForSingleObject
 * Callees:
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSetPriorityThread
 */

__int64 __fastcall KiPerformWaitDeferredWork(
        ULONG_PTR BugCheckParameter1,
        char a2,
        char a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  unsigned int v9; // r14d
  __int64 v10; // rdx
  char v11; // al
  char v12; // al
  char v13; // cl
  unsigned int v14; // edx
  int IsEnabledNoReportingNoInline; // eax
  unsigned int v16; // ecx
  __int64 v17; // r8
  unsigned int v18; // r9d
  char v19; // al
  int v20; // edx
  unsigned int v21; // eax
  unsigned int v22; // edx
  int v23; // ecx

  if ( (a2 & 2) == 0 )
  {
    return a2 & 1;
  }
  if ( !a3 )
  {
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
  }
  v10 = *(char *)(BugCheckParameter1 + 795);
  v11 = *(_BYTE *)(v10 + BugCheckParameter1 + 824);
  if ( !v11 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, *(char *)(BugCheckParameter1 + 795), 2uLL, 0LL);
  }
  v12 = v11 - 1;
  *(_BYTE *)(v10 + BugCheckParameter1 + 824) = v12;
  if ( !v12 )
  {
    v13 = v10;
    v14 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v10);
    *(_DWORD *)(BugCheckParameter1 + 856) = v14;
    if ( v14 < 1 << v13 && *(char *)(BugCheckParameter1 + 195) <= 31 )
    {
      IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      v16 = *(char *)(BugCheckParameter1 + 563);
      v17 = v16;
      if ( IsEnabledNoReportingNoInline )
      {
        if ( (char)v16 < 16 )
        {
          v19 = 0;
          v20 = v16 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
          if ( v20 <= (int)v16 )
          {
            v20 = v16;
          }
          if ( *(char *)(BugCheckParameter1 + 870) > 0 )
          {
            v19 = *(_BYTE *)(BugCheckParameter1 + 870);
          }
          v17 = (unsigned int)(v20 + v19);
          if ( (int)v17 >= 16 )
          {
            v17 = 15LL;
          }
          v18 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
          if ( (unsigned __int8)(v18 >> 4) > (int)v17 )
          {
            v17 = (unsigned __int8)(v18 >> 4);
          }
        }
        v21 = *(_DWORD *)(BugCheckParameter1 + 856);
        if ( !v21 )
        {
          goto LABEL_29;
        }
      }
      else
      {
        if ( (char)v16 < 16 )
        {
          v23 = v16 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
          if ( __OFSUB__(v23, (_DWORD)v17) || v23 == (_DWORD)v17 )
          {
            v23 = v17;
          }
          v17 = (unsigned int)(*(char *)(BugCheckParameter1 + 870) + (_DWORD)v17);
          if ( (int)v17 <= v23 )
          {
            v17 = (unsigned int)v23;
          }
          v22 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
          if ( (unsigned __int8)(v22 >> 4) > (int)v17 )
          {
            v17 = (unsigned __int8)(v22 >> 4);
          }
          if ( (int)v17 >= 16 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0 )
          {
            v17 = 15LL;
          }
        }
        v21 = *(_DWORD *)(BugCheckParameter1 + 856);
        if ( !v21 )
        {
          goto LABEL_29;
        }
      }
      _BitScanReverse(&v21, v21);
      if ( (int)v17 < (int)v21 )
      {
        v17 = v21;
      }
LABEL_29:
      if ( (int)v17 < *(char *)(BugCheckParameter1 + 195) )
      {
        KiSetPriorityThread(BugCheckParameter1, a4, (unsigned __int64 *)v17);
      }
    }
  }
  *(_BYTE *)(BugCheckParameter1 + 795) = 32;
  if ( !a3 )
  {
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  return a2 & 1;
}
