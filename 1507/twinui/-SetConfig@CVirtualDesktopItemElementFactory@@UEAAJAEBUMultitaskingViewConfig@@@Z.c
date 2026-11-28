/*
 * XREFs of ?SetConfig@CVirtualDesktopItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x180390020
 * Callers:
 *     <none>
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800AAFD0 (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@.c)
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@IW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800AB0AC (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@IW.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopItemElementFactory::SetConfig(
        CVirtualDesktopItemElementFactory *this,
        const struct MultitaskingViewConfig *a2)
{
  _OWORD *v3; // rax
  __int64 v4; // rcx
  _OWORD *v5; // r8
  __int128 v7; // xmm1
  __int64 *v8; // r14
  int Factory; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  LANGID ThreadUILanguage; // ax
  BOOL v14; // r15d
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (_OWORD *)((char *)this + 16);
  v4 = 3LL;
  v5 = (_OWORD *)((char *)a2 + 632);
  do
  {
    *v3 = *v5;
    v3[1] = v5[1];
    v3[2] = v5[2];
    v3[3] = v5[3];
    v3[4] = v5[4];
    v3[5] = v5[5];
    v3[6] = v5[6];
    v3 += 8;
    v7 = v5[7];
    v5 += 8;
    *(v3 - 1) = v7;
    --v4;
  }
  while ( v4 );
  v8 = (__int64 *)((char *)this + 568);
  *v3 = *v5;
  v3[1] = v5[1];
  v3[2] = v5[2];
  v3[3] = v5[3];
  v3[4] = v5[4];
  v3[5] = v5[5];
  v3[6] = v5[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 71);
  Factory = DWriteCreateFactory(0LL, &GUID_0439fc60_ca44_4994_8dee_3a9af7b732ec, (char *)this + 568);
  v10 = Factory;
  if ( Factory < 0 )
  {
    v11 = 65LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      (const char *)(unsigned int)Factory);
    return v10;
  }
  ThreadUILanguage = GetThreadUILanguage();
  v14 = IsBiDiLocale(ThreadUILanguage) != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 67);
  Factory = MultitaskingViewUtils::LoadDWriteTextFormat(
              *v8,
              (__int64)L"Segoe MDL2 Assets",
              0x190u,
              (int)COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)*((int *)this + 99) * (float)*((int *)a2 + 1)) / -72.0) ^ _xmm),
              2u,
              2u,
              v14,
              (_QWORD *)this + 67);
  v10 = Factory;
  if ( Factory < 0 )
  {
    v11 = 78LL;
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 68);
  Factory = MultitaskingViewUtils::LoadDWriteTextFormat(
              *v8,
              *((_DWORD *)a2 + 1),
              0x32CCu,
              0x32CEu,
              0x32CDu,
              0,
              1,
              v14,
              (_QWORD *)this + 68);
  v10 = Factory;
  if ( Factory < 0 )
  {
    v11 = 89LL;
    goto LABEL_5;
  }
  Factory = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 68) + 40LL))(*((_QWORD *)this + 68), 1LL);
  v10 = Factory;
  if ( Factory < 0 )
  {
    v11 = 90LL;
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 69);
  Factory = MultitaskingViewUtils::LoadDWriteTextFormat(
              *v8,
              (__int64)L"Segoe MDL2 Assets",
              0x190u,
              (int)COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)*((int *)this + 82) * (float)*((int *)a2 + 1)) / -72.0) ^ _xmm),
              2u,
              1u,
              v14,
              (_QWORD *)this + 69);
  v10 = Factory;
  if ( Factory < 0 )
  {
    v11 = 100LL;
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 70);
  Factory = MultitaskingViewUtils::LoadDWriteTextFormat(
              *v8,
              *((_DWORD *)a2 + 1),
              0x32D0u,
              0x32D2u,
              0x32D1u,
              2,
              2,
              v14,
              (_QWORD *)this + 70);
  v10 = Factory;
  if ( Factory < 0 )
  {
    v11 = 111LL;
    goto LABEL_5;
  }
  return 0LL;
}
