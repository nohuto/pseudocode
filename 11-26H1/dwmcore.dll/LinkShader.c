/*
 * XREFs of ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 * Callers:
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CShaderLinkingGraphBuilder@@QEAA@XZ
 *     ??1CShaderLinkingGraphBuilder@@QEAA@XZ
 *     ??A?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@QEBAAEAPEAVOverlayPlaneInfo@COverlayContext@@_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?DoesSamplerRequireConstantBufferData@@YA_NAEBUShaderLinkingSamplerDesc@@@Z
 *     ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Link@CShaderLinkingGraphBuilder@@QEAAJAEBUSignatureParameter@1@PEAPEAUID3D10Blob@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 *     AppendLights
 *     AppendShaderBody
 *     DiscoverSamplers
 *     GetExpectedVertexShaderDesc
 *     HasWhiteNoise
 *     InitializeShaderLinkingInput
 *     LoadShaderBody
 *     McGenEventWrite_EventWriteTransfer
 *     PrepareSamplers
 *     UseFragmentsModuleNoRef
 */

__int64 __fastcall LinkShader(__int64 *a1, __int64 a2, _EVENT_DATA_DESCRIPTOR *a3, char *a4, struct ID3D10Blob **a5)
{
  __int64 *v5; // r14
  __int64 v8; // r8
  ULONGLONG Ptr; // rcx
  unsigned int v10; // esi
  __int64 **v11; // rax
  __int64 **v12; // rbx
  __int64 **v13; // r12
  int v14; // r14d
  unsigned int v15; // eax
  unsigned int v16; // r15d
  int v17; // r14d
  unsigned int v18; // esi
  unsigned int v19; // r13d
  bool v20; // al
  __int64 v21; // rdx
  char v22; // r14
  __int64 **i; // rbx
  __int64 *v24; // r12
  __int64 ExpectedVertexShaderDesc; // rax
  VertexShaderDesc *v26; // r8
  signed __int32 v27; // eax
  unsigned __int32 v28; // ebx
  signed __int32 v29; // eax
  struct ID3D11Module *v30; // rsi
  signed __int32 v31; // eax
  gsl::details *v32; // rcx
  signed __int32 v33; // eax
  gsl::details *v34; // rcx
  _EVENT_DATA_DESCRIPTOR *v35; // r13
  unsigned int v36; // r15d
  __int64 v37; // r14
  __int64 v38; // r12
  struct ID3D11Module *v39; // r8
  signed __int32 v40; // eax
  signed __int32 appended; // eax
  struct ID3D11Module *v42; // r8
  signed __int32 v43; // eax
  signed __int32 v44; // eax
  const struct CShaderLinkingGraphBuilder::SignatureParameter *v45; // rdx
  signed __int32 v46; // eax
  __int64 v47; // r8
  signed __int32 v48; // eax
  signed __int32 v49; // eax
  signed __int32 ConversionShader; // eax
  signed __int32 v51; // eax
  char IsEnabled; // al
  const char *v53; // rcx
  signed __int32 v54; // eax
  char v55; // al
  const char *v56; // rcx
  signed __int32 v57; // eax
  signed __int32 v58; // eax
  signed __int32 v59; // eax
  bool v60; // zf
  char **v61; // rax
  signed __int32 v62; // eax
  signed __int32 v63; // eax
  struct ID3D11Module *v65; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v66; // [rsp+48h] [rbp-B8h]
  struct ID3D11Module *v67; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR *v68; // [rsp+58h] [rbp-A8h]
  struct ID3D10Blob **v69; // [rsp+60h] [rbp-A0h]
  struct ID3D11Linker *v70[12]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v71[2]; // [rsp+D0h] [rbp-30h] BYREF
  bool v72[4]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v73; // [rsp+F4h] [rbp-Ch]
  _EVENT_DATA_DESCRIPTOR v74; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v75[2]; // [rsp+120h] [rbp+20h] BYREF
  char *v76; // [rsp+130h] [rbp+30h] BYREF
  char v77; // [rsp+138h] [rbp+38h]

  v5 = a1;
  v66 = a1;
  v69 = a5;
  v76 = a4;
  v68 = a3;
  CShaderLinkingGraphBuilder::CShaderLinkingGraphBuilder((CShaderLinkingGraphBuilder *)v70);
  v67 = 0LL;
  v65 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SHADER_LINK_Start,
      v8,
      1u,
      &v74);
  }
  Ptr = a3->Ptr;
  *(_QWORD *)&v74.Size = v71;
  v10 = 0;
  *(_DWORD *)v72 = *((_DWORD *)v5 + 10);
  v11 = *(__int64 ***)&a3->Size;
  memset(v71, 0, sizeof(v71));
  v74.Ptr = 4LL;
  v12 = v11;
  v13 = &v11[Ptr];
  v75[0] = v11;
  if ( v11 != v13 )
  {
    v14 = *(_DWORD *)v72;
    do
    {
      v14 += *((_DWORD *)*v12 + 10);
      v15 = DiscoverSamplers(*v12, &v74.Ptr);
      if ( v10 > v15 )
      {
        v15 = v10;
      }
      ++v12;
      v10 = v15;
    }
    while ( v12 != v13 );
    *(_DWORD *)v72 = v14;
    v5 = v66;
  }
  v16 = DiscoverSamplers(v5, &v74.Ptr);
  if ( v10 > v16 )
  {
    v16 = v10;
  }
  v17 = 0;
  v18 = 0;
  v19 = v16;
  do
  {
    gsl::span<COverlayContext::OverlayPlaneInfo *,-1>::operator[](&v74.Ptr, v18);
    v20 = DoesSamplerRequireConstantBufferData((const struct ShaderLinkingSamplerDesc *)(a2 + 32LL * v18++));
    *(_BYTE *)(v21 + 2) = v20;
    if ( v20 )
    {
      *(_DWORD *)(v21 + 4) = v17;
      if ( v19 <= v18 )
      {
        v19 = v18;
      }
      ++v17;
    }
  }
  while ( v18 < 4 );
  v22 = HasWhiteNoise(v66);
  if ( !v22 )
  {
    for ( i = (__int64 **)v75[0]; i != v13; ++i )
    {
      if ( HasWhiteNoise(*i) )
      {
        v22 = 1;
        break;
      }
    }
  }
  v24 = v66;
  v74 = *v68;
  ExpectedVertexShaderDesc = GetExpectedVertexShaderDesc(v66, &v74, a2, v16, v22);
  v26 = (VertexShaderDesc *)v76;
  *(_QWORD *)v76 = ExpectedVertexShaderDesc;
  v27 = InitializeShaderLinkingInput(v70, *((_BYTE *)v24 + 46), v26, v16);
  v28 = v27;
  if ( v27 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x52Cu, 0LL);
  }
  else
  {
    v29 = UseFragmentsModuleNoRef((CShaderLinkingGraphBuilder *)v70, *(unsigned int *)v72, &v67);
    v28 = v29;
    if ( v29 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x52Du, 0LL);
    }
    else
    {
      v30 = v67;
      if ( (v16 > 2 || v22)
        && (*(_DWORD *)v72 = 16843008,
            v73 = 258,
            v74.Ptr = 3LL,
            *(_QWORD *)&v74.Size = v72,
            v31 = CShaderLinkingGraphBuilder::AppendNode(
                    v70,
                    v22 != 0 ? 12 : 259,
                    (__int64)word_1802F709A,
                    (__int64)v67,
                    (__int64)"DecodeTexcoord3",
                    (__int128 *)&v74),
            v28 = v31,
            v31 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x539u, 0LL);
      }
      else
      {
        v72[0] = 0;
        gsl::details::extent_type<-1>::extent_type<-1>(&v74, v19);
        *(_QWORD *)&v74.Size = v71;
        if ( v74.Ptr == -1LL )
        {
          gsl::details::terminate(v32);
          __debugbreak();
        }
        v33 = PrepareSamplers((__int64)v70, a2, &v74.Ptr);
        v28 = v33;
        if ( v33 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x546u, 0LL);
        }
        else
        {
          v35 = v68;
          v36 = 0;
          v37 = 0LL;
          if ( LODWORD(v68->Ptr) )
          {
            while ( 1 )
            {
              if ( (unsigned int)v37 >= v35->Ptr )
              {
                gsl::details::terminate(v34);
                JUMPOUT(0x1801F6E92LL);
              }
              v38 = *(_QWORD *)(*(_QWORD *)&v35->Size + 8 * v37);
              LOWORD(v74.Reserved) = (unsigned __int8)(v37 + 48);
              qmemcpy(&v74, "BodyFragment", 12);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v65);
              v40 = LoadShaderBody(v70, v38, v39, v36, (__int64)&v74, &v65);
              v28 = v40;
              if ( v40 < 0 )
              {
                break;
              }
              appended = AppendShaderBody(
                           (CShaderLinkingGraphBuilder *)v70,
                           (unsigned __int16)v37 | 0x500u,
                           v38,
                           a2,
                           (__int64)&v74,
                           (__int64)v65,
                           (__int64)v30,
                           v72);
              v28 = appended;
              if ( appended < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x552u, 0LL);
                goto LABEL_84;
              }
              v36 += *(_DWORD *)(v38 + 40);
              v37 = (unsigned int)(v37 + 1);
              if ( (unsigned int)v37 >= LODWORD(v35->Ptr) )
              {
                v24 = v66;
                goto LABEL_37;
              }
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0x551u, 0LL);
          }
          else
          {
LABEL_37:
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v65);
            v43 = LoadShaderBody(v70, (__int64)v24, v42, v36, (__int64)word_1802F709A, &v65);
            v28 = v43;
            if ( v43 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, 0x558u, 0LL);
            }
            else
            {
              v44 = AppendShaderBody(
                      (CShaderLinkingGraphBuilder *)v70,
                      10,
                      (__int64)v24,
                      a2,
                      (__int64)word_1802F709A,
                      (__int64)v65,
                      (__int64)v30,
                      v72);
              v28 = v44;
              if ( v44 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x559u, 0LL);
              }
              else
              {
                if ( *(_BYTE *)(a2 + 133) )
                {
                  v74.Ptr = 5LL;
                  *(_QWORD *)&v74.Size = &unk_180394888;
                  v46 = CShaderLinkingGraphBuilder::AppendNode(
                          v70,
                          10,
                          (__int64)word_1802F709A,
                          (__int64)v30,
                          (__int64)"ApplyPSClipPlanes",
                          (__int128 *)&v74);
                  v28 = v46;
                  if ( v46 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x56Au, 0LL);
                    goto LABEL_84;
                  }
                }
                if ( *(_BYTE *)(a2 + 135) )
                {
                  v74.Ptr = 2LL;
                  *(_QWORD *)&v74.Size = &unk_180394894;
                  v48 = CShaderLinkingGraphBuilder::AppendNode(
                          v70,
                          10,
                          (__int64)word_1802F709A,
                          (__int64)v30,
                          (__int64)"AlphaMultiply",
                          (__int128 *)&v74);
                  v28 = v48;
                  if ( v48 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, 0x578u, 0LL);
                    goto LABEL_84;
                  }
                }
                if ( !v72[0] && *(_DWORD *)(a2 + 128) != -1 )
                {
                  v49 = AppendLights(10, (CShaderLinkingGraphBuilder *)v70, (_DWORD *)(a2 + 128), -1);
                  v28 = v49;
                  if ( v49 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v49, 0x57Fu, 0LL);
                    goto LABEL_84;
                  }
                }
                if ( *(_BYTE *)(a2 + 137) )
                {
                  if ( *(_BYTE *)(a2 + 136) )
                  {
                    v76 = "NoOp";
                    ConversionShader = ColorConversion::GetConversionShader(
                                         DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709,
                                         0,
                                         8,
                                         DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709,
                                         (struct ColorConversion::Shader *)&v76,
                                         v72);
                    v28 = ConversionShader;
                    if ( ConversionShader < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ConversionShader, 0x58Fu, 0LL);
                      goto LABEL_84;
                    }
                    v74.Ptr = 1LL;
                    *(_QWORD *)&v74.Size = "\n";
                    v51 = CShaderLinkingGraphBuilder::AppendNode(
                            v70,
                            10,
                            (__int64)word_1802F709A,
                            (__int64)v30,
                            (__int64)v76,
                            (__int128 *)&v74);
                    v28 = v51;
                    if ( v51 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v51, 0x592u, 0LL);
                      goto LABEL_84;
                    }
                    v74.Ptr = 1LL;
                    *(_QWORD *)&v74.Size = "\n";
                    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl);
                    v53 = "BoostSDRLuminance";
                    if ( !IsEnabled )
                    {
                      v53 = "BoostSDRLuminance_Old";
                    }
                    v54 = CShaderLinkingGraphBuilder::AppendNode(
                            v70,
                            10,
                            (__int64)word_1802F709A,
                            (__int64)v30,
                            (__int64)v53,
                            (__int128 *)&v74);
                    v28 = v54;
                    if ( v54 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x598u, 0LL);
                      goto LABEL_84;
                    }
                  }
                  else if ( *(_BYTE *)(a2 + 138) )
                  {
                    v74.Ptr = 1LL;
                    *(_QWORD *)&v74.Size = "\n";
                    v55 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl);
                    v56 = "BoostSDRLuminance_NoAlphaCorrect";
                    if ( !v55 )
                    {
                      v56 = "BoostSDRLuminance_Old";
                    }
                    v57 = CShaderLinkingGraphBuilder::AppendNode(
                            v70,
                            10,
                            (__int64)word_1802F709A,
                            (__int64)v30,
                            (__int64)v56,
                            (__int128 *)&v74);
                    v28 = v57;
                    if ( v57 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x5B1u, 0LL);
                      goto LABEL_84;
                    }
                  }
                }
                else if ( *(_BYTE *)(a2 + 139) )
                {
                  v76 = "NoOp";
                  v58 = ColorConversion::GetConversionShader(
                          DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709,
                          0,
                          16,
                          DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709,
                          (struct ColorConversion::Shader *)&v76,
                          v72);
                  v28 = v58;
                  if ( v58 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v58, 0x5CEu, 0LL);
                    goto LABEL_84;
                  }
                  v74.Ptr = 1LL;
                  *(_QWORD *)&v74.Size = &unk_180394898;
                  v59 = CShaderLinkingGraphBuilder::AppendNode(
                          v70,
                          10,
                          (__int64)word_1802F709A,
                          (__int64)v30,
                          (__int64)v76,
                          (__int128 *)&v74);
                  v28 = v59;
                  if ( v59 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x5D2u, 0LL);
                    goto LABEL_84;
                  }
                }
                if ( !*(_BYTE *)(a2 + 132) )
                {
                  goto LABEL_76;
                }
                v60 = *(_BYTE *)(a2 + 137) == 0;
                *(_QWORD *)&v74.Size = v72;
                v61 = &v76;
                LODWORD(v76) = 1114532173;
                if ( !v60 )
                {
                  v61 = (char **)v75;
                }
                HIDWORD(v76) = 1684956524;
                v77 = 0;
                strcpy((char *)v75, "MinBlend_HDR");
                *(_WORD *)v72 = 10;
                v74.Ptr = 1LL;
                v62 = CShaderLinkingGraphBuilder::AppendNode(
                        v70,
                        10,
                        (__int64)word_1802F709A,
                        (__int64)v30,
                        (__int64)v61,
                        (__int128 *)&v74);
                v28 = v62;
                if ( v62 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v62, 0x5DCu, 0LL);
                }
                else
                {
LABEL_76:
                  v63 = CShaderLinkingGraphBuilder::Link((CShaderLinkingGraphBuilder *)v70, v45, v69);
                  v28 = v63;
                  if ( v63 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v63, 0x5DFu, 0LL);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_84:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SHADER_LINK_Stop,
      v47,
      1u,
      &v74);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v65);
  CShaderLinkingGraphBuilder::~CShaderLinkingGraphBuilder((CShaderLinkingGraphBuilder *)v70);
  return v28;
}
