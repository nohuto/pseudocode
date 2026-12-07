/*
 * XREFs of ?KiAbpTryDecrementIoWaiterCounts@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@PEAU_AB_THREAD_ENTRY@1@@Z
 * Callers:
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 * Callees:
 *     <none>
 */

void __fastcall AutoBoost::KiAbpTryDecrementIoWaiterCounts(
        AutoBoost *this,
        struct AutoBoost::_AB_HEAD_ENTRY *a2,
        struct AutoBoost::_AB_THREAD_ENTRY *a3)
{
  char v3; // al

  v3 = *((_BYTE *)a2 + 32);
  if ( (v3 & 8) != 0 )
  {
    --*((_BYTE *)this + 76);
    *((_BYTE *)a2 + 32) &= ~8u;
    v3 = *((_BYTE *)a2 + 32);
  }
  if ( (v3 & 0x10) != 0 )
  {
    *((_DWORD *)this + 19) ^= ((unsigned __int16)*((_DWORD *)this + 19) ^ (unsigned __int16)(((unsigned __int16)(*((_DWORD *)this + 19) >> 8)
                                                                                            - 1) << 8)) & 0x7F00;
    *((_BYTE *)a2 + 32) &= ~0x10u;
  }
}
