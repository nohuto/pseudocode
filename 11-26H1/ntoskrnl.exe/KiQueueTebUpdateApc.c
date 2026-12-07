/*
 * XREFs of KiQueueTebUpdateApc
 * Callers:
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 * Callees:
 *     KiInsertQueueApc
 *     KiSignalThreadForApc
 */

void __fastcall KiQueueTebUpdateApc(__int64 a1, char a2)
{
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 v4; // rbx

  CurrentPrcb = KeGetCurrentPrcb();
  if ( *(_QWORD *)(a1 + 240) && (*(_DWORD *)(a1 + 116) & 0x4000) != 0 && !*(_BYTE *)(a1 + 1906) )
  {
    v4 = a1 + 1824;
    *(_BYTE *)(a1 + 1906) = 1;
    KiInsertQueueApc(a1 + 1824);
    KiSignalThreadForApc((__int64)CurrentPrcb, v4, a2, 1);
  }
}
