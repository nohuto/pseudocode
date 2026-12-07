/*
 * XREFs of KiSetPriorityFloor
 * Callers:
 *     ?KiAbSetMinimumThreadPriority@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@PEAU_AB_PRIORITY@1@PEAU_SINGLE_LIST_ENTRY@@22PEAK@Z
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSetPriorityThread
 */

__int64 __fastcall KiSetPriorityFloor(ULONG_PTR BugCheckParameter1, struct _SINGLE_LIST_ENTRY *a2, int a3, char a4)
{
  ULONG_PTR v4; // rbp
  int v7; // esi
  unsigned int v8; // edi
  char v9; // cl
  unsigned __int8 v10; // dl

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
  if ( v9 == -1 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, v4, 1uLL, 0LL);
  }
  v10 = 0;
  *(_BYTE *)(v4 + BugCheckParameter1 + 824) = v9 + 1;
  *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v4;
  if ( *(char *)(BugCheckParameter1 + 195) < (int)v4 )
  {
    KiSetPriorityThread(BugCheckParameter1, a2, (unsigned __int64 *)(unsigned int)v4);
    v10 = 1;
  }
  if ( !v7 )
  {
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  return v10;
}
