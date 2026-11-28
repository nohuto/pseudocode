/*
 * XREFs of ?SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x1800A9790
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18009A3E0 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800AAFD0 (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@.c)
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@IW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800AB0AC (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@IW.c)
 *     ?CIconLoader_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AB324 (-CIconLoader_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchItemElementFactory::SetConfig(
        CSwitchItemElementFactory *this,
        const struct MultitaskingViewConfig *a2)
{
  _OWORD *v2; // r8
  _OWORD *v4; // rax
  __int64 v6; // rcx
  __int128 v7; // xmm1
  const struct _GUID *v8; // rcx
  int Instance; // eax
  unsigned int v10; // ebx
  _QWORD *v11; // r14
  LANGID ThreadUILanguage; // ax
  _QWORD *v13; // r12
  BOOL v14; // r13d
  __int64 v15; // rsi
  int DWriteTextFormat; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // [rsp+50h] [rbp-58h] BYREF
  __int64 v21; // [rsp+58h] [rbp-50h] BYREF
  int v22; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = (_OWORD *)((char *)this + 16);
  v4 = (_OWORD *)((char *)a2 + 72);
  v6 = 2LL;
  do
  {
    *v2 = *v4;
    v2[1] = v4[1];
    v2[2] = v4[2];
    v2[3] = v4[3];
    v2[4] = v4[4];
    v2[5] = v4[5];
    v2[6] = v4[6];
    v2 += 8;
    v7 = v4[7];
    v4 += 8;
    *(v2 - 1) = v7;
    --v6;
  }
  while ( v6 );
  *v2 = *v4;
  *((_QWORD *)v2 + 2) = *((_QWORD *)v4 + 2);
  *((_DWORD *)this + 86) = *((_DWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  Instance = CIconLoader_CreateInstance(v8, (void **)this + 40);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v18 = 56LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      (const char *)(unsigned int)Instance);
    return v10;
  }
  v11 = (_QWORD *)((char *)this + 312);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39);
  Instance = DWriteCreateFactory(0LL, &GUID_0439fc60_ca44_4994_8dee_3a9af7b732ec, (char *)this + 312);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v18 = 57LL;
    goto LABEL_14;
  }
  ThreadUILanguage = GetThreadUILanguage();
  v13 = (_QWORD *)((char *)this + 304);
  v14 = IsBiDiLocale(ThreadUILanguage) != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
  Instance = MultitaskingViewUtils::LoadDWriteTextFormat(*v11, *((unsigned int *)a2 + 1), 13001LL);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v18 = 70LL;
    goto LABEL_14;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v13 + 40LL))(*v13, 1LL);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v18 = 72LL;
    goto LABEL_14;
  }
  v20 = 0LL;
  v21 = 1LL;
  v15 = *v11;
  v22 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  DWriteTextFormat = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 160LL))(v15, *v13, &v20);
  v10 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v19 = 76LL;
LABEL_20:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      (const char *)(unsigned int)DWriteTextFormat);
    goto LABEL_10;
  }
  DWriteTextFormat = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64))(*(_QWORD *)*v13 + 72LL))(*v13, &v21, v20);
  v10 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v19 = 77LL;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
  DWriteTextFormat = MultitaskingViewUtils::LoadDWriteTextFormat(
                       *v11,
                       L"Segoe MDL2 Assets",
                       400LL,
                       (unsigned int)(int)COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                         (float)((float)*((int *)this + 45) * (float)*((int *)a2 + 1))
                                                       / -72.0) ^ _xmm),
                       2,
                       2,
                       v14,
                       (char *)this + 328);
  v10 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v19 = 87LL;
    goto LABEL_20;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v10;
}
