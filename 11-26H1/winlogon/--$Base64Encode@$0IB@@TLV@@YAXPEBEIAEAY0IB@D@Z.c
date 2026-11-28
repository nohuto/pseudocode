/*
 * XREFs of ??$Base64Encode@$0IB@@TLV@@YAXPEBEIAEAY0IB@D@Z @ 0x14008AE7C
 * Callers:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x14008AF64 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall TLV::Base64Encode<129>(char *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r11
  char v5; // dl
  unsigned int v6; // r10d
  unsigned __int64 v7; // rax
  unsigned int v8; // r9d
  __int64 v9; // rcx
  char result; // al

  v4 = 0LL;
  do
  {
    v5 = *a1;
    v6 = (unsigned __int8)a1[1];
    v7 = (unsigned __int8)*a1;
    v8 = (unsigned __int8)a1[2];
    a1 += 3;
    *(_BYTE *)(a3 + v4) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v7 >> 2];
    *(_BYTE *)(a3 + (unsigned int)(v4 + 1)) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v6 >> 4) | (unsigned __int8)(16 * (v5 & 3))];
    *(_BYTE *)(a3 + (unsigned int)(v4 + 2)) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v8 >> 6) | (unsigned __int8)(4 * (v6 & 0xF))];
    v9 = (unsigned int)(v4 + 3);
    result = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v8 & 0x3F];
    v4 = (unsigned int)(v4 + 4);
    *(_BYTE *)(a3 + v9) = result;
  }
  while ( (_DWORD)v4 != 16 );
  *(_BYTE *)(v4 + a3) = 0;
  return result;
}
