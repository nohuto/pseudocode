/*
 * XREFs of RtlIsNameLegalDOS8Dot3
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlpIsUtf8Process
 *     RtlUpcaseUnicodeStringToCountedOemString
 */

BOOLEAN __stdcall RtlIsNameLegalDOS8Dot3(PUNICODE_STRING Name, POEM_STRING OemName, PBOOLEAN NameContainsSpaces)
{
  __int64 v5; // rdx
  const UNICODE_STRING *v6; // rcx
  __int64 v7; // r15
  bool v8; // r14
  unsigned int Length; // ebp
  char v10; // r11
  BOOLEAN v11; // r10
  __int64 v12; // r9
  unsigned int i; // r8d
  char *v14; // rsi
  char *Buffer; // rcx
  int v17; // eax
  signed __int32 v18[8]; // [rsp+0h] [rbp-88h] BYREF
  __int128 v19; // [rsp+20h] [rbp-68h] BYREF
  char v20; // [rsp+30h] [rbp-58h] BYREF

  v19 = 0LL;
  if ( (unsigned __int8)RtlpIsUtf8Process((_BYTE)Name) )
  {
    v8 = 0;
    v7 = 0LL;
  }
  else
  {
    _InterlockedOr(v18, 0);
    v7 = qword_1801C3028;
    v8 = CodePageTable.DBCSCodePage != 0;
  }
  if ( v6->Length > 0x18u )
  {
    return 0;
  }
  if ( !v5 )
  {
    LODWORD(v19) = 786432;
    *((_QWORD *)&v19 + 1) = &v20;
    OemName = (POEM_STRING)&v19;
  }
  if ( RtlUpcaseUnicodeStringToCountedOemString(OemName, v6, 0) < 0 )
  {
    return 0;
  }
  if ( OemName->Length != 1 )
  {
    if ( OemName->Length != 2 )
    {
      goto LABEL_10;
    }
    Buffer = OemName->Buffer;
    if ( *Buffer != 46 || Buffer[1] != 46 )
    {
      goto LABEL_10;
    }
LABEL_21:
    if ( NameContainsSpaces )
    {
      *NameContainsSpaces = 0;
    }
    return 1;
  }
  if ( *OemName->Buffer == 46 )
  {
    goto LABEL_21;
  }
LABEL_10:
  Length = OemName->Length;
  v10 = 0;
  v11 = 0;
  LOBYTE(v12) = 0;
  for ( i = 0; i < Length; ++i )
  {
    v14 = OemName->Buffer;
    v12 = (unsigned __int8)v14[i];
    if ( v8 && *(_WORD *)(v7 + 2 * v12) )
    {
      if ( !v10 && i >= 7 || i == Length - 1 )
      {
        return 0;
      }
      ++i;
    }
    else
    {
      if ( (unsigned __int8)v12 < 0x80u )
      {
        v17 = RtlFatIllegalTable[(unsigned int)v12 >> 5];
        if ( _bittest(&v17, v12 & 0x1F) )
        {
          return 0;
        }
      }
      if ( (_BYTE)v12 == 32 )
      {
        v11 = 1;
      }
      else if ( (_BYTE)v12 == 46 )
      {
        if ( v10 || !i || v14[i - 1] == 32 || Length - i - 1 > 3 )
        {
          return 0;
        }
        v10 = 1;
      }
      if ( i >= 8 && !v10 )
      {
        return 0;
      }
    }
  }
  if ( (_BYTE)v12 != 32 && (_BYTE)v12 != 46 )
  {
    if ( NameContainsSpaces )
    {
      *NameContainsSpaces = v11;
    }
    return 1;
  }
  return 0;
}
