/*
 * XREFs of ?KiAbPostReleaseEx@LegacyAutoBoost@@YAXPEAX0@Z
 * Callers:
 *     ExpReleaseFastResourceExclusive
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExReleaseFastResource
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 */

void __fastcall LegacyAutoBoost::KiAbPostReleaseEx(struct _KTHREAD *this, _QWORD *a2, void *a3)
{
  ULONG_PTR v3; // r10
  struct _KLOCK_ENTRY *CurrentThread; // rdx
  __int64 v5; // r8
  _KLOCK_ENTRY_BOOST_BITMAP v6; // r9
  __int64 v7; // rax
  union _KLOCK_ENTRY_BOOST_BITMAP *v8; // [rsp+28h] [rbp-10h]

  v3 = (ULONG_PTR)a2;
  if ( ((unsigned __int8)a2 & 1) != 0 )
  {
    CurrentThread = (struct _KLOCK_ENTRY *)KeGetCurrentThread();
    v5 = 88LL * (unsigned __int8)(v3 >> 1);
    v6.AllFields = (unsigned __int64)CurrentThread[12].BoostBitmap;
    v3 = v5 + v6.AllFields + 16;
    v7 = *(_QWORD *)v3 & 0x7FFFFFFFFFFFFFFCLL;
    if ( v7 && *(_BYTE *)(v5 + v6.AllFields + 24) < 0x80u )
    {
      v7 |= 0x8000000000000000uLL;
    }
    if ( (struct _KTHREAD *)v7 != this )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, (ULONG_PTR)this, v3, 0LL);
    }
  }
  else
  {
    CurrentThread = (struct _KLOCK_ENTRY *)a2[-11 * ((_BYTE)a2[1] & 0x3F) - 2];
  }
  _disable();
  *(_BYTE *)(v3 + 10) = 0;
  LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts((LegacyAutoBoost *)v3, CurrentThread, this, (void *)1, 0, v8);
}
