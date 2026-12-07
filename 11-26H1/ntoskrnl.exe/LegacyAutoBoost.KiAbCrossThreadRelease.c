/*
 * XREFs of ?KiAbCrossThreadRelease@LegacyAutoBoost@@YAXPEAX0PEAU_KTHREAD@@@Z
 * Callers:
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     KeAbCrossThreadRelease
 * Callees:
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbThreadRemoveBoostsSlow@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXT_KLOCK_ENTRY_BOOST_BITMAP@@PEAU_SINGLE_LIST_ENTRY@@@Z
 */

void __fastcall LegacyAutoBoost::KiAbCrossThreadRelease(
        struct _KTHREAD *this,
        unsigned __int64 a2,
        LegacyAutoBoost *a3,
        struct _KTHREAD *a4)
{
  _RTL_BALANCED_NODE **v5; // rbx
  __int64 v7; // r8

  v5 = (_RTL_BALANCED_NODE **)a2;
  if ( (a2 & 1) != 0 )
  {
    a2 = 88LL * (unsigned __int8)(a2 >> 1);
    v5 = (_RTL_BALANCED_NODE **)(a2 + *((_QWORD *)a3 + 142) + 16LL);
  }
  LegacyAutoBoost::KiAbEntryRemoveFromTree(v5, (struct _KLOCK_ENTRY *)a2);
  v7 = *((unsigned int *)v5 + 20);
  *((_BYTE *)v5 + 10) = 0;
  *((_DWORD *)v5 + 20) = 0;
  if ( (_DWORD)v7 )
  {
    LegacyAutoBoost::KiAbThreadRemoveBoostsSlow(a3, this, v7, 0LL);
  }
  *v5 = 0LL;
  _InterlockedOr16(
    (volatile signed __int16 *)&v5[-11 * ((_BYTE)v5[1] & 0x3F) - 1] + 1,
    (unsigned __int8)(1 << ((_BYTE)v5[1] & 0x3F)));
}
