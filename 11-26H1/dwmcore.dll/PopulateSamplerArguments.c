/*
 * XREFs of PopulateSamplerArguments
 * Callers:
 *     PrepareSamplers
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     DecodeInputTexcoord
 */

__int64 __fastcall PopulateSamplerArguments(_QWORD *a1, __int64 a2, unsigned int a3, _BYTE *a4, __int64 a5)
{
  _BYTE *v8; // rdi
  __int16 v9; // cx
  unsigned __int32 v11; // ebx
  signed __int32 appended; // eax
  signed __int32 v13; // eax
  char v15; // al
  signed __int32 v16; // eax
  __int16 v17; // [rsp+30h] [rbp-40h]
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v19[17]; // [rsp+50h] [rbp-20h] BYREF
  char v20; // [rsp+61h] [rbp-Fh]
  char v21; // [rsp+62h] [rbp-Eh]

  v8 = (_BYTE *)(a2 + 32LL * a3);
  v9 = a3 | 0x400;
  v11 = 0;
  v17 = a3 | 0x400;
  if ( a4[2] )
  {
    if ( v8[23] || v8[18] )
    {
      *(_WORD *)&v19[14] = (unsigned __int8)(a4[4] + 48);
      v18 = 0uLL;
      qmemcpy(v19, "GetSamplerData", 14);
      appended = CShaderLinkingGraphBuilder::AppendNode(a1, a3 | 0x300, (__int64)word_1802F709A, a5, (__int64)v19, &v18);
      v11 = appended;
      if ( appended < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x333u, 0LL);
        return v11;
      }
      v9 = v17;
    }
    if ( v8[20] || v8[19] )
    {
      v15 = a4[4];
      v21 = 0;
      v20 = v15 + 48;
      v18 = 0uLL;
      qmemcpy(v19, "GetSamplerDataExt", sizeof(v19));
      v16 = CShaderLinkingGraphBuilder::AppendNode(a1, v9, (__int64)word_1802F709A, a5, (__int64)v19, &v18);
      v11 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x339u, 0LL);
        return v11;
      }
    }
  }
  if ( *a4 )
  {
    if ( !v8[23] )
    {
      v13 = DecodeInputTexcoord(a1, a2, a3, a5);
      v11 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x342u, 0LL);
      }
    }
  }
  return v11;
}
