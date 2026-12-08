/*
 * XREFs of RtlpDidUnicodeToOemWork
 * Callers:
 *     RtlDnsHostNameToComputerName
 *     RtlUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToOemString
 * Callees:
 *     RtlpIsUtf8Process
 */

char __fastcall RtlpDidUnicodeToOemWork(POEM_STRING a1, __int64 a2)
{
  unsigned __int16 *v3; // rcx
  __int64 v4; // r11
  char v5; // dl
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  unsigned int v8; // esi
  char *Buffer; // rcx
  __int64 v10; // r10
  bool v11; // zf
  __int64 v13; // rax
  signed __int32 v14[18]; // [rsp+0h] [rbp-48h] BYREF

  if ( RtlpIsUtf8Process() )
  {
    return 1;
  }
  _InterlockedOr(v14, 0);
  v5 = 1;
  v6 = 0;
  if ( CodePageTable.DBCSCodePage )
  {
    v7 = 0;
    v8 = *v3;
    while ( v6 < v8 )
    {
      Buffer = a1->Buffer;
      v10 = (unsigned __int8)Buffer[v6];
      if ( *(_WORD *)(qword_1801C3028 + 2 * v10) && (v13 = v6 + 1, (unsigned int)v13 < v8) )
      {
        ++v6;
        v11 = ((unsigned __int8)Buffer[v13] | (unsigned __int16)((char)v10 << 8)) == CodePageTable.DefaultChar;
      }
      else
      {
        v11 = (char)v10 == LOBYTE(CodePageTable.DefaultChar);
      }
      if ( v11 && *(_WORD *)(*(_QWORD *)(v4 + 8) + 2LL * v7) != CodePageTable.TransDefaultChar )
      {
        return 0;
      }
      ++v6;
      ++v7;
    }
  }
  else
  {
    while ( v6 < *v3 )
    {
      if ( a1->Buffer[v6] == LOBYTE(CodePageTable.DefaultChar)
        && *(_WORD *)(*(_QWORD *)(v4 + 8) + 2LL * v6) != CodePageTable.TransDefaultChar )
      {
        return 0;
      }
      ++v6;
    }
  }
  return v5;
}
