/*
 * XREFs of IvtBuildScalableModeContextEntry
 * Callers:
 *     IvtInitializeIommu
 *     IvtUpdateScalableModeContextEntry
 * Callees:
 *     MmGetPhysicalAddress
 */

void __fastcall IvtBuildScalableModeContextEntry(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        int a5,
        unsigned __int64 *a6)
{
  unsigned __int64 v9; // rdx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned __int64 v13; // rax

  a6[1] = 0LL;
  a6[2] = 0LL;
  a6[3] = 0LL;
  *a6 = 0LL;
  if ( a2 )
  {
    *a6 = 1LL;
    v9 = *a6 ^ (MmGetPhysicalAddress(*(PVOID *)(a2 + 56)).QuadPart ^ *a6) & 0xFFFFFFFFFFFFF000uLL;
    *a6 = v9;
    v10 = *(_DWORD *)(a2 + 36);
    if ( (v10 & 0xF8000) != 0 )
    {
      v11 = (v10 >> 6) & 0x3FFF;
    }
    else
    {
      v11 = 512;
    }
    a6[1] &= 0xFFFFFFFFFFF00000uLL;
    _BitScanReverse(&v12, v11);
    v13 = ((unsigned __int64)(v12 + 1) << 9) ^ (v9 ^ ((unsigned __int64)(v12 + 1) << 9)) & 0xFFFFFFFFFFFFF1FFuLL;
    *a6 = v13;
    if ( a4 )
    {
      v13 |= 8uLL;
      *a6 = v13;
    }
    if ( a3 )
    {
      v13 |= 4uLL;
      *a6 = v13;
    }
    if ( a4 )
    {
      if ( a3 )
      {
        *a6 = v13 | 0x10;
      }
    }
  }
}
