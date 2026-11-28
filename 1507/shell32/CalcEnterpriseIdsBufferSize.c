/*
 * XREFs of CalcEnterpriseIdsBufferSize @ 0x1805E0858
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1805E0968 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcEnterpriseIdsBufferSize(unsigned int a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned __int64 v4; // r9
  unsigned int v5; // r8d
  unsigned __int16 v6; // ax
  unsigned int v7; // r11d
  __int64 result; // rax

  *a3 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  v4 = 16LL * a1;
  if ( v4 <= 0xFFFFFFFF )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *a2 + 2;
      if ( v6 < *a2 )
        break;
      v7 = v4 + v6;
      if ( v7 < (unsigned int)v4 )
        break;
      result = 0LL;
      ++v5;
      a2 += 8;
      LODWORD(v4) = v7;
      if ( v5 >= a1 )
      {
        *a3 = v7;
        return result;
      }
    }
  }
  return 3221225621LL;
}
