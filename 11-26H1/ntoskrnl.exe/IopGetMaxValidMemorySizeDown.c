/*
 * XREFs of IopGetMaxValidMemorySizeDown
 * Callers:
 *     IopAddRunTimeTriageDataBlocks
 *     IopMarkPagesForRunTimeTriageDataBlocks
 * Callees:
 *     MmIsAddressValidEx
 */

__int64 __fastcall IopGetMaxValidMemorySizeDown(__int64 a1)
{
  unsigned __int64 v1; // rdi
  unsigned int v3; // ebx
  unsigned int v4; // esi
  int v5; // r14d

  v1 = (a1 - 1) & 0xFFFFFFFFFFFFF000uLL;
  if ( !v1 )
  {
    return 0LL;
  }
  v3 = 0;
  v4 = 256;
  v5 = 0;
  while ( MmIsAddressValidEx(v1) )
  {
    v3 += v5;
    if ( v1 )
    {
      v1 -= 4096LL;
      v5 = 4096;
      if ( v3 < 0x100 )
      {
        continue;
      }
    }
    if ( v3 >= 0x100 )
    {
      return v4;
    }
    return v3;
  }
  return v3;
}
