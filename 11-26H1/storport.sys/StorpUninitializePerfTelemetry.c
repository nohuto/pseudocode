/*
 * XREFs of StorpUninitializePerfTelemetry
 * Callers:
 *     StorpInitializePerfTelemetry
 *     StorpUnRegisterTraceLogging
 * Callees:
 *     <none>
 */

void StorpUninitializePerfTelemetry()
{
  if ( P )
  {
    ExFreePoolWithTag(P, 'eTaR');
  }
  if ( qword_140178070 )
  {
    ExFreePoolWithTag(qword_140178070, 'eTaR');
  }
  if ( qword_140178078 )
  {
    ExFreePoolWithTag(qword_140178078, 'eTaR');
  }
  if ( qword_140178080 )
  {
    ExFreePoolWithTag(qword_140178080, 'eTaR');
  }
  if ( *((_QWORD *)&xmmword_140178090 + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&xmmword_140178090 + 1), 'eTaR');
  }
  if ( xmmword_1401780A0 )
  {
    ExFreePoolWithTag(xmmword_1401780A0, 'eTaR');
  }
  if ( *(&xmmword_1401780A0 + 1) )
  {
    ExFreePoolWithTag(*(&xmmword_1401780A0 + 1), 'eTaR');
  }
  if ( xmmword_1401780B0 )
  {
    ExFreePoolWithTag(xmmword_1401780B0, 'eTaR');
  }
  if ( *((_QWORD *)&xmmword_1401780C0 + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&xmmword_1401780C0 + 1), 'eTaR');
  }
  if ( xmmword_1401780D0 )
  {
    ExFreePoolWithTag(xmmword_1401780D0, 'eTaR');
  }
  if ( *(&xmmword_1401780D0 + 1) )
  {
    ExFreePoolWithTag(*(&xmmword_1401780D0 + 1), 'eTaR');
  }
  if ( xmmword_1401780E0 )
  {
    ExFreePoolWithTag(xmmword_1401780E0, 'eTaR');
  }
}
