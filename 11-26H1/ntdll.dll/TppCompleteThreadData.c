/*
 * XREFs of TppCompleteThreadData
 * Callers:
 *     RtlpTpIoCallback
 *     RtlpTpTimerCallback
 *     RtlpTpWaitCallback
 *     RtlpTpWorkCallback
 *     TppIopExecuteCallback
 *     TppJobpExecuteCallback
 *     TppSimplepExecuteCallback
 * Callees:
 *     <none>
 */

void __fastcall TppCompleteThreadData(__int64 a1)
{
  signed __int64 v2; // rcx

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( (signed __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) >= v2 )
    {
      *(_QWORD *)(a1 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - v2;
    }
  }
}
