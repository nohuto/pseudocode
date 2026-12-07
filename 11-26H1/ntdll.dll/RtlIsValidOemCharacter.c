/*
 * XREFs of RtlIsValidOemCharacter
 * Callers:
 *     GetNextWchar
 * Callees:
 *     NLS_UPCASE
 *     RtlpIsUtf8Process
 */

char __fastcall RtlIsValidOemCharacter(unsigned __int16 *a1)
{
  char IsUtf8Process; // al
  _WORD *v3; // rcx
  unsigned __int16 v4; // ax
  _WORD *WideCharTable; // rdi
  __int64 v7; // rcx
  __int16 v8; // cx
  unsigned __int16 v9; // dx
  __int64 v10; // r10
  signed __int32 v11[10]; // [rsp+0h] [rbp-28h] BYREF

  IsUtf8Process = RtlpIsUtf8Process((_BYTE)a1);
  _InterlockedOr(v11, 0);
  if ( IsUtf8Process == 1 )
  {
    if ( *v3 <= 0x7Fu )
    {
      v4 = NLS_UPCASE(qword_1801C3038, (unsigned __int16)*v3);
LABEL_4:
      *a1 = v4;
      return 1;
    }
  }
  else
  {
    WideCharTable = CodePageTable.WideCharTable;
    v7 = (unsigned __int16)*v3;
    if ( CodePageTable.DBCSCodePage )
    {
      v9 = *((_WORD *)CodePageTable.WideCharTable + v7);
      v10 = *(unsigned __int16 *)(qword_1801C3028 + 2 * ((unsigned __int64)v9 >> 8));
      if ( (_WORD)v10 )
      {
        v4 = NLS_UPCASE(qword_1801C3038, CodePageTable.DBCSOffsets[(unsigned __int8)v9 + v10]);
      }
      else
      {
        v4 = NLS_UPCASE(qword_1801C3038, CodePageTable.MultiByteTable[(unsigned __int8)v9]);
      }
      v8 = WideCharTable[v4];
    }
    else
    {
      v4 = NLS_UPCASE(
             qword_1801C3038,
             CodePageTable.MultiByteTable[*((unsigned __int8 *)CodePageTable.WideCharTable + v7)]);
      v8 = *((char *)WideCharTable + v4);
    }
    if ( v8 != CodePageTable.DefaultChar )
    {
      goto LABEL_4;
    }
  }
  return 0;
}
