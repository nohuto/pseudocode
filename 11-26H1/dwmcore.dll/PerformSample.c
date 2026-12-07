/*
 * XREFs of PerformSample
 * Callers:
 *     AppendShaderBody
 *     PrepareSamplers
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?CopyNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AppendColorModifications
 *     ApplyTexcoordTransformations
 *     GetExtendModeDecoration
 */

__int64 __fastcall PerformSample(__int64 a1, __int64 a2, unsigned int a3, __int16 a4, __int16 a5, __int64 a6)
{
  __int16 v6; // r12
  ColorConversion::Shader *v7; // rdi
  __int16 v9; // r13
  int v11; // r15d
  int v12; // eax
  __int16 v13; // r15
  int appended; // eax
  unsigned int v15; // ebx
  signed __int32 v16; // eax
  unsigned __int8 v17; // si
  __int64 v18; // rdx
  __int64 v19; // r13
  DWORD v20; // r9d
  char v22; // cl
  char ExtendModeDecoration; // al
  char v24; // cl
  char v25; // r8
  char v26; // al
  __int64 v27; // xmm0_8
  unsigned int v28; // [rsp+20h] [rbp-59h]
  __int128 v29; // [rsp+30h] [rbp-49h] BYREF
  __int64 v30; // [rsp+40h] [rbp-39h]
  _BYTE v31[24]; // [rsp+48h] [rbp-31h] BYREF
  char v32; // [rsp+60h] [rbp-19h]
  unsigned __int8 v33; // [rsp+61h] [rbp-18h]
  char v34; // [rsp+62h] [rbp-17h]
  __int64 v35; // [rsp+68h] [rbp-11h] BYREF
  _WORD v36[4]; // [rsp+70h] [rbp-9h] BYREF

  v6 = a3 | 0x300;
  v7 = (ColorConversion::Shader *)(a2 + 32LL * a3);
  v9 = a3 | 0x400;
  v30 = a2;
  v35 = a6;
  if ( *((_BYTE *)v7 + 23) )
  {
    appended = CShaderLinkingGraphBuilder::CopyNode(a1, a5, v6);
    v15 = appended;
    if ( appended >= 0 )
    {
      return v15;
    }
    v28 = 709;
    goto LABEL_15;
  }
  v11 = *(_DWORD *)(a1 + 80);
  v12 = v11 + 1;
  v13 = v11 | 0x600;
  *(_DWORD *)(a1 + 80) = v12;
  appended = CShaderLinkingGraphBuilder::CopyNode(a1, v13, a4);
  v15 = appended;
  if ( appended < 0 )
  {
    v28 = 719;
    goto LABEL_15;
  }
  v16 = ApplyTexcoordTransformations((_QWORD *)a1, v30, a3, v13, v35);
  v15 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x2D6u, 0LL);
    return v15;
  }
  v17 = a3 + 48;
  v36[0] = v13;
  v36[1] = v6;
  v36[2] = v9;
  if ( !*((_BYTE *)v7 + 21) )
  {
    if ( !*((_BYTE *)v7 + 20) )
    {
      v18 = 1LL;
      qmemcpy(v31, "SampleTexture", 13);
      *(_WORD *)&v31[13] = v17;
      goto LABEL_7;
    }
    if ( *((_BYTE *)v7 + 17) == 2 )
    {
      if ( *((_BYTE *)v7 + 16) == 2 )
      {
        qmemcpy(v31, "SampleWrappedTexture", 20);
        *(_WORD *)&v31[20] = v17;
LABEL_21:
        v18 = 3LL;
        goto LABEL_7;
      }
      v26 = aSamplewrappedt[24];
      *(_OWORD *)v31 = *(_OWORD *)"SampleWrappedTextureVOnly";
      v27 = *(_QWORD *)"tureVOnly";
    }
    else
    {
      v26 = aSamplewrappedt_0[24];
      *(_OWORD *)v31 = *(_OWORD *)"SampleWrappedTextureUOnly";
      v27 = *(_QWORD *)"tureUOnly";
    }
    *(_QWORD *)&v31[16] = v27;
    v32 = v26;
    v33 = v17;
    v34 = 0;
    goto LABEL_21;
  }
  v18 = 1LL;
  *(_WORD *)&v31[18] = v17;
  qmemcpy(v31, "MultiSampleTexture", 18);
  if ( *((_BYTE *)v7 + 18) )
  {
    v22 = *((_BYTE *)v7 + 16);
    if ( v22 )
    {
      ExtendModeDecoration = GetExtendModeDecoration(v22);
      v24 = *((_BYTE *)v7 + 17);
      v31[19] = ExtendModeDecoration;
      v31[20] = GetExtendModeDecoration(v24);
      v18 = 2LL;
      v31[21] = v25;
    }
  }
LABEL_7:
  gsl::details::extent_type<-1>::extent_type<-1>(&v29, v18);
  if ( (_QWORD)v29 == -1LL )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v19 = v35;
  *((_QWORD *)&v29 + 1) = v36;
  appended = CShaderLinkingGraphBuilder::AppendNode((_QWORD *)a1, a5, (__int64)word_1802F709A, v35, (__int64)v31, &v29);
  v15 = appended;
  if ( appended < 0 )
  {
    v28 = 776;
    goto LABEL_15;
  }
  v15 = AppendColorModifications((_QWORD *)a1, v7, a5, v19, *(_BYTE *)(v30 + 139));
  if ( (v15 & 0x80000000) != 0 )
  {
    v20 = v15;
    v28 = 777;
    goto LABEL_16;
  }
  if ( *((_BYTE *)v7 + 18) )
  {
    if ( !*((_BYTE *)v7 + 16) )
    {
      LOWORD(v35) = a5;
      *((_QWORD *)&v29 + 1) = &v35;
      WORD1(v35) = v13;
      WORD2(v35) = v6;
      *(_QWORD *)&v29 = 3LL;
      appended = CShaderLinkingGraphBuilder::AppendNode(
                   (_QWORD *)a1,
                   a5,
                   (__int64)word_1802F709A,
                   v19,
                   (__int64)"ClampTransparent",
                   &v29);
      v15 = appended;
      if ( appended < 0 )
      {
        v28 = 787;
LABEL_15:
        v20 = appended;
LABEL_16:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, v28, 0LL);
      }
    }
  }
  return v15;
}
