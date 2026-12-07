/*
 * XREFs of RtlAreNamesEqual
 * Callers:
 *     <none>
 * Callees:
 *     memcmp
 *     RtlFreeAnsiString
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlRaiseStatus
 */

BOOLEAN __stdcall RtlAreNamesEqual(
        PCUNICODE_STRING ConstantNameA,
        PCUNICODE_STRING ConstantNameB,
        BOOLEAN IgnoreCase,
        PCWCH UpcaseTable)
{
  unsigned int Length; // eax
  wchar_t **p_Buffer; // rbx
  wchar_t **v8; // r11
  unsigned int v9; // r9d
  __int64 i; // rax
  char v12; // di
  BOOLEAN v13; // bl
  NTSTATUS v14; // eax
  int v15; // eax
  NTSTATUS v16; // ebx
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v18; // [rsp+30h] [rbp-18h] BYREF

  Length = ConstantNameA->Length;
  UnicodeString = 0LL;
  v18 = 0LL;
  if ( (_WORD)Length != ConstantNameB->Length )
  {
    return 0;
  }
  if ( IgnoreCase && !UpcaseTable )
  {
    v14 = RtlpUpcaseUnicodeStringPrivate((__int64)&UnicodeString, &ConstantNameA->Length);
    if ( v14 < 0 )
    {
      RtlRaiseStatus(v14);
    }
    v15 = RtlpUpcaseUnicodeStringPrivate((__int64)&v18, &ConstantNameB->Length);
    ConstantNameA = &UnicodeString;
    v16 = v15;
    if ( v15 < 0 )
    {
      RtlFreeAnsiString(&UnicodeString);
      RtlRaiseStatus(v16);
    }
    v12 = 1;
    p_Buffer = &v18.Buffer;
    v8 = &UnicodeString.Buffer;
    goto LABEL_12;
  }
  p_Buffer = &ConstantNameB->Buffer;
  v8 = &ConstantNameA->Buffer;
  if ( !IgnoreCase )
  {
    v12 = 0;
LABEL_12:
    v13 = memcmp(*v8, *p_Buffer, ConstantNameA->Length) == 0;
    if ( v12 )
    {
      RtlFreeAnsiString(&UnicodeString);
      RtlFreeAnsiString(&v18);
    }
    return v13;
  }
  v9 = Length >> 1;
  for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
  {
    if ( UpcaseTable[(*v8)[i]] != UpcaseTable[(*p_Buffer)[i]] )
    {
      return 0;
    }
  }
  return 1;
}
