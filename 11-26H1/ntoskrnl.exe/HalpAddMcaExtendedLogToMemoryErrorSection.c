/*
 * XREFs of HalpAddMcaExtendedLogToMemoryErrorSection
 * Callers:
 *     HalpCreateMcaMemoryErrorRecord
 * Callees:
 *     HalpAddErrorEntryToPacket
 *     HalpAddMcaToMemoryErrorSection
 *     HalpGetMcaExtendedLogStatusBlock
 */

__int64 __fastcall HalpAddMcaExtendedLogToMemoryErrorSection(__int64 a1, __int64 a2, _QWORD *a3)
{
  int *McaExtendedLogStatusBlock; // rax
  int *v7; // rbx
  unsigned int v8; // ebx

  McaExtendedLogStatusBlock = HalpGetMcaExtendedLogStatusBlock(a1);
  v7 = McaExtendedLogStatusBlock;
  if ( McaExtendedLogStatusBlock )
  {
    HalpAddErrorEntryToPacket(McaExtendedLogStatusBlock, a2, (__int64)a3);
    *v7 = 0;
    return 0;
  }
  else
  {
    v8 = -1073741823;
    HalpAddMcaToMemoryErrorSection(a1, a3);
  }
  return v8;
}
