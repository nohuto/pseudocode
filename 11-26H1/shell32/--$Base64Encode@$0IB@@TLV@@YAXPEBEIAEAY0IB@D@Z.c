/*
 * XREFs of ??$Base64Encode@$0IB@@TLV@@YAXPEBEIAEAY0IB@D@Z @ 0x18011D724
 * Callers:
 *     ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x18011D6AC (--$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18030EAE0 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall TLV::Base64Encode<129>(unsigned __int8 *a1, unsigned int a2, __int64 a3)
{
  int v5; // ecx
  unsigned int v6; // ebx
  unsigned int v7; // r11d
  unsigned __int64 v8; // rax
  __int64 i; // r10
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  __int64 v12; // rcx
  unsigned int v13; // r11d
  unsigned int v14; // r8d
  __int64 v15; // rdx
  unsigned __int64 v16; // rax

  v5 = 1;
  v6 = a2 / 3;
  v7 = a2 % 3;
  if ( a2 % 3 )
    v5 = (v7 != 1) + 3;
  LODWORD(v8) = v5 + 4 * v6;
  if ( (unsigned int)v8 <= 0x81 )
  {
    for ( i = 0LL; v6; --v6 )
    {
      v10 = a1[2];
      v8 = *a1;
      v11 = a1[1];
      a1 += 3;
      *(_BYTE *)(a3 + i) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v8 >> 2];
      *(_BYTE *)(a3 + (unsigned int)(i + 1)) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v11 >> 4) | (unsigned __int8)(16 * (v8 & 3))];
      *(_BYTE *)(a3 + (unsigned int)(i + 2)) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v10 >> 6) | (unsigned __int8)(4 * (v11 & 0xF))];
      v12 = (unsigned int)(i + 3);
      LOBYTE(v8) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v10 & 0x3F];
      i = (unsigned int)(i + 4);
      *(_BYTE *)(a3 + v12) = v8;
    }
    v13 = v7 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
LABEL_8:
        *(_BYTE *)(i + a3) = 0;
        return v8;
      }
      v14 = a1[1];
      v15 = (unsigned __int8)(16 * (*a1 & 3));
      *(_BYTE *)(i + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int64)*a1 >> 2];
      *(_BYTE *)((unsigned int)(i + 1) + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v14 >> 4) | v15];
      *(_BYTE *)((unsigned int)(i + 2) + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int8)(4 * (v14 & 0xF))];
    }
    else
    {
      v16 = *a1;
      *(_BYTE *)(i + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v16 >> 2];
      *(_BYTE *)((unsigned int)(i + 1) + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int8)(16 * (v16 & 3))];
      *(_BYTE *)((unsigned int)(i + 2) + a3) = 61;
    }
    v8 = (unsigned int)(i + 3);
    i = (unsigned int)(i + 4);
    *(_BYTE *)(v8 + a3) = 61;
    goto LABEL_8;
  }
  return v8;
}
