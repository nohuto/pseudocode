/*
 * XREFs of RtlCompareString
 * Callers:
 *     HalMatchAcpiOemId
 *     KsepGetModuleInfoByName
 *     RtlEqualString
 * Callees:
 *     RtlCompareMemory
 *     RtlUpperChar
 */

LONG __stdcall RtlCompareString(const STRING *String1, const STRING *String2, BOOLEAN CaseInSensitive)
{
  int Length; // r14d
  int v4; // r15d
  unsigned __int16 v5; // ax
  char *Buffer; // rbx
  char *v7; // rdi
  SIZE_T v8; // rsi
  char *v9; // r12
  CHAR v10; // si
  int v11; // ebp
  unsigned __int8 v12; // al
  int v13; // ecx
  int v14; // eax
  SIZE_T v16; // rax

  Length = String1->Length;
  v4 = String2->Length;
  v5 = Length;
  Buffer = String1->Buffer;
  v7 = String2->Buffer;
  if ( (unsigned __int16)Length > (unsigned __int16)v4 )
  {
    v5 = String2->Length;
  }
  v8 = v5;
  v9 = &Buffer[v5];
  if ( CaseInSensitive )
  {
    while ( Buffer < v9 )
    {
      v10 = *v7;
      if ( *Buffer != *v7 )
      {
        v11 = (unsigned __int8)RtlUpperChar(*Buffer);
        v12 = RtlUpperChar(v10);
        if ( (_BYTE)v11 != v12 )
        {
          v13 = v12;
          v14 = v11;
          return v14 - v13;
        }
      }
      ++Buffer;
      ++v7;
    }
    return Length - v4;
  }
  v16 = RtlCompareMemory(String1->Buffer, String2->Buffer, v5);
  if ( v16 >= v8 )
  {
    return Length - v4;
  }
  v13 = (unsigned __int8)v7[v16];
  v14 = (unsigned __int8)Buffer[v16];
  return v14 - v13;
}
