/*
 * XREFs of RtlEqualString
 * Callers:
 *     <none>
 * Callees:
 *     RtlCompareMemory
 *     RtlUpperChar
 */

BOOLEAN RtlEqualString(PSTRING String1, PSTRING String2, BOOLEAN CaseInSensitive)
{
  int Length; // edi
  SIZE_T v4; // rbx
  char *Buffer; // rsi
  char *v7; // r15
  char *v8; // rbp
  SIZE_T v9; // rax
  int v10; // edx
  CHAR v11; // r14
  int v12; // r12d
  unsigned __int8 v13; // al

  Length = String2->Length;
  v4 = String1->Length;
  if ( (_WORD)v4 != (_WORD)Length )
  {
    return 0;
  }
  Buffer = String1->Buffer;
  v7 = String2->Buffer;
  v8 = &Buffer[v4];
  if ( CaseInSensitive )
  {
    while ( Buffer < v8 )
    {
      v11 = *v7;
      if ( *Buffer != *v7 )
      {
        v12 = (unsigned __int8)RtlUpperChar(*Buffer);
        v13 = RtlUpperChar(v11);
        if ( (_BYTE)v12 != v13 )
        {
          v10 = v12 - v13;
          return v10 == 0;
        }
      }
      ++Buffer;
      ++v7;
    }
  }
  else
  {
    v9 = RtlCompareMemory(Buffer, v7, v4);
    if ( v9 < v4 )
    {
      v10 = (unsigned __int8)Buffer[v9] - (unsigned __int8)v7[v9];
      return v10 == 0;
    }
  }
  v10 = v4 - Length;
  return v10 == 0;
}
