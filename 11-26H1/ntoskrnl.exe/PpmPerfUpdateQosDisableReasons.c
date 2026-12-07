/*
 * XREFs of PpmPerfUpdateQosDisableReasons
 * Callers:
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmPerfTelemetryWorker
 *     PpmPerfUpdateDomainPolicy
 * Callees:
 *     <none>
 */

char __fastcall PpmPerfUpdateQosDisableReasons(int *a1)
{
  char v2; // dl
  __int64 v3; // r8
  __int64 v4; // rcx
  int v5; // eax

  v2 = 1;
  if ( !byte_140FC28C8 )
  {
    v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - PpmPerfQosDisableAccounting;
    qword_140FC2818 += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - PpmPerfQosDisableAccounting;
    if ( PpmPerfQosEnabled )
    {
      qword_140FC2828 += v3;
    }
    v4 = 0LL;
    do
    {
      v5 = PpmPerfQosDisableReasons;
      if ( _bittest(&v5, v4) )
      {
        qword_140FC2838[v4] += v3;
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < 9 );
  }
  if ( a1 )
  {
    if ( PpmPerfQosDisableAccounting && PpmPerfQosDisableReasons == *a1 )
    {
      v2 = 0;
    }
    PpmPerfQosDisableReasons = *a1;
  }
  else
  {
    v2 = 0;
  }
  PpmPerfQosDisableAccounting = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  return v2;
}
