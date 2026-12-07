/*
 * XREFs of DpiCompareAcpiPaths
 * Callers:
 *     ?DoesMuxAcpiNameMatch@DISPLAY_MUX_PAIRING@@QEBA_NPEBU_UNICODE_STRING@@@Z
 *     ?DpiAcpiDoesDepContainMux@@YAEPEAU_FDO_CONTEXT@@PEAU_ACPI_EVAL_OUTPUT_BUFFER_V1@@@Z
 * Callees:
 *     memcmp
 */

bool __fastcall DpiCompareAcpiPaths(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  __int64 v2; // r8
  signed int v3; // ecx
  _WORD *v4; // r10
  _OWORD *v5; // r11
  __int64 v6; // rdx
  _WORD *v7; // rax
  __int16 v8; // ax
  bool result; // al
  __int64 i; // rdi
  unsigned int j; // esi
  __int64 v12; // r14
  _WORD *v13; // rdx
  __int16 v14; // r15
  char *v15; // r12
  UNICODE_STRING String1; // [rsp+20h] [rbp-79h] BYREF
  UNICODE_STRING String2; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v18[22]; // [rsp+40h] [rbp-59h] BYREF

  String1 = *a1;
  v2 = 0LL;
  v3 = 0;
  String2 = *a2;
  v18[0] = L"\\SB.";
  v18[1] = L"\\_SB_.";
  v18[2] = L"_SB_.";
  v18[3] = L"_SB.";
  v18[4] = L"\\_SB.";
  do
  {
    if ( v3 >= 0 )
    {
      v4 = (_WORD *)v18[v2];
      v3 = 0;
      v5 = &v18[2 * v2 + 6];
      *v5 = 0LL;
      if ( v4 )
      {
        v6 = 0x7FFFLL;
        v7 = v4;
        do
        {
          if ( !*v7 )
          {
            break;
          }
          ++v7;
          --v6;
        }
        while ( v6 );
        v3 = v6 == 0 ? 0xC000000D : 0;
        if ( v6 )
        {
          if ( v5 )
          {
            v18[2 * v2 + 7] = v4;
            v8 = 2 * (0x7FFF - v6);
            *(_WORD *)v5 = v8;
            WORD1(v18[2 * v2 + 6]) = v8 + 2;
          }
          else
          {
            v3 = -1073741811;
          }
        }
      }
    }
    ++v2;
  }
  while ( v2 != 5 );
  if ( v3 >= 0 )
  {
    for ( i = 0LL; i != 2; ++i )
    {
      for ( j = 0; j < 5; ++j )
      {
        v12 = -1LL;
        v13 = (_WORD *)v18[2 * j + 7];
        do
        {
          ++v12;
        }
        while ( v13[v12] );
        v14 = 2 * v12;
        if ( *(&String1.Length + 8 * i) >= (unsigned int)(2 * v12) )
        {
          v15 = (char *)*((_QWORD *)&String1.Buffer + 2 * i);
          if ( !memcmp(v15, v13, LOWORD(v18[2 * j + 6])) )
          {
            *(&String1.Length + 8 * i) -= v14;
            *(&String1.MaximumLength + 8 * i) -= v14;
            *((_QWORD *)&String1.Buffer + 2 * i) = &v15[2 * (unsigned int)v12];
            break;
          }
        }
      }
    }
    return RtlCompareUnicodeString(&String1, &String2, 1u) == 0;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    result = 0;
    WdLogGlobalForLineNumber = 2473;
  }
  return result;
}
