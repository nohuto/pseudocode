/*
 * XREFs of MiConfirmQuotaProcess
 * Callers:
 *     MiCreatePlaceholderStorage
 *     MiCreateVadEvent
 *     MiDeleteAweBitMap
 *     MiDeleteVadEventBlock
 *     MiDeleteVadEventPlaceholder
 *     MiFreeVadRange
 *     MiInsertVadCharges
 *     MiReturnVadCharges
 *     MiReturnVadQuotaCharges
 * Callees:
 *     <none>
 */

char __fastcall MiConfirmQuotaProcess(_BYTE *BugCheckParameter2, ULONG_PTR BugCheckParameter4)
{
  char result; // al

  result = *BugCheckParameter2 & 0xF;
  if ( result != (unsigned __int8)BugCheckParameter4 >> 4 )
  {
    KeBugCheckEx(
      0x1Au,
      0x1100uLL,
      (ULONG_PTR)BugCheckParameter2,
      (unsigned __int8)*BugCheckParameter2,
      BugCheckParameter4);
  }
  return result;
}
