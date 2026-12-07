/*
 * XREFs of MiGetPageFileHigh
 * Callers:
 *     MiFreeReservationRun
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetPageFileHigh(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax

  if ( !qword_140E2DB00 || (a1 & 0x10) != 0 )
  {
    v1 = a1;
  }
  else
  {
    v1 = a1 & qword_140E2DB08;
  }
  return HIDWORD(v1);
}
