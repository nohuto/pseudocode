/*
 * XREFs of DecodeInputTexcoord
 * Callers:
 *     PopulateSamplerArguments
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SwizzleNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBD@Z
 */

__int64 __fastcall DecodeInputTexcoord(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  signed __int32 appended; // eax
  unsigned __int32 v6; // ebx
  signed __int32 v8; // eax
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF
  __int16 v10; // [rsp+60h] [rbp+18h] BYREF

  LOWORD(a3) = a3 | 0x100;
  v4 = *(_BYTE *)(a2 + 134) == 0;
  v10 = a3;
  if ( v4 )
  {
    v8 = CShaderLinkingGraphBuilder::SwizzleNode((__int64)a1, a3, a3);
    v6 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x221u, 0LL);
    }
  }
  else
  {
    *(_QWORD *)&v9 = 1LL;
    *((_QWORD *)&v9 + 1) = &v10;
    appended = CShaderLinkingGraphBuilder::AppendNode(
                 a1,
                 a3,
                 (__int64)word_1802F709A,
                 a4,
                 (__int64)"FlattenTexcoords",
                 &v9);
    v6 = appended;
    if ( appended < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x21Cu, 0LL);
    }
  }
  return v6;
}
