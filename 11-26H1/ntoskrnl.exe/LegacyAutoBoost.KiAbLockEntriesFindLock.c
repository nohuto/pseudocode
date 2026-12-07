/*
 * XREFs of ?KiAbLockEntriesFindLock@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAXPEAU_KLOCK_ENTRIES@@@Z
 * Callers:
 *     ?KiAbPreWakeupThread@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXJK@Z
 * Callees:
 *     <none>
 */

struct _KLOCK_ENTRY *__fastcall LegacyAutoBoost::KiAbLockEntriesFindLock(
        unsigned __int64 this,
        _BYTE *a2,
        struct _KLOCK_ENTRIES *a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // r11
  unsigned int v5; // r8d
  __int64 v7; // rax
  __int64 v8; // rcx

  if ( (unsigned int)(1LL << a2[12]) - 1 == (unsigned __int16)(*((_WORD *)a2 + 4) | *((_WORD *)a2 + 5)) )
  {
    return 0LL;
  }
  v3 = 0LL;
  v4 = this & 0x7FFFFFFFFFFFFFFCLL;
  v5 = (unsigned __int16)(*((_WORD *)a2 + 4) | *((_WORD *)a2 + 5)) ^ ((1LL << a2[12]) - 1);
  while ( _BitScanReverse((unsigned int *)&v7, v5) )
  {
    v8 = 88 * v7;
    v5 &= ~(1 << v7);
    if ( a2[88 * v7 + 25] && (*(_QWORD *)&a2[v8 + 16] & 0x7FFFFFFFFFFFFFFCLL) == v4 )
    {
      return (struct _KLOCK_ENTRY *)&a2[v8 + 16];
    }
  }
  return (struct _KLOCK_ENTRY *)v3;
}
