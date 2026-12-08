/*
 * XREFs of ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z
 * Callers:
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z
 *     ?ResultFromLastError@@YAJXZ
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatResMessageArgAlloc
 *     WPP_SF_S
 */

__int64 __fastcall CAutoplayDialog::InitNoContentAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9)
{
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  int Instance; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  HANDLE EventW; // rax
  HANDLE v19; // rax
  _QWORD *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int16 *v24; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v25; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v26; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+20h] BYREF

  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control[1].Logger, 0x16u, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids, a4);
  }
  Instance = _AllocString<CTCoAllocPolicy>((__int64)v13, (__int64)a2, a4, (HSTRING_HEADER *)((char *)this + 16));
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (RTL_SRWLOCK *)this + 47,
      (struct IWICBitmapSource *)a2);
    *((_DWORD *)this + 82) = a5;
    *((_DWORD *)this + 106) = a6;
    *((struct _GUID *)this + 7) = *a3;
    if ( StringFromGUID2((const GUID *const)this + 7, (LPOLESTR)this + 16, 39) )
    {
      Instance = 0;
      if ( a7 )
      {
        Instance = _AllocString<CTCoAllocPolicy>(v16, v15, a7, (HSTRING_HEADER *)this + 18);
      }
      if ( a8 )
      {
        Instance = _AllocString<CTCoAllocPolicy>(v16, v15, a8, (HSTRING_HEADER *)this + 1);
      }
      if ( Instance >= 0 )
      {
        if ( !a9
          || (v17 = _AllocString<CTCoAllocPolicy>(v16, v15, a9, (HSTRING_HEADER *)((char *)this + 440)),
              *((_DWORD *)this + 82) |= 4u,
              Instance = v17,
              v17 >= 0) )
        {
          EventW = CreateEventW(0LL, 1, 0, 0LL);
          *((_QWORD *)this + 45) = EventW;
          if ( EventW || (Instance = ResultFromLastError(), Instance >= 0) )
          {
            v19 = CreateEventW(0LL, 1, 0, 0LL);
            *((_QWORD *)this + 46) = v19;
            if ( v19 || (Instance = ResultFromLastError(), Instance >= 0) )
            {
              v20 = (_QWORD *)((char *)this + 408);
              Instance = CoCreateInstance(
                           &CLSID_AutoplayDeviceHandler,
                           0LL,
                           3u,
                           &GUID_a74de05b_c901_4506_a161_7f66e5f908f9,
                           (LPVOID *)this + 51);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(*(_QWORD *)*v20 + 24LL))(
                             *v20,
                             a4);
                if ( Instance >= 0 )
                {
                  v21 = *v20;
                  v26 = 0LL;
                  Instance = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v21 + 72LL))(
                               v21,
                               &v26);
                  if ( Instance >= 0 )
                  {
                    v22 = *v20;
                    v25 = 0LL;
                    Instance = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v22 + 64LL))(
                                 v22,
                                 &v25);
                    if ( Instance >= 0 )
                    {
                      v24 = 0LL;
                      Instance = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26FBu, (WCHAR *)&v24);
                      if ( Instance >= 0 )
                      {
                        Instance = CAutoPlayHandlerChooser::Init(this, v26, (char *)v24, v25);
                        if ( Instance >= 0 )
                        {
                          pv = 0LL;
                          Instance = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x2707u, (WCHAR *)&pv);
                          if ( Instance >= 0 )
                          {
                            Instance = CAutoPlayHandlerChooser::SetToastText(
                                         (LPVOID *)this,
                                         (const unsigned __int16 *)pv);
                            CoTaskMemFree(pv);
                          }
                        }
                        CoTaskMemFree(v24);
                      }
                      CoTaskMemFree(v25);
                    }
                    CoTaskMemFree(v26);
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Instance;
}
