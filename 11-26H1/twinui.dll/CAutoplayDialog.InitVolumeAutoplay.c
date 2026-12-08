/*
 * XREFs of ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z
 * Callers:
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z
 *     ?ResultFromLastError@@YAJXZ
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 *     WPP_SF_SSDDD
 */

__int64 __fastcall CAutoplayDialog::InitVolumeAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        char *lpsz,
        unsigned __int16 *a12,
        HWND a13)
{
  int ContentTypeString; // ebx
  unsigned __int16 *v17; // rsi
  int v18; // ecx
  HANDLE EventW; // rax
  HANDLE v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  CAutoPlayHandlerChooser *v25; // rcx
  int v26; // edx
  __int64 v28; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v32; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v34; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v35[256]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v36[272]; // [rsp+260h] [rbp+160h] BYREF

  v32 = a8;
  pv = a12;
  v34 = (unsigned __int16 *)a2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_SSDDD(WPP_GLOBAL_Control[1].Logger, (__int64)a2, (__int64)a3, a3, a4, a5, a6, a7);
    a2 = (struct IAutoPlayDeviceDataManager *)v34;
  }
  ContentTypeString = -2147024809;
  *((_QWORD *)this + 20) = a13;
  if ( a8 )
  {
    v17 = a9;
    if ( a9 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          v18 = *a4;
          if ( (unsigned int)(v18 - 97) <= 0x19 || (unsigned int)(v18 - 65) <= 0x19 )
          {
            Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
              (RTL_SRWLOCK *)this + 47,
              (struct IWICBitmapSource *)a2);
            *((_DWORD *)this + 82) = a7;
            *((_DWORD *)this + 96) = a10;
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            *((_QWORD *)this + 45) = EventW;
            if ( EventW || (ContentTypeString = ResultFromLastError(), ContentTypeString >= 0) )
            {
              v20 = CreateEventW(0LL, 1, 0, 0LL);
              *((_QWORD *)this + 46) = v20;
              if ( v20 || (ContentTypeString = ResultFromLastError(), ContentTypeString >= 0) )
              {
                if ( !pv
                  || (ContentTypeString = _AllocString<CTCoAllocPolicy>(
                                            v22,
                                            v21,
                                            (const WCHAR *)pv,
                                            (HSTRING_HEADER *)this + 1),
                      ContentTypeString >= 0) )
                {
                  ContentTypeString = _AllocString<CTCoAllocPolicy>(v22, v21, a3, (HSTRING_HEADER *)((char *)this + 16));
                  if ( ContentTypeString >= 0 )
                  {
                    ContentTypeString = _AllocString<CTCoAllocPolicy>(v24, v23, a4, (HSTRING_HEADER *)this + 14);
                    if ( ContentTypeString >= 0 )
                    {
                      if ( lpsz )
                      {
                        StringCchCopyW((char *)this + 32, 39LL, lpsz);
                        CLSIDFromString((LPCOLESTR)lpsz, (LPCLSID)this + 7);
                      }
                      *((_DWORD *)this + 98) = a6;
                      *((_DWORD *)this + 88) = a5;
                      if ( (a5 & 0x70F00) == 0 )
                      {
                        *((_DWORD *)this + 82) |= 0x40u;
                      }
                      LODWORD(v28) = 8236;
                      ContentTypeString = StringCchPrintfW(v35, 256LL, L"%c%s%c", 8234LL, v32, v28);
                      if ( ContentTypeString >= 0 )
                      {
                        if ( !*a9 )
                        {
                          v17 = L"shell32.dll,0";
                        }
                        ContentTypeString = StringCchCopyW((char *)v36, 272LL, (char *)v17);
                        if ( ContentTypeString >= 0 )
                        {
                          v26 = *((_DWORD *)this + 88);
                          v32 = 0LL;
                          ContentTypeString = CAutoPlayHandlerChooser::GetContentTypeString(v25, v26, (WCHAR *)&v32);
                          if ( ContentTypeString >= 0 )
                          {
                            v34 = 0LL;
                            ContentTypeString = SHFormatResMessageArgAlloc(
                                                  (HMODULE)&_ImageBase,
                                                  0x26FAu,
                                                  (WCHAR *)&v34,
                                                  v32);
                            if ( ContentTypeString >= 0 )
                            {
                              ContentTypeString = CAutoPlayHandlerChooser::Init(this, v35, (char *)v34, v36);
                              if ( ContentTypeString >= 0 )
                              {
                                pv = 0LL;
                                ContentTypeString = SHFormatResMessageArgAlloc(
                                                      (HMODULE)&_ImageBase,
                                                      0x2708u,
                                                      (WCHAR *)&pv,
                                                      v32);
                                if ( ContentTypeString >= 0 )
                                {
                                  ContentTypeString = CAutoPlayHandlerChooser::SetToastText(
                                                        (LPVOID *)this,
                                                        (const unsigned __int16 *)pv);
                                  CoTaskMemFree(pv);
                                }
                              }
                              CoTaskMemFree(v34);
                            }
                            CoTaskMemFree(v32);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)ContentTypeString;
}
