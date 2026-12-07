/*
 * XREFs of ?CreateTextFormat@CDWriteText@@AEAAJXZ
 * Callers:
 *     ?CreateTextLayout@CDWriteText@@AEAAJXZ
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV34@_KG@Z@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@0G@Z@_KG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?assign@?$_WChar_traits@G@std@@SAPEAGQEAG_KG@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CDWriteText::CreateTextFormat(CDWriteText *this)
{
  int v2; // r12d
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int UserDefaultLocaleName; // esi
  __int64 v8; // rdx
  unsigned int v9; // r14d
  int v10; // r15d
  float v11; // xmm6_4
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, char *, __int64 *); // rdi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  __int64 v24; // r8
  __int128 *v25; // r8
  float v26; // xmm6_4
  __int64 v27; // rsi
  __int64 (__fastcall *v28)(__int64, __int128 *, _QWORD, _QWORD, int, int, _DWORD, WCHAR *, char *); // rdi
  __int128 *v29; // rdx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v58; // [rsp+78h] [rbp-90h] BYREF
  int v59; // [rsp+7Ch] [rbp-8Ch] BYREF
  char v60; // [rsp+80h] [rbp-88h]
  unsigned int v61; // [rsp+84h] [rbp-84h] BYREF
  __int64 v62; // [rsp+88h] [rbp-80h] BYREF
  __int128 v63; // [rsp+90h] [rbp-78h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-68h]
  __int128 v65; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v67; // [rsp+C8h] [rbp-40h]
  __int128 v68; // [rsp+D0h] [rbp-38h] BYREF
  int v69; // [rsp+E0h] [rbp-28h]
  WCHAR LocaleName[88]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v2 = 0;
  v56 = 0LL;
  v3 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 31);
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 136LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
  v5 = v4(v3, &v56);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      253LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v5);
    v36 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    return v6;
  }
  v54 = 0LL;
  v57 = 0LL;
  v55 = 0LL;
  UserDefaultLocaleName = GetUserDefaultLocaleName(LocaleName, 85);
  v63 = 0LL;
  si128 = 0LL;
  std::wstring::_Construct<1,unsigned short const *>((__int64)&v63, v8, 8uLL);
  v9 = 400;
  v10 = 5;
  v11 = (float)*((double *)CDesktopManager::s_pDesktopManagerInstance + 52) * 12.0;
  v12 = v56;
  v13 = *(int (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v56 + 24LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
  if ( v13(v12, (char *)this + 264, &v54) >= 0 )
  {
    v14 = v54;
    v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v54 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
    v16 = v15(v14, &v57);
    v6 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        273LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v16);
      if ( si128.m128i_i64[1] > 7uLL )
      {
        std::_Deallocate<16>((void *)v63, (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2));
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v63) = 0;
      v49 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
      }
      v50 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      v51 = v54;
      if ( v54 )
      {
        v54 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      }
      v52 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      }
      return v6;
    }
    v17 = v57;
    v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v57 + 48LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
    v19 = v18(v17, &v55);
    v6 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        274LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v19);
      if ( si128.m128i_i64[1] > 7uLL )
      {
        std::_Deallocate<16>((void *)v63, (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2));
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v63) = 0;
      v45 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
      }
      v46 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
      }
      v47 = v54;
      if ( v54 )
      {
        v54 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
      }
      v48 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
      }
      return v6;
    }
    v58 = 0;
    v59 = 0;
    if ( UserDefaultLocaleName )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, WCHAR *, unsigned int *, int *))(*(_QWORD *)v55 + 32LL))(
              v55,
              LocaleName,
              &v58,
              &v59);
      v6 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          282LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
          (const char *)(unsigned int)v22);
LABEL_90:
        std::wstring::~wstring((__int64)&v63);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
        return v6;
      }
      if ( v59 )
      {
        goto LABEL_11;
      }
    }
    v20 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v55 + 32LL))(
            v55,
            L"en-us",
            &v58,
            &v59);
    v6 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        286LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v20);
      if ( si128.m128i_i64[1] > 7uLL )
      {
        std::_Deallocate<16>((void *)v63, (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2));
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v63) = 0;
      v41 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      }
      v42 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      v43 = v54;
      if ( v54 )
      {
        v54 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
      v44 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      return v6;
    }
    if ( v59 )
    {
LABEL_11:
      v21 = v58;
    }
    else
    {
      v21 = 0LL;
      v58 = 0;
    }
    v61 = 0;
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v55 + 56LL))(v55, v21, &v61);
    v6 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        297LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v23);
      if ( si128.m128i_i64[1] > 7uLL )
      {
        std::_Deallocate<16>((void *)v63, (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2));
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v63) = 0;
      v37 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
      v38 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
      }
      v39 = v54;
      if ( v54 )
      {
        v54 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      v40 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      return v6;
    }
    v65 = 0LL;
    v66 = 0LL;
    v67 = 7LL;
    LOWORD(v65) = 0;
    if ( v61 )
    {
      if ( v61 <= 7uLL )
      {
        v66 = v61;
        std::_WChar_traits<unsigned short>::assign(&v65, v61);
        *((_WORD *)&v65 + v53) = 0;
      }
      else
      {
        LOBYTE(v24) = v60;
        ____Reallocate_grow_by_V_lambda_1___1__append___basic_string_GU__char_traits_G_std__V__allocator_G_2__std__QEAAAEAV34__KG_Z__KG___basic_string_GU__char_traits_G_std__V__allocator_G_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_0G_Z__KG_Z(
          (__int64)&v65,
          v61,
          v24,
          v61);
      }
      v25 = &v65;
      if ( v67 > 7 )
      {
        v25 = (__int128 *)v65;
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *, _QWORD))(*(_QWORD *)v55 + 64LL))(v55, v58, v25, v61 + 1);
    }
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v54 + 32LL))(v54);
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v54 + 40LL))(v54);
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v54 + 48LL))(v54);
    if ( *((_DWORD *)this + 66) )
    {
      v26 = (float)*((int *)this + 66);
      if ( v26 >= 0.0 )
      {
        v68 = 0LL;
        v69 = 0;
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v54 + 88LL))(v54, &v68);
        v11 = v26 / (float)((float)(WORD1(v68) + WORD2(v68)) / (float)(unsigned __int16)v68);
      }
      else
      {
        LODWORD(v11) = LODWORD(v26) ^ _xmm;
      }
    }
    if ( v67 > 7 )
    {
      std::_Deallocate<16>((void *)v65, (const struct std::nothrow_t *)(2 * v67 + 2));
    }
    v66 = 0LL;
    v67 = 7LL;
    LOWORD(v65) = 0;
  }
  v62 = 0LL;
  v27 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 31);
  v28 = *(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD, int, int, _DWORD, WCHAR *, char *))(*(_QWORD *)v27 + 120LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 27);
  v29 = &v63;
  if ( si128.m128i_i64[1] > 7uLL )
  {
    v29 = (__int128 *)v63;
  }
  v30 = v28(v27, v29, 0LL, v9, v2, v10, LODWORD(v11), LocaleName, (char *)this + 216);
  v6 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      344LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v30);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
    goto LABEL_90;
  }
  if ( si128.m128i_i64[1] > 7uLL )
  {
    std::_Deallocate<16>((void *)v63, (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2));
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v63) = 0;
  v31 = v55;
  if ( v55 )
  {
    v55 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v54;
  if ( v54 )
  {
    v54 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  return 0LL;
}
