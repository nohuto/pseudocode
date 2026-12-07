/*
 * XREFs of IoBugCheckTriageDumpDataCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IoBugCheckTriageDumpDataCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _QWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  if ( IopTriageDumpDataArray )
  {
    *ReasonSpecificData = IopTriageDumpDataArray;
  }
}
