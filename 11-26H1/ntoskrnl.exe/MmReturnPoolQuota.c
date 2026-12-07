/*
 * XREFs of MmReturnPoolQuota
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MmReturnPoolQuota(int a1, __int64 a2)
{
  if ( a1 == 1 )
  {
    qword_140E2C9D0 -= a2;
  }
  else
  {
    qword_140E2C9D8 -= a2;
  }
}
