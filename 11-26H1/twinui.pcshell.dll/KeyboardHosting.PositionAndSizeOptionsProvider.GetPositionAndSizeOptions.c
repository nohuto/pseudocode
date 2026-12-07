/*
 * XREFs of ?GetPositionAndSizeOptions@PositionAndSizeOptionsProvider@KeyboardHosting@@UEAAJURect@Foundation@Windows@@00_NPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@45@@Z
 * Callers:
 *     ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444444444AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?AddOptionsRelativeToInside@@YAJW4CoreKeyboardPositionType@Core@Text@Internal@UI@Windows@@AEBURect@Foundation@6@AEBUMonitorInformationSnapshot@KeyboardHosting@@AEBUKeyboardSize@KeyboardHosting@@_NV?$ComPtr@V?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?GetDefaultKeyboardSize@PositionAndSizeOptionsHelper@KeyboardHosting@@QEAA?AUKeyboardSize@2@PEAUHMONITOR__@@URect@Foundation@Windows@@W4DEVICE_SCALE_FACTOR@@_NNPEAN@Z
 *     ?GetSnapshot@MonitorInformation@KeyboardHosting@@QEBA?AUMonitorInformationSnapshot@2@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Make@?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@SAJAEBUCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@PEAPEAV12345@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::PositionAndSizeOptionsProvider::GetPositionAndSizeOptions(
        __int64 a1,
        float *a2,
        float *a3,
        float *a4,
        char a5,
        const wchar_t *a6)
{
  const struct _tlgProvider_t *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 Snapshot; // rax
  __m128 v16; // xmm15
  float v17; // xmm8_4
  RTL_SRWLOCK *v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  __m128i v22; // xmm3
  int v23; // r12d
  unsigned int v24; // r15d
  __int64 v25; // rdi
  float v26; // xmm2_4
  float v27; // xmm0_4
  float v28; // xmm7_4
  float v29; // xmm6_4
  float v30; // xmm9_4
  float v31; // xmm0_4
  float v32; // xmm14_4
  float v33; // xmm8_4
  __m128i v34; // xmm10
  __int128 v35; // xmm12
  __int128 v36; // xmm13
  __int64 v37; // xmm11_8
  int v38; // eax
  __int64 v39; // rdx
  __m128i v40; // xmm6
  __int128 v41; // xmm7
  __int128 v42; // xmm14
  int v43; // r13d
  __int64 v44; // rdx
  __int32 v45; // ecx
  unsigned int v46; // eax
  __int32 v47; // eax
  __int32 v48; // eax
  int v49; // edi
  __int64 v50; // rdx
  float v51; // xmm3_4
  int v52; // edi
  float v53; // xmm6_4
  float v54; // xmm9_4
  float v55; // xmm8_4
  int v56; // eax
  int v57; // r15d
  __m128i v58; // xmm6
  __int128 v59; // xmm8
  __int128 v60; // xmm9
  __int64 v61; // xmm7_8
  float v62; // xmm0_4
  float v63; // xmm1_4
  float v64; // xmm0_4
  float v65; // xmm1_4
  const wchar_t *v66; // rsi
  const struct _tlgProvider_t *v67; // rax
  __int64 v68; // r8
  __int64 v69; // r9
  __int128 v71; // [rsp+98h] [rbp-80h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-70h] BYREF
  char v73[8]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-60h] BYREF
  int v75; // [rsp+C0h] [rbp-58h] BYREF
  __m128i v76; // [rsp+C8h] [rbp-50h] BYREF
  __m256i v77; // [rsp+D8h] [rbp-40h]
  __int64 v78; // [rsp+F8h] [rbp-20h]
  __int64 v79; // [rsp+118h] [rbp+0h] BYREF
  __int64 v80; // [rsp+120h] [rbp+8h] BYREF
  __m128i v81; // [rsp+128h] [rbp+10h] BYREF
  __m256i v82; // [rsp+138h] [rbp+20h]
  __int128 v83; // [rsp+158h] [rbp+40h] BYREF
  __int128 v84; // [rsp+168h] [rbp+50h]
  float v85[4]; // [rsp+178h] [rbp+60h] BYREF
  int v86[4]; // [rsp+188h] [rbp+70h] BYREF
  int v87; // [rsp+198h] [rbp+80h] BYREF
  int v88; // [rsp+19Ch] [rbp+84h] BYREF
  float v89; // [rsp+1A0h] [rbp+88h] BYREF
  int v90; // [rsp+1A4h] [rbp+8Ch] BYREF
  int v91; // [rsp+1A8h] [rbp+90h] BYREF
  int v92; // [rsp+1ACh] [rbp+94h] BYREF
  __int64 v93; // [rsp+1B0h] [rbp+98h] BYREF
  const wchar_t *v94; // [rsp+1B8h] [rbp+A0h] BYREF
  __m128i v95; // [rsp+1C8h] [rbp+B0h] BYREF
  __m256i v96; // [rsp+1D8h] [rbp+C0h]
  __int128 v97; // [rsp+1F8h] [rbp+E0h] BYREF
  __m128 v98; // [rsp+208h] [rbp+F0h]
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1E8h]

  v79 = a1;
  v94 = a6;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v10 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v10 > 5u )
    {
      v73[0] = a5;
      v75 = *((_DWORD *)a4 + 3);
      v87 = *((_DWORD *)a4 + 2);
      v88 = *((_DWORD *)a4 + 1);
      v89 = *a4;
      v90 = *((_DWORD *)a3 + 3);
      v91 = *((_DWORD *)a3 + 2);
      v92 = *((_DWORD *)a3 + 1);
      *(float *)&v93 = *a3;
      v85[0] = a2[3];
      *(float *)&v80 = a2[2];
      *(float *)&v74 = a2[1];
      *(float *)&v71 = *a2;
      *(_QWORD *)v86 = "PositionAndSizeOptionsProvider::GetPositionAndSizeOptions - Entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v10,
        byte_18085D1F5,
        (__int64)v10,
        v11,
        (const wchar_t **)v86,
        (__int64)&v71,
        (__int64)&v74,
        (__int64)&v80,
        (__int64)v85,
        (__int64)&v93,
        (__int64)&v92,
        (__int64)&v91,
        (__int64)&v90,
        (__int64)&v89,
        (__int64)&v88,
        (__int64)&v87,
        (__int64)&v75,
        (__int64)v73);
    }
  }
  v72 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
  v13 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::Make(
          v12,
          &v72);
  v14 = v13;
  if ( v13 >= 0 )
  {
    Snapshot = KeyboardHosting::MonitorInformation::GetSnapshot(a1 + 216, (__int64)&v81);
    v95 = *(__m128i *)Snapshot;
    v96 = *(__m256i *)(Snapshot + 16);
    v16 = *(__m128 *)&v96.m256i_u64[2];
    v97 = *(_OWORD *)(Snapshot + 48);
    v98 = *(__m128 *)(Snapshot + 64);
    v74 = (unsigned int)(int)_mm_shuffle_ps(v98, v98, 85).m128_f32[0];
    *(_QWORD *)v85 = (unsigned int)(int)_mm_shuffle_ps(v98, v98, 170).m128_f32[0];
    v17 = *(float *)&v96.m256i_i32[3];
    v71 = *(_OWORD *)((char *)&v96.m256i_u64[1] + 4);
    v18 = (RTL_SRWLOCK *)(a1 + 16);
    v19 = *(_QWORD *)KeyboardHosting::PositionAndSizeOptionsHelper::GetDefaultKeyboardSize(
                       (RTL_SRWLOCK *)(a1 + 16),
                       v86,
                       (HMONITOR)v95.m128i_i64[0],
                       (__int64)&v71,
                       _mm_cvtsi128_si32(_mm_srli_si128(v95, 8)),
                       *(_BYTE *)(a1 + 328),
                       *(double *)(a1 + 336),
                       (double *)(a1 + 320));
    v80 = v19;
    v20 = KeyboardHosting::MonitorInformation::GetSnapshot(a1 + 40, (__int64)&v76);
    v81 = *(__m128i *)v20;
    v82 = *(__m256i *)(v20 + 16);
    v83 = *(_OWORD *)(v20 + 48);
    v84 = *(_OWORD *)(v20 + 64);
    v71 = *(_OWORD *)((char *)&v82.m256i_u64[1] + 4);
    *(_QWORD *)v86 = *(_QWORD *)KeyboardHosting::PositionAndSizeOptionsHelper::GetDefaultKeyboardSize(
                                  (RTL_SRWLOCK *)(a1 + 16),
                                  v86,
                                  (HMONITOR)v81.m128i_i64[0],
                                  (__int64)&v71,
                                  _mm_cvtsi128_si32(_mm_srli_si128(v81, 8)),
                                  *(_BYTE *)(a1 + 328),
                                  *(double *)(a1 + 336),
                                  (double *)(a1 + 304));
    *(_QWORD *)&v71 = v72;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v71);
    AddOptionsRelativeToInside(1, (__int64)&v97 + 12, (__int64)&v95, &v80, 0, (__int64 *)&v71);
    *(_QWORD *)&v71 = v72;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v71);
    AddOptionsRelativeToInside(1, (__int64)&v83 + 12, (__int64)&v81, v86, 1, (__int64 *)&v71);
    v21 = KeyboardHosting::MonitorInformation::GetSnapshot(a1 + 128, (__int64)&v76);
    v22 = *(__m128i *)v21;
    v82 = *(__m256i *)(v21 + 16);
    v83 = *(_OWORD *)(v21 + 48);
    v84 = *(_OWORD *)(v21 + 64);
    v23 = (int)_mm_shuffle_ps(*(__m128 *)&v82.m256i_u64[2], *(__m128 *)&v82.m256i_u64[2], 85).m128_f32[0];
    v24 = (int)_mm_shuffle_ps(*(__m128 *)&v82.m256i_u64[2], *(__m128 *)&v82.m256i_u64[2], 170).m128_f32[0];
    *(_OWORD *)v86 = *(_OWORD *)((char *)&v82.m256i_u64[1] + 4);
    v25 = *(_QWORD *)KeyboardHosting::PositionAndSizeOptionsHelper::GetDefaultKeyboardSize(
                       v18,
                       &v79,
                       (HMONITOR)v22.m128i_i64[0],
                       (__int64)v86,
                       _mm_cvtsi128_si32(_mm_srli_si128(v22, 8)),
                       *(_BYTE *)(v79 + 328),
                       *(double *)(v79 + 336),
                       (double *)(v79 + 312));
    v93 = v25;
    *(__int64 *)((char *)v76.m128i_i64 + 4) = 2LL;
    HIDWORD(v78) = 0;
    v76.m128i_i32[0] = 2;
    v77.m256i_i32[0] = v74;
    *(float *)&v76.m128i_i32[3] = v85[0];
    *(_OWORD *)((char *)v77.m256i_i64 + 4) = __PAIR64__(v19, HIDWORD(v80));
    v26 = a2[1] + a2[3];
    v27 = fminf(*a2 - v17, (float)(int)v74);
    v79 = (unsigned int)(int)v27;
    v77.m256i_i32[5] = (int)v27;
    v28 = (float)SLODWORD(v85[0]);
    v77.m256i_i32[6] = (int)fminf(v26 - v16.m128_f32[0], (float)SLODWORD(v85[0]));
    v29 = _mm_shuffle_ps(v16, v16, 85).m128_f32[0];
    v30 = v29 + v17;
    v31 = fminf((float)(v29 + v17) - *a2, (float)(int)v74);
    *(_QWORD *)v86 = (unsigned int)(int)v31;
    v77.m256i_i32[7] = (int)v31;
    v32 = _mm_shuffle_ps(v16, v16, 170).m128_f32[0];
    v33 = v32 + v16.m128_f32[0];
    LODWORD(v78) = (int)fminf((float)(v32 + v16.m128_f32[0]) - v26, (float)SLODWORD(v85[0]));
    v34 = v76;
    v81 = v76;
    v35 = *(_OWORD *)v77.m256i_i8;
    v82 = v77;
    v36 = *(_OWORD *)&v77.m256i_u64[2];
    v37 = (unsigned int)v78;
    *(_QWORD *)&v83 = (unsigned int)v78;
    v38 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v72 + 104LL))(v72, &v81);
    LODWORD(v71) = v38;
    if ( v38 < 0 )
    {
      v39 = 418LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v39,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\positionandsizeoptionsprovider.cpp",
        (const char *)(unsigned int)v38);
      v14 = v71;
      goto LABEL_48;
    }
    v81 = v34;
    v81.m128i_i32[1] = 1;
    *(_OWORD *)v82.m256i_i8 = v35;
    *(_OWORD *)&v82.m256i_u64[2] = v36;
    *(_QWORD *)&v83 = v37;
    v38 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v72 + 104LL))(v72, &v81);
    LODWORD(v71) = v38;
    if ( v38 < 0 )
    {
      v39 = 432LL;
      goto LABEL_8;
    }
    v81 = v34;
    v81.m128i_i32[0] = 6;
    *(_OWORD *)v82.m256i_i8 = v35;
    *(_OWORD *)&v82.m256i_u64[2] = v36;
    *(_QWORD *)&v83 = v37;
    v38 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v72 + 104LL))(v72, &v81);
    LODWORD(v71) = v38;
    if ( v38 < 0 )
    {
      v39 = 439LL;
      goto LABEL_8;
    }
    v76 = v34;
    v77.m256i_i32[3] = HIDWORD(v35);
    *(_OWORD *)&v77.m256i_u64[2] = v36;
    v78 = v37;
    v77.m256i_i32[0] = v74;
    *(float *)&v76.m128i_i32[3] = v85[0];
    v77.m256i_i32[2] = (int)(float)(v29 * 0.5);
    v77.m256i_i32[1] = (int)v32;
    v77.m256i_i32[5] = v79;
    v77.m256i_i32[6] = (int)fminf(a2[1] - v16.m128_f32[0], v28);
    v77.m256i_i32[7] = v86[0];
    LODWORD(v78) = (int)fminf(v33 - a2[1], v28);
    v40 = v76;
    v81 = v76;
    v41 = *(_OWORD *)v77.m256i_i8;
    v42 = *(_OWORD *)&v77.m256i_u64[2];
    v81.m128i_i32[1] = 4;
    v82 = v77;
    *(_QWORD *)&v83 = v78;
    v43 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v72 + 104LL))(v72, &v81);
    if ( v43 < 0 )
    {
      v44 = 459LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v44,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\positionandsizeoptionsprovider.cpp",
        (const char *)(unsigned int)v43);
LABEL_47:
      v14 = v43;
      goto LABEL_48;
    }
    v81 = v40;
    v81.m128i_i32[1] = 8;
    *(_OWORD *)v82.m256i_i8 = v41;
    *(_OWORD *)&v82.m256i_u64[2] = v42;
    *(_QWORD *)&v83 = v78;
    v43 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v72 + 104LL))(v72, &v81);
    if ( v43 < 0 )
    {
      v44 = 463LL;
      goto LABEL_15;
    }
    *(_OWORD *)&v77.m256i_u64[2] = 0LL;
    v78 = 0LL;
    v76.m128i_i32[0] = 2;
    *(__int64 *)((char *)v76.m128i_i64 + 4) = 2LL;
    v77.m256i_i64[0] = __PAIR64__(HIDWORD(v93), v23);
    v76.m128i_i32[3] = v24;
    v77.m256i_i64[1] = (unsigned int)v25;
    v45 = v23;
    v46 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    if ( v46 < v23 )
    {
      v45 = v46;
    }
    v77.m256i_i32[5] = v45;
    v47 = v24;
    if ( v77.m256i_i32[6] < v24 )
    {
      v47 = v77.m256i_i32[6];
    }
    v77.m256i_i32[6] = v47;
    v48 = v23;
    if ( v77.m256i_i32[7] < (unsigned int)v23 )
    {
      v48 = v77.m256i_i32[7];
    }
    v77.m256i_i32[7] = v48;
    if ( v24 )
    {
      v24 = 0;
    }
    LODWORD(v78) = v24;
    v76.m128i_i16[4] = 257;
    v81 = v76;
    v82 = v77;
    *(_QWORD *)&v83 = v78;
    v49 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v72 + 104LL))(v72, &v81);
    v43 = 0;
    if ( v49 >= 0 )
    {
      if ( a5 )
      {
        v76 = v34;
        *(_OWORD *)v77.m256i_i8 = v35;
        *(_OWORD *)&v77.m256i_u64[2] = v36;
        v78 = v37;
        v51 = a3[3] + a3[1];
        v76.m128i_i32[1] = 6;
        v52 = (int)a3[2];
        v77.m256i_i32[2] = v52;
        v77.m256i_i32[0] = v52;
        v77.m256i_i32[4] = v52;
        v53 = *a3 - *(float *)&v96.m256i_i32[3];
        v77.m256i_i32[5] = (int)fminf(v53, (float)v52);
        v77.m256i_i32[6] = (int)fminf(v51 - v16.m128_f32[0], (float)v34.m128i_i32[3]);
        v54 = v30 - *a3;
        v77.m256i_i32[7] = (int)fminf(v54, (float)v52);
        v55 = v33 - v51;
        LODWORD(v78) = (int)fminf(v55, (float)v34.m128i_i32[3]);
        v81 = v76;
        v82 = v77;
        *(_QWORD *)&v83 = v78;
        v56 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v72 + 104LL))(v72, &v81);
        v57 = v56;
        if ( v56 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            496LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\positionandsizeoptionsprovider.cpp",
            (const char *)(unsigned int)v56);
          v14 = v57;
          goto LABEL_48;
        }
        v76 = v34;
        *(_OWORD *)v77.m256i_i8 = v35;
        v77.m256i_i32[4] = v36;
        HIDWORD(v78) = HIDWORD(v37);
        v76.m128i_i32[1] = 6;
        v77.m256i_i32[2] = v52;
        v77.m256i_i32[0] = v23;
        v77.m256i_i32[5] = (int)fminf(v53, (float)v23);
        v77.m256i_i32[6] = (int)fminf(v51 - v16.m128_f32[0], (float)v34.m128i_i32[3]);
        v77.m256i_i32[7] = (int)fminf(v54, (float)v23);
        LODWORD(v78) = (int)fminf(v55, (float)v34.m128i_i32[3]);
        v58 = v76;
        v81 = v76;
        v59 = *(_OWORD *)v77.m256i_i8;
        v82 = v77;
        v60 = *(_OWORD *)&v77.m256i_u64[2];
        v61 = v78;
        *(_QWORD *)&v83 = v78;
        v49 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v72 + 104LL))(v72, &v81);
        if ( v49 < 0 )
        {
          v50 = 508LL;
          goto LABEL_28;
        }
        v81 = v58;
        v81.m128i_i16[4] = 257;
        *(_OWORD *)v82.m256i_i8 = v59;
        *(_OWORD *)&v82.m256i_u64[2] = v60;
        *(_QWORD *)&v83 = v61;
        v49 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v72 + 104LL))(v72, &v81);
        if ( v49 < 0 )
        {
          v50 = 515LL;
          goto LABEL_28;
        }
      }
      v62 = a3[2];
      if ( v62 > 0.0 )
      {
        v63 = a3[3];
        if ( v63 > 0.0 )
        {
          LODWORD(v74) = (int)v62;
          HIDWORD(v74) = (int)v63;
          *(_QWORD *)&v71 = v72;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v71);
          AddOptionsRelativeToInside(3, (__int64)a3, (__int64)&v95, &v74, 0, (__int64 *)&v71);
          *(_QWORD *)&v71 = v72;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v71);
          AddOptionsRelativeToInside(3, (__int64)a3, (__int64)&v95, &v74, 1, (__int64 *)&v71);
        }
      }
      v64 = a4[2];
      if ( v64 > 0.0 )
      {
        v65 = a4[3];
        if ( v65 > 0.0 )
        {
          LODWORD(v74) = (int)v64;
          HIDWORD(v74) = (int)v65;
          *(_QWORD *)&v71 = v72;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v71);
          AddOptionsRelativeToInside(5, (__int64)a4, (__int64)&v95, &v74, 0, (__int64 *)&v71);
          *(_QWORD *)&v71 = v72;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v71);
          AddOptionsRelativeToInside(5, (__int64)a4, (__int64)&v95, &v74, 1, (__int64 *)&v71);
        }
      }
      v66 = v94;
      v49 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v72 + 64LL))(v72, v94);
      if ( v49 >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
        {
          v75 = 0;
          (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)v66 + 56LL))(*(_QWORD *)v66, &v75);
          v67 = TouchKeyboardExperienceTraceLogging::Provider();
          if ( *(_DWORD *)v67 > 5u )
          {
            LODWORD(v71) = HIDWORD(v80);
            LODWORD(v74) = v19;
            LODWORD(v80) = v75;
            v94 = (const wchar_t *)"PositionAndSizeOptionsProvider::GetPositionAndSizeOptions - Exit";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v67,
              byte_18085D2E8,
              v68,
              v69,
              &v94,
              (__int64)&v80,
              (__int64)&v74,
              (__int64)&v71);
          }
        }
        goto LABEL_47;
      }
      v50 = 534LL;
    }
    else
    {
      v50 = 479LL;
    }
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v50,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\positionandsizeoptionsprovider.cpp",
      (const char *)(unsigned int)v49);
    v14 = v49;
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    350LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\positionandsizeoptionsprovider.cpp",
    (const char *)(unsigned int)v13);
LABEL_48:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
  return v14;
}
