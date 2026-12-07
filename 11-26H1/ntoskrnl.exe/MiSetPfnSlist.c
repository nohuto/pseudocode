/*
 * XREFs of MiSetPfnSlist
 * Callers:
 *     MiInsertFreeZeroPage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiSetPfnSlist(__int64 a1, int a2)
{
  unsigned __int64 v3; // rcx
  unsigned int v4; // eax
  __int64 v5; // rcx
  unsigned __int64 result; // rax

  v3 = (*(_QWORD *)(a1 + 16) ^ ((__int64)a2 << 12)) & 0xFFFFFFFFFFFF0FFFuLL;
  v4 = v3 ^ (a2 << 12);
  if ( v3 != (__int64)a2 << 12 && qword_140E2DB00 )
  {
    if ( (v3 & 0x10) != 0 )
    {
      v4 &= ~0x10u;
    }
    else
    {
      v4 &= qword_140E2DB08;
    }
  }
  v5 = v4;
  result = v4 | 0xFFFFFFFE00000000uLL;
  if ( qword_140E2DB00 )
  {
    if ( (qword_140E2DB00 & result) != 0 )
    {
      result = 0xFFFFFFFE00000010uLL;
      *(_QWORD *)(a1 + 16) = v5 | 0xFFFFFFFE00000010uLL;
    }
    else
    {
      *(_QWORD *)(a1 + 16) = qword_140E2DB00 | v5 | 0xFFFFFFFE00000000uLL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 16) = result;
  }
  return result;
}
