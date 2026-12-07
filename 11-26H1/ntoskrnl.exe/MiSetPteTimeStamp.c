/*
 * XREFs of MiSetPteTimeStamp
 * Callers:
 *     MiApplyLazyStampToAwePtes
 *     MiDecrementAweMapCount
 *     MiGeneratePteDeleteLazyStamp
 *     MiReleasePtes
 *     MiZeroAndFlushAweLazyPtes
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiSetPteTimeStamp(__int64 a1, unsigned int a2)
{
  unsigned __int64 result; // rax

  if ( a1 && qword_140E2DB00 )
  {
    if ( (a1 & 0x10) != 0 )
    {
      a1 &= ~0x10uLL;
    }
    else
    {
      a1 &= qword_140E2DB08;
    }
  }
  result = a1 & 0x800000007FFFFFFFuLL | ((unsigned __int64)a2 << 31);
  if ( qword_140E2DB00 )
  {
    if ( (qword_140E2DB00 & result) != 0 )
    {
      result |= 0x10uLL;
    }
    else
    {
      result |= qword_140E2DB00;
    }
  }
  return result;
}
