/*
 * XREFs of RtlIsNameLegalDOS8Dot3
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUpcaseUnicodeStringToCountedOemString
 */

BOOLEAN __stdcall RtlIsNameLegalDOS8Dot3(PCUNICODE_STRING Name, POEM_STRING OemName, PBOOLEAN NameContainsSpaces)
{
  PCUNICODE_STRING v3; // rdi
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v7; // rbp
  bool v8; // si
  int Length; // ecx
  char v10; // r15
  BOOLEAN v11; // di
  __int64 v12; // r9
  __int64 v13; // rax
  unsigned int v14; // r11d
  char *v15; // r10
  int v16; // ecx
  char *Buffer; // rax
  signed __int32 v19[8]; // [rsp+0h] [rbp-88h] BYREF
  __int128 v20; // [rsp+20h] [rbp-68h] BYREF
  char v21; // [rsp+30h] [rbp-58h] BYREF

  v3 = Name;
  LOBYTE(Name) = 1;
  v20 = 0LL;
  if ( RtlpIsUtf8Process((__int64)Name) )
  {
    v8 = 0;
    v7 = 0LL;
  }
  else
  {
    _InterlockedOr(v19, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v7 = CurrentServerSiloGlobals[148];
    v8 = *((_WORD *)CurrentServerSiloGlobals + 554) != 0;
  }
  if ( v3->Length > 0x18u )
  {
    return 0;
  }
  if ( !OemName )
  {
    LODWORD(v20) = 786432;
    *((_QWORD *)&v20 + 1) = &v21;
    OemName = (POEM_STRING)&v20;
  }
  if ( RtlUpcaseUnicodeStringToCountedOemString(OemName, v3, 0) < 0 )
  {
    return 0;
  }
  Length = OemName->Length;
  if ( Length == 1 )
  {
    if ( *OemName->Buffer == 46 )
    {
LABEL_43:
      if ( NameContainsSpaces )
      {
        *NameContainsSpaces = 0;
      }
      return 1;
    }
  }
  else if ( Length == 2 )
  {
    Buffer = OemName->Buffer;
    if ( *Buffer == 46 && Buffer[1] == 46 )
    {
      goto LABEL_43;
    }
  }
  v10 = 0;
  v11 = 0;
  LOBYTE(v12) = 0;
  v13 = 0LL;
  v14 = OemName->Length;
  while ( (unsigned int)v13 < v14 )
  {
    v15 = OemName->Buffer;
    v12 = (unsigned __int8)v15[v13];
    if ( v8 && *(_WORD *)(v7 + 2 * v12) )
    {
      if ( !v10 && (unsigned int)v13 >= 7 || (_DWORD)v13 == v14 - 1 )
      {
        return 0;
      }
      v13 = (unsigned int)(v13 + 2);
    }
    else
    {
      if ( (unsigned __int8)v12 < 0x80u )
      {
        v16 = *((_DWORD *)RtlFatIllegalTable + ((unsigned int)v12 >> 5));
        if ( _bittest(&v16, v12 & 0x1F) )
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
        if ( v10 || !(_DWORD)v13 || v15[(unsigned int)(v13 - 1)] == 32 || v14 - (unsigned int)v13 - 1 > 3 )
        {
          return 0;
        }
        v10 = 1;
      }
      if ( (unsigned int)v13 >= 8 && !v10 )
      {
        return 0;
      }
      v13 = (unsigned int)(v13 + 1);
    }
  }
  if ( (_BYTE)v12 == 32 || (_BYTE)v12 == 46 )
  {
    return 0;
  }
  if ( NameContainsSpaces )
  {
    *NameContainsSpaces = v11;
  }
  return 1;
}
