/*
 * XREFs of IvtMarkHiberMemoryScalableModePasidTables
 * Callers:
 *     IvtMarkHiberRegions
 * Callees:
 *     HalpIommuExtMarkHiberMemory
 */

void __fastcall IvtMarkHiberMemoryScalableModePasidTables(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  void *v5; // rdx
  void *v6; // rdx

  v3 = 0;
  v4 = (*(_DWORD *)(a2 + 36) >> 6) & 0x3FFF;
  if ( v4 )
  {
    do
    {
      v5 = *(void **)(a2 + 8LL * v3 + 64);
      if ( v5 )
      {
        HalpIommuExtMarkHiberMemory(0LL, v5, 0x1000u);
      }
      ++v3;
    }
    while ( v3 < v4 );
  }
  v6 = *(void **)(a2 + 56);
  if ( v6 )
  {
    HalpIommuExtMarkHiberMemory(0LL, v6, (8 * ((*(_DWORD *)(a2 + 36) >> 6) & 0x3FFF) + 4095) & 0xFFFFF000);
  }
  HalpIommuExtMarkHiberMemory(0LL, (void *)a2, 0x48u);
}
