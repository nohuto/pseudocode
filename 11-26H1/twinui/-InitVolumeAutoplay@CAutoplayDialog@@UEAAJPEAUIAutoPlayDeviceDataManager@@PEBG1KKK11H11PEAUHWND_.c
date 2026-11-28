/*
 * XREFs of ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x180165FF0
 * Callers:
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801617C0 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18005CBE4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x18005ED80 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18008F868 (SHFormatResMessageArgAlloc.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800930A0 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x180104738 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x180163118 (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x180163CBC (-SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z.c)
 *     WPP_SF_SSDDD @ 0x18016A354 (WPP_SF_SSDDD.c)
 */

__int64 __fastcall CAutoplayDialog::InitVolumeAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const WCHAR *a3,
        const WCHAR *a4,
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
  unsigned __int16 *v29; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v31; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v32[256]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v33[272]; // [rsp+260h] [rbp+160h] BYREF

  v29 = a8;
  pv = a12;
  v31 = (unsigned __int16 *)a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_SSDDD(*((_QWORD *)WPP_GLOBAL_Control + 7), (_DWORD)a2, (_DWORD)a3, (_DWORD)a3, (__int64)a4, a5, a6, a7);
    a2 = (struct IAutoPlayDeviceDataManager *)v31;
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
          v18 = *(unsigned __int16 *)a4;
          if ( (unsigned int)(v18 - 97) <= 0x19 || (unsigned int)(v18 - 65) <= 0x19 )
          {
            Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
              (__int64 *)this + 47,
              (__int64)a2);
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
                  || (ContentTypeString = _AllocString<CTCoAllocPolicy>(v22, v21, (const WCHAR *)pv, (_QWORD *)this + 3),
                      ContentTypeString >= 0) )
                {
                  ContentTypeString = _AllocString<CTCoAllocPolicy>(v22, v21, a3, (_QWORD *)this + 2);
                  if ( ContentTypeString >= 0 )
                  {
                    ContentTypeString = _AllocString<CTCoAllocPolicy>(v24, v23, a4, (_QWORD *)this + 42);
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
                        *((_DWORD *)this + 82) |= 0x40u;
                      LODWORD(v28) = 8236;
                      ContentTypeString = StringCchPrintfW(v32, 256LL, L"%c%s%c", 8234LL, v29, v28);
                      if ( ContentTypeString >= 0 )
                      {
                        if ( !*a9 )
                          v17 = L"shell32.dll,0";
                        ContentTypeString = StringCchCopyW((char *)v33, 272LL, (char *)v17);
                        if ( ContentTypeString >= 0 )
                        {
                          v26 = *((_DWORD *)this + 88);
                          v29 = 0LL;
                          ContentTypeString = CAutoPlayHandlerChooser::GetContentTypeString(v25, v26, &v29);
                          if ( ContentTypeString >= 0 )
                          {
                            v31 = 0LL;
                            ContentTypeString = SHFormatResMessageArgAlloc(
                                                  (__int64)&_ImageBase,
                                                  9978LL,
                                                  (__int64)&v31,
                                                  v29);
                            if ( ContentTypeString >= 0 )
                            {
                              ContentTypeString = CAutoPlayHandlerChooser::Init(this, v32, (const WCHAR *)v31, v33);
                              if ( ContentTypeString >= 0 )
                              {
                                pv = 0LL;
                                ContentTypeString = SHFormatResMessageArgAlloc(
                                                      (__int64)&_ImageBase,
                                                      9992LL,
                                                      (__int64)&pv,
                                                      v29);
                                if ( ContentTypeString >= 0 )
                                {
                                  ContentTypeString = CAutoPlayHandlerChooser::SetToastText(
                                                        (LPVOID *)this,
                                                        (const WCHAR *)pv);
                                  CoTaskMemFree(pv);
                                }
                              }
                              CoTaskMemFree(v31);
                            }
                            CoTaskMemFree(v29);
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
