/*
 * XREFs of IvtBuildScalableModePasidTableS1Entry
 * Callers:
 *     IvtInitializeScalableModePasidTables
 *     IvtSetPasidAddressSpace
 *     IvtUpdateScalableModePasidTablesForPasid
 * Callees:
 *     IvtIommuFetchAndCompressPAT
 *     memset_0
 */

__int64 __fastcall IvtBuildScalableModePasidTableS1Entry(
        __int64 a1,
        char a2,
        __int64 a3,
        char a4,
        int a5,
        char a6,
        __int16 a7,
        unsigned __int64 *a8)
{
  __int64 result; // rax
  __int64 v13; // rcx

  result = (__int64)memset_0(a8, 0, 0x40uLL);
  if ( a3 )
  {
    *a8 = ((unsigned __int64)(a2 & 7) << 6) | 1;
    *a8 = ((unsigned __int64)(a2 & 7) << 6) | (4LL * (*(_DWORD *)(a1 + 248) & 7)) | 1;
    *((_WORD *)a8 + 4) = a7;
    if ( (*(_QWORD *)(a1 + 224) & 0x1000000000000LL) != 0 )
    {
      a8[1] |= 0x800000uLL;
    }
    v13 = a6 & 1;
    a8[2] = v13 | (a6 != 0 ? 112LL : 32LL) | (4LL * (a4 & 3)) | (a3 << 12);
    result = *(unsigned int *)(a1 + 224);
    if ( (result & 0x2000000) != 0 )
    {
      result = IvtIommuFetchAndCompressPAT(v13);
      *((_DWORD *)a8 + 3) = result;
    }
  }
  return result;
}
