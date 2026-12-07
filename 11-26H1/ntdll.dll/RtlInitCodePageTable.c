/*
 * XREFs of RtlInitCodePageTable
 * Callers:
 *     RtlpInitCodePageTables
 * Callees:
 *     <none>
 */

void RtlInitCodePageTable(PUSHORT TableBase, PCPTABLEINFO CodePageTable)
{
  __int64 v3; // r11
  USHORT *v4; // r10
  unsigned __int16 v5; // r11
  USHORT v6; // r9
  unsigned __int16 v7; // cx
  unsigned __int16 *v8; // r9

  if ( TableBase && TableBase[1] != 0xFDE9 )
  {
    v3 = *TableBase;
    v4 = &TableBase[v3];
    v5 = *v4 + v3;
    CodePageTable->MaximumCharacterSize = TableBase[2];
    CodePageTable->DefaultChar = TableBase[3];
    CodePageTable->UniDefaultChar = TableBase[4];
    CodePageTable->TransDefaultChar = TableBase[5];
    CodePageTable->TransUniDefaultChar = TableBase[6];
    *(_QWORD *)CodePageTable->LeadByte = *(_QWORD *)(TableBase + 7);
    *(_DWORD *)&CodePageTable->LeadByte[8] = *(_DWORD *)(TableBase + 11);
    CodePageTable->MultiByteTable = v4 + 1;
    v6 = v4[257];
    if ( *(USHORT *)((char *)v4 + (v6 != 0 ? 0x200 : 0) + 516) )
    {
      v7 = 1;
      v8 = (USHORT *)((char *)v4 + (v6 != 0 ? 0x200 : 0) + 518);
    }
    else
    {
      v7 = 0;
      v8 = 0LL;
    }
    CodePageTable->DBCSOffsets = v8;
    CodePageTable->DBCSCodePage = v7;
    CodePageTable->WideCharTable = &TableBase[v5 + 1];
    CodePageTable->CodePage = TableBase[1];
  }
  else
  {
    *CodePageTable = (_CPTABLEINFO)Utf8TableInfo;
  }
}
