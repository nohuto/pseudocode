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

char __fastcall RtlpDidUnicodeToOemWork(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 *v5; // rcx
  __int64 v6; // r11
  char v7; // dl
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r10
  bool v13; // zf
  __int64 v15; // rax
  signed __int32 v16[18]; // [rsp+0h] [rbp-48h] BYREF

  if ( (unsigned __int8)RtlpIsUtf8Process(a1, a2, a3, a4) )
  {
    return 1;
  }
  _InterlockedOr(v16, 0);
  v7 = 1;
  v8 = 0;
  if ( CodePageTable.DBCSCodePage )
  {
    v9 = 0;
    v10 = *v5;
    while ( v8 < v10 )
    {
      v11 = *(_QWORD *)(a1 + 8);
      v12 = *(unsigned __int8 *)(v11 + v8);
      if ( *(_WORD *)(qword_1801C3028 + 2 * v12) && (v15 = v8 + 1, (unsigned int)v15 < v10) )
      {
        ++v8;
        v13 = (*(unsigned __int8 *)(v11 + v15) | (unsigned __int16)((char)v12 << 8)) == CodePageTable.DefaultChar;
      }
      else
      {
        v13 = (char)v12 == LOBYTE(CodePageTable.DefaultChar);
      }
      if ( v13 && *(_WORD *)(*(_QWORD *)(v6 + 8) + 2LL * v9) != CodePageTable.TransDefaultChar )
      {
        return 0;
      }
      ++v8;
      ++v9;
    }
  }
  else
  {
    while ( v8 < *v5 )
    {
      if ( *(char *)(*(_QWORD *)(a1 + 8) + v8) == LOBYTE(CodePageTable.DefaultChar)
        && *(_WORD *)(*(_QWORD *)(v6 + 8) + 2LL * v8) != CodePageTable.TransDefaultChar )
      {
        return 0;
      }
      ++v8;
    }
  }
  return v7;
}
