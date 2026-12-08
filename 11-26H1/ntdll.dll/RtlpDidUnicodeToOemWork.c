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

char __fastcall RtlpDidUnicodeToOemWork(__int64 a1)
{
  unsigned __int16 *v2; // rcx
  __int64 v3; // r11
  char v4; // dl
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r10
  bool v10; // zf
  __int64 v12; // rax
  signed __int32 v13[18]; // [rsp+0h] [rbp-48h] BYREF

  if ( RtlpIsUtf8Process() )
  {
    return 1;
  }
  _InterlockedOr(v13, 0);
  v4 = 1;
  v5 = 0;
  if ( CodePageTable.DBCSCodePage )
  {
    v6 = 0;
    v7 = *v2;
    while ( v5 < v7 )
    {
      v8 = *(_QWORD *)(a1 + 8);
      v9 = *(unsigned __int8 *)(v8 + v5);
      if ( *(_WORD *)(qword_1801C3028 + 2 * v9) && (v12 = v5 + 1, (unsigned int)v12 < v7) )
      {
        ++v5;
        v10 = (*(unsigned __int8 *)(v8 + v12) | (unsigned __int16)((char)v9 << 8)) == CodePageTable.DefaultChar;
      }
      else
      {
        v10 = (char)v9 == LOBYTE(CodePageTable.DefaultChar);
      }
      if ( v10 && *(_WORD *)(*(_QWORD *)(v3 + 8) + 2LL * v6) != CodePageTable.TransDefaultChar )
      {
        return 0;
      }
      ++v5;
      ++v6;
    }
  }
  else
  {
    while ( v5 < *v2 )
    {
      if ( *(char *)(*(_QWORD *)(a1 + 8) + v5) == LOBYTE(CodePageTable.DefaultChar)
        && *(_WORD *)(*(_QWORD *)(v3 + 8) + 2LL * v5) != CodePageTable.TransDefaultChar )
      {
        return 0;
      }
      ++v5;
    }
  }
  return v4;
}
