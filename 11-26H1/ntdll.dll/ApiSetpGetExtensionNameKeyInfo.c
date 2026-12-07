/*
 * XREFs of ApiSetpGetExtensionNameKeyInfo
 * Callers:
 *     ApiSetQuerySchemaInfo2_V7
 *     ApiSetQuerySchemaInfo_V7
 * Callees:
 *     RtlCompareUnicodeStrings
 */

char __fastcall ApiSetpGetExtensionNameKeyInfo(PCWCH String1, unsigned __int16 a2, char a3, __int64 a4)
{
  unsigned __int16 v8; // ax
  bool v9; // dl
  int v10; // r8d
  int v11; // r9d
  char v12; // cl
  char result; // al
  __int16 v14; // di

  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( a2 < 0xBu )
  {
    return 0;
  }
  if ( a3 )
  {
    v8 = 2 * a2;
    if ( (unsigned __int16)(2 * a2) >= 0x14u )
    {
      v8 = 20;
    }
    v9 = RtlCompareUnicodeStrings(String1, (unsigned __int64)v8 >> 1, L"schemaext-", 0xAuLL, 1u) == 0;
  }
  else
  {
    v9 = 1;
    v10 = 10;
    v11 = 0;
    while ( v10 > 0 )
    {
      v12 = *((_BYTE *)String1 + v11);
      if ( !v12 )
      {
        goto LABEL_13;
      }
      if ( (unsigned __int8)(v12 - 65) <= 0x19u )
      {
        v12 += 32;
      }
      if ( aSchemaext[v11] != v12 )
      {
LABEL_13:
        v9 = 0;
        break;
      }
      ++v11;
      --v10;
    }
  }
  if ( !v9 )
  {
    return 0;
  }
  *(_BYTE *)(a4 + 10) = a3;
  *(_DWORD *)(a4 + 12) = 4;
  result = 1;
  v14 = a2 - 10;
  *(_QWORD *)a4 = (char *)String1 + (-(__int64)(a3 != 0) & 0xA) + 10;
  *(_WORD *)(a4 + 8) = v14;
  *(_WORD *)(a4 + 18) = v14;
  return result;
}
