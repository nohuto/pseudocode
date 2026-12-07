/*
 * XREFs of IopAddRunTimeTriageDataBlocks
 * Callers:
 *     IoFillTriageDumpBuffer
 * Callees:
 *     IopAddTriageDumpDataBlock
 *     IopGetMaxValidMemorySize
 *     IopGetMaxValidMemorySizeDown
 */

__int64 __fastcall IopAddRunTimeTriageDataBlocks(
        unsigned int a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  __int64 MaxValidMemorySizeDown; // rbx
  int MaxValidMemorySize; // eax
  char *v12; // rbx
  unsigned __int64 v13; // r9
  __int64 result; // rax

  MaxValidMemorySizeDown = (unsigned int)IopGetMaxValidMemorySizeDown(*(_QWORD *)(a4 + 248));
  MaxValidMemorySize = IopGetMaxValidMemorySize(*(_QWORD *)(a4 + 248), 0x100u);
  IopAddTriageDumpDataBlock(
    a1,
    a2,
    a3,
    *(_QWORD *)(a4 + 248) - MaxValidMemorySizeDown,
    MaxValidMemorySize + MaxValidMemorySizeDown);
  v12 = IopRunTimeContextOffsets;
  do
  {
    v13 = *(_QWORD *)(a4 + *(unsigned __int16 *)v12);
    if ( v13 < a5 || v13 >= a6 )
    {
      IopAddTriageDumpDataBlock(a1, a2, a3, v13 & 0xFFFFFFFFFFFFF000uLL, 0x1000u);
    }
    v12 += 2;
    result = 0xFFFFLL;
  }
  while ( *(_WORD *)v12 != 0xFFFF );
  return result;
}
