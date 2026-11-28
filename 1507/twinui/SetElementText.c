/*
 * XREFs of SetElementText @ 0x180361264
 * Callers:
 *     BindTextFields @ 0x1803608F0 (BindTextFields.c)
 * Callees:
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x180028C48 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     DuiDirectionFromLanguage @ 0x180360D9C (DuiDirectionFromLanguage.c)
 *     ?GetBaseline@RichText@DirectUI@@QEAAHXZ @ 0x180360ED0 (-GetBaseline@RichText@DirectUI@@QEAAHXZ.c)
 *     ?GetLineSpacing@RichText@DirectUI@@QEAAHXZ @ 0x180360EF8 (-GetLineSpacing@RichText@DirectUI@@QEAAHXZ.c)
 *     SetBottomUpTextRect @ 0x1803610B4 (SetBottomUpTextRect.c)
 *     TextNeedsEllipsis @ 0x180361A60 (TextNeedsEllipsis.c)
 */

__int64 __fastcall SetElementText(
        __int64 a1,
        DirectUI::Element *a2,
        __int64 *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7)
{
  bool v8; // r13
  DirectUI::Element *v11; // r15
  int PreferredFont; // ebx
  CDefaultUILangugageCache *v13; // rcx
  const WCHAR *Class; // rax
  __int64 v15; // r14
  __int64 v16; // rcx
  double v17; // xmm0_8
  float v18; // xmm6_4
  unsigned int v19; // edi
  unsigned int v20; // esi
  int v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rax
  __int64 v24; // rdi
  LPVOID v25; // rsi
  __int64 v26; // rbx
  float v27; // xmm7_4
  int Width; // eax
  unsigned __int16 *v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  struct IDWriteTextLayout *v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h]
  LPVOID v35; // [rsp+80h] [rbp-88h] BYREF
  DirectUI::Element *v36; // [rsp+88h] [rbp-80h]
  unsigned int v37; // [rsp+90h] [rbp-78h]
  struct DirectUI::Value *v38; // [rsp+98h] [rbp-70h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-68h]
  _BYTE v40[176]; // [rsp+A8h] [rbp-60h] BYREF
  double v41; // [rsp+158h] [rbp+50h]
  __int64 v42; // [rsp+160h] [rbp+58h]
  int v43; // [rsp+168h] [rbp+60h]
  int v44; // [rsp+16Ch] [rbp+64h]
  int v45; // [rsp+170h] [rbp+68h]
  __int64 v46; // [rsp+178h] [rbp+70h] BYREF
  int v47; // [rsp+180h] [rbp+78h]

  v39 = a1;
  v37 = a4;
  v35 = 0LL;
  v8 = 0;
  v36 = a2;
  v11 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)a2);
  memset_0(v40, 0, 0xD0uLL);
  v31 = 0LL;
  v33 = 0LL;
  pv = 0LL;
  LODWORD(v34) = DirectUI::Element::GetHeight(a2);
  CoTaskMemFree(0LL);
  PreferredFont = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, &pv);
  if ( PreferredFont >= 0 )
  {
    PreferredFont = GetPreferredFont(a5, pv, v40);
    if ( PreferredFont < 0 )
    {
      v30 = 0LL;
      CoTaskMemFree(0LL);
      PreferredFont = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v13, &v30);
      if ( PreferredFont >= 0 )
        PreferredFont = GetPreferredFont(a5, v30, v40);
      CoTaskMemFree(v30);
    }
  }
  v38 = 0LL;
  Class = (const WCHAR *)DirectUI::Element::GetClass(v11, &v38);
  v15 = -1LL;
  if ( Class )
    v8 = CompareStringOrdinal(Class, -1, L"BottomUpText", -1, 0) == 2;
  if ( PreferredFont >= 0 )
  {
    v17 = (double)(int)abs32(DirectUI::Element::GetFontSize(a2));
    v18 = v17 * v41;
    if ( a5 == 1 && (unsigned int)CLauncherSettings::GetScaleFactorForPart(v16, 1) == 80 )
      v18 = v18 + 1.0;
    v19 = v43;
    if ( *(_DWORD *)(a6 + 24) == 2 && v18 <= 12.0 )
      v18 = 12.0;
    if ( v18 < 14.0 && v43 < 400 )
      v19 = 400;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    PreferredFont = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, int, int, float, LPVOID, __int64 *))(*a3 + 120))(
                      a3,
                      v42,
                      0LL,
                      v19,
                      v44,
                      v45,
                      COERCE_FLOAT(LODWORD(v18)),
                      pv,
                      &v31);
    if ( PreferredFont >= 0 )
    {
      LODWORD(v46) = DirectUI::RichText::GetLineSpacing(v11);
      LODWORD(v30) = DirectUI::RichText::GetBaseline(v11);
      PreferredFont = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 80LL))(v31, 1LL);
      if ( PreferredFont >= 0 )
      {
        v20 = 1;
        if ( (int)v34 > (int)v30 + (int)v46 || v8 )
          v20 = 0;
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 40LL))(v31, v20);
        v22 = 0;
        PreferredFont = v21;
        if ( v21 >= 0 )
        {
          if ( (unsigned __int8)TextNeedsEllipsis(v36, a6, a7) )
          {
            v23 = *a3;
            v30 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, __int64, unsigned __int16 **))(v23 + 160))(a3, v31, &v30) >= 0 )
            {
              v47 = 0;
              v46 = 1LL;
              (*(void (__fastcall **)(__int64, __int64 *, unsigned __int16 *))(*(_QWORD *)v31 + 72LL))(v31, &v46, v30);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          }
          LODWORD(v30) = DuiDirectionFromLanguage((const WCHAR *)pv);
          LOBYTE(v22) = (_DWORD)v30 == 1;
          PreferredFont = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 48LL))(v31, v22);
          if ( PreferredFont >= 0 )
          {
            PreferredFont = DirectUI::Element::SetDirection(v11, (_DWORD)v30);
            if ( PreferredFont >= 0 )
            {
              CoTaskMemFree(v35);
              PreferredFont = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v39 + 40LL))(v39, &v35);
              if ( PreferredFont >= 0 )
              {
                do
                  ++v15;
                while ( *((_WORD *)v35 + v15) );
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                v24 = v31;
                v25 = v35;
                v26 = *a3;
                v27 = (float)(int)v34;
                Width = DirectUI::Element::GetWidth(v36);
                PreferredFont = (*(__int64 (__fastcall **)(__int64 *, LPVOID, _QWORD, __int64, float, _DWORD, struct IDWriteTextLayout **))(v26 + 144))(
                                  a3,
                                  v25,
                                  (unsigned int)v15,
                                  v24,
                                  (float)Width,
                                  LODWORD(v27),
                                  &v33);
                if ( PreferredFont >= 0 )
                {
                  LODWORD(v34) = 0;
                  HIDWORD(v34) = v15;
                  v30 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                  if ( (*(int (__fastcall **)(__int64 *, unsigned __int16 **))(*a3 + 128))(a3, &v30) >= 0 )
                  {
                    v46 = 0x130327373LL;
                    (*(void (__fastcall **)(unsigned __int16 *, __int64))(*(_QWORD *)v30 + 24LL))(v30, 0x130327373LL);
                    LODWORD(v46) = 1852990827;
                    (*(void (__fastcall **)(unsigned __int16 *, __int64))(*(_QWORD *)v30 + 24LL))(v30, v46);
                    LODWORD(v46) = 1734962276;
                    (*(void (__fastcall **)(unsigned __int16 *, __int64))(*(_QWORD *)v30 + 24LL))(v30, v46);
                    (*(void (__fastcall **)(struct IDWriteTextLayout *, unsigned __int16 *, __int64))(*(_QWORD *)v33 + 320LL))(
                      v33,
                      v30,
                      v34);
                  }
                  PreferredFont = (*(__int64 (__fastcall **)(struct IDWriteTextLayout *, LPVOID, __int64))(*(_QWORD *)v33 + 328LL))(
                                    v33,
                                    pv,
                                    v34);
                  if ( PreferredFont >= 0 && DirectUI::Element::GetContentAlign(v36) == 2 )
                    PreferredFont = (*(__int64 (__fastcall **)(struct IDWriteTextLayout *, __int64))(*(_QWORD *)v33 + 24LL))(
                                      v33,
                                      1LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                  if ( PreferredFont >= 0 )
                  {
                    DirectUI::RichText::SetDWriteTextLayout(v11, v33);
                    DirectUI::Element::SetForegroundColor(v11, v37);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v8 )
    PreferredFont = SetBottomUpTextRect(v11);
  CValuePtr::Release(&v38);
  CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  CoTaskMemFree(v35);
  return (unsigned int)PreferredFont;
}
