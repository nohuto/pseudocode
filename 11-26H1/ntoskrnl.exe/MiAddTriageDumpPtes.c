/*
 * XREFs of MiAddTriageDumpPtes
 * Callers:
 *     MmSnapTriageDumpInformation
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     MI_IS_PHYSICAL_ADDRESS
 */

char __fastcall MiAddTriageDumpPtes(unsigned __int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  unsigned __int64 v5; // rbx
  unsigned int i; // edi
  int v7; // eax

  v5 = a1;
  for ( i = 0; i < 4; ++i )
  {
    v5 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    if ( !i )
    {
      v7 = MI_IS_PHYSICAL_ADDRESS(a1);
      if ( v7 )
      {
        continue;
      }
    }
    LOBYTE(v7) = IoAddTriageDumpDataBlock(v5, (PVOID)8, a3, a4);
  }
  return v7;
}
