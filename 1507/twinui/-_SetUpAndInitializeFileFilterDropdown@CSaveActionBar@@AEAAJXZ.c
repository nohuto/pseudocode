/*
 * XREFs of ?_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ @ 0x180436FE8
 * Callers:
 *     ?RuntimeClassInitialize@CSaveActionBar@@QEAAJPEAUHWND__@@PEAVElement@DirectUI@@W4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@_NPEBG@Z @ 0x180433050 (-RuntimeClassInitialize@CSaveActionBar@@QEAAJPEAUHWND__@@PEAVElement@DirectUI@@W4PICKER_TYPE@@PE.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000FB90 (ShellConstructMessageStringW.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VTouchSelect@DirectUI@@@@YAPEAVTouchSelect@DirectUI@@PEAVElement@1@@Z @ 0x18028CBE8 (--$element_cast@VTouchSelect@DirectUI@@@@YAPEAVTouchSelect@DirectUI@@PEAVElement@1@@Z.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 *     ??$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDesiredSizeWithLimiter@@@WRL@Microsoft@@@012@@Z @ 0x18042FBB4 (--$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComP.c)
 *     ?SemicolonDelimitedStringFromVector@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x180433108 (-SemicolonDelimitedStringFromVector@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Win.c)
 *     ?SetCurrentFilterIndex@CSaveActionBar@@UEAAJH@Z @ 0x1804334F0 (-SetCurrentFilterIndex@CSaveActionBar@@UEAAJH@Z.c)
 *     ?_Assign@?$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x1804396DC (-_Assign@-$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSaveActionBar::_SetUpAndInitializeFileFilterDropdown(CSaveActionBar *this)
{
  char *v2; // rsi
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // r15
  int v7; // ebx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  unsigned int i; // esi
  __int64 v11; // rdi
  __int64 v12; // rdi
  void *v13; // r15
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v15; // rdi
  const unsigned __int16 *v16; // rax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v19; // [rsp+28h] [rbp-18h]
  __int64 v20; // [rsp+30h] [rbp-10h]
  unsigned int v21; // [rsp+80h] [rbp+40h] BYREF
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF
  __int64 v23; // [rsp+90h] [rbp+50h] BYREF
  HSTRING string; // [rsp+98h] [rbp+58h] BYREF

  v20 = -2LL;
  if ( *((_QWORD *)this + 118) && *((_QWORD *)this + 103) )
  {
    v2 = (char *)this + 16;
    v3 = (DirectUI::Element *)*((_QWORD *)this + 71);
    v4 = StrToID(L"FileTypes");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v6 = element_cast<DirectUI::TouchSelect>((__int64)Descendent);
    v7 = -2147467259;
    if ( !*((_DWORD *)this + 194) )
    {
      CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 752);
      *((_QWORD *)this + 96) = v2;
      v7 = CSafeElementPtrBase<DirectUI::TouchEdit2>::_Assign((char *)this + 752, v6);
      if ( v7 < 0 )
        *((_QWORD *)this + 96) = 0LL;
    }
    if ( v7 >= 0 )
    {
      v8 = (_QWORD *)((char *)this + 936);
      v7 = Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>((__int64 *)this + 117);
      if ( v7 >= 0 )
      {
        v9 = *v8;
        *(_DWORD *)(v9 + 16) = -1;
        *(_DWORD *)(v9 + 20) = -1;
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 103) + 176LL))(
               *((_QWORD *)this + 103),
               *v8);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 118) + 56LL))(
                 *((_QWORD *)this + 118),
                 &v21);
          for ( i = 0; v7 >= 0; ++i )
          {
            if ( i >= v21 )
              break;
            v22 = 0LL;
            v11 = *((_QWORD *)this + 118);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, i, &v22);
            if ( v7 >= 0 )
            {
              string = 0LL;
              v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 48LL))(v22, &string);
              if ( v7 >= 0 )
              {
                if ( *((_BYTE *)this + 956) )
                {
                  v23 = 0LL;
                  v12 = v22;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v23);
                  if ( v7 >= 0 )
                  {
                    pv = 0LL;
                    v7 = SemicolonDelimitedStringFromVector(v23, &pv);
                    v13 = pv;
                    if ( v7 >= 0 )
                    {
                      v19 = 0LL;
                      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                      v15 = (unsigned __int16 *)ShellConstructMessageStringW(
                                                  (__int64)&_ImageBase,
                                                  1050LL,
                                                  StringRawBuffer,
                                                  v13);
                      LocalFree(0LL);
                      v19 = v15;
                      if ( v15 )
                        v7 = DirectUI::TouchSelect::AddString(*((DirectUI::TouchSelect **)this + 95), v15);
                      else
                        v7 = -2147024882;
                      LocalFree(v15);
                    }
                    pv = 0LL;
                    CoTaskMemFree(v13);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                }
                else
                {
                  v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                  v7 = DirectUI::TouchSelect::AddString(*((DirectUI::TouchSelect **)this + 95), v16);
                }
              }
              Windows::Internal::String::~String(&string);
              if ( v7 >= 0 )
                v7 = CSaveActionBar::SetCurrentFilterIndex((CSaveActionBar *)((char *)this + 528), 0);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
