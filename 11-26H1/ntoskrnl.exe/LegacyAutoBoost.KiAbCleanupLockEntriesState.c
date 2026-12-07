/*
 * XREFs of ?KiAbCleanupLockEntriesState@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRIES@@PEAU_KTHREAD@@@Z
 * Callers:
 *     KeCleanupThreadState
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 */

void __fastcall LegacyAutoBoost::KiAbCleanupLockEntriesState(
        LegacyAutoBoost *this,
        struct _KLOCK_ENTRY *a2,
        struct _KTHREAD *a3)
{
  unsigned int v3; // esi
  ULONG_PTR v6; // rbx
  __int64 v7; // rdx
  _RTL_BALANCED_NODE **v8; // r10
  _RTL_BALANCED_NODE *v9; // rax
  ULONG_PTR BugCheckParameter4; // rax

  v3 = 0;
  v6 = 1LL;
  while ( v3 < *((unsigned __int8 *)this + 12) )
  {
    v7 = 88LL * v3;
    v8 = (_RTL_BALANCED_NODE **)((char *)this + v7 + 16);
    v9 = *v8;
    if ( *((_BYTE *)this + v7 + 24) < 0x80u )
    {
      if ( v9 )
      {
        BugCheckParameter4 = (unsigned __int64)*v8 & 0x7FFFFFFFFFFFFFFCLL | 0x8000000000000000uLL;
        goto LABEL_17;
      }
      if ( *(_DWORD *)((char *)this + v7 + 24) >= 0x100u )
      {
        v6 = 2LL;
LABEL_16:
        BugCheckParameter4 = 0LL;
LABEL_17:
        KeBugCheckEx(0x153u, (ULONG_PTR)a2, (ULONG_PTR)this + v7 + 16, v6, BugCheckParameter4);
      }
      if ( a2 != *(struct _KLOCK_ENTRY **)((char *)this + v7 + -88 * (*((_BYTE *)this + v7 + 24) & 0x3F)) )
      {
        v6 = 3LL;
        goto LABEL_16;
      }
      if ( *(_DWORD *)((char *)this + v7 + 96) )
      {
        v6 = 4LL;
        goto LABEL_16;
      }
    }
    else if ( v9 )
    {
      _disable();
      LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(v8, a2, 0LL, (void *)1, 0LL);
    }
    ++v3;
  }
}
