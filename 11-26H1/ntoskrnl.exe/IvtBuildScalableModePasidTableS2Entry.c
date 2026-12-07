/*
 * XREFs of IvtBuildScalableModePasidTableS2Entry
 * Callers:
 *     IvtUpdateScalableModePasidTablesForPasid
 * Callees:
 *     memset_0
 */

__int64 __fastcall IvtBuildScalableModePasidTableS2Entry(
        __int64 a1,
        int a2,
        __int16 a3,
        __int64 a4,
        int a5,
        unsigned __int64 *a6)
{
  __int64 result; // rax
  unsigned __int64 v11; // rax

  result = (__int64)memset_0(a6, 0, 0x40uLL);
  if ( a2 != 2 || a4 )
  {
    *a6 = ((unsigned __int64)(a2 & 7) << 6) | 1;
    v11 = ((unsigned __int64)(a2 & 7) << 6) | (4LL * (*(_DWORD *)(a1 + 248) & 7));
    if ( a2 != 4 )
    {
      v11 |= a4 << 12;
    }
    result = v11 | 1;
    *((_WORD *)a6 + 4) = a3;
    *a6 = result;
    if ( a2 != 4 )
    {
      result = HIWORD(*(_QWORD *)(a1 + 224));
      if ( (result & 1) != 0 )
      {
        a6[1] |= 0x800000uLL;
      }
    }
  }
  return result;
}
