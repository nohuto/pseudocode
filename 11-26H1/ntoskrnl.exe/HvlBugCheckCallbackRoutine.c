/*
 * XREFs of HvlBugCheckCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HvlBugCheckCallbackRoutine(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _OWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  if ( Address )
  {
    if ( (*((_DWORD *)Address + 1) & 1) != 0 )
    {
      ReasonSpecificData[1] = HvlCrashdumpGuid;
      *((_QWORD *)ReasonSpecificData + 4) = Address;
      *((_DWORD *)ReasonSpecificData + 10) = dword_140F87F98 << 12;
    }
  }
}
