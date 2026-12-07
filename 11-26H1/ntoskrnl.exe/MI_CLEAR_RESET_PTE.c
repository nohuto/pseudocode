/*
 * XREFs of MI_CLEAR_RESET_PTE
 * Callers:
 *     MiActOnPte
 * Callees:
 *     MiReadPteShadow
 */

unsigned __int64 __fastcall MI_CLEAR_RESET_PTE(__int64 *a1)
{
  __int64 PteShadow; // rdx
  __int64 *v2; // r9
  unsigned __int64 result; // rax
  __int64 v4; // rcx

  PteShadow = *a1;
  v2 = a1;
  if ( (unsigned __int64)a1 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a1 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)a1, PteShadow);
  }
  if ( PteShadow )
  {
    if ( qword_140E2DB00 )
    {
      if ( (PteShadow & 0x10) != 0 )
      {
        result = PteShadow & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        result = PteShadow & qword_140E2DB08;
      }
    }
    else
    {
      result = PteShadow;
    }
  }
  else
  {
    result = 0LL;
  }
  v4 = (unsigned int)result;
  if ( qword_140E2DB00 )
  {
    if ( ((unsigned int)result & (unsigned int)qword_140E2DB00) != 0 )
    {
      v4 = (unsigned int)result | 0x10LL;
    }
    else
    {
      v4 = qword_140E2DB00 | (unsigned int)result;
    }
  }
  *v2 = v4;
  return result;
}
