/*
 * XREFs of ?SmBugcheckCallback@@YAXW4_KBUGCHECK_CALLBACK_REASON@@PEAU_KBUGCHECK_REASON_CALLBACK_RECORD@@PEAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SmBugcheckCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _QWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  unsigned int v4; // eax

  if ( qword_140E27F10 && (v4 = *(_DWORD *)(qword_140E27F10 + 12) + 56, v4 <= *((_DWORD *)ReasonSpecificData + 3)) )
  {
    ReasonSpecificData[4] = qword_140E27F10;
    *((_OWORD *)ReasonSpecificData + 1) = xmmword_14003AA60;
  }
  else
  {
    v4 = 0;
  }
  *((_DWORD *)ReasonSpecificData + 10) = v4;
}
