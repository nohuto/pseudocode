/*
 * XREFs of CalcEnterpriseIdsBufferSize @ 0x1C004BDDC
 * Callers:
 *     GetEnterpriseId @ 0x1C001C9B4 (GetEnterpriseId.c)
 *     SrpCreateEnterpriseContext @ 0x1C004C04C (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcEnterpriseIdsBufferSize(unsigned int a1, _WORD *a2, unsigned int *a3)
{
  unsigned __int64 v4; // r9
  unsigned int v5; // r10d
  unsigned int v6; // r8d
  __int64 result; // rax

  *a3 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  v4 = 16LL * a1;
  if ( v4 <= 0xFFFFFFFF )
  {
    v5 = 0;
    while ( (unsigned __int16)(*a2 + 2) >= *a2 )
    {
      v6 = v4 + (unsigned __int16)(*a2 + 2);
      if ( v6 < (unsigned int)v4 )
        break;
      result = 0LL;
      ++v5;
      a2 += 8;
      LODWORD(v4) = v6;
      if ( v5 >= a1 )
      {
        *a3 = v6;
        return result;
      }
    }
  }
  return 3221225621LL;
}
