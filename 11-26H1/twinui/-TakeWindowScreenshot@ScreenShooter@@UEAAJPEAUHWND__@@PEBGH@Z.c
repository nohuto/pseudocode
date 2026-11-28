/*
 * XREFs of ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z @ 0x180125740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800317F0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800F7608 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dc30067046315353dd0c17a4018dc571_____lambda_dc30067046315353dd0c17a4018dc571___ @ 0x180122364 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dc30067046315.c)
 *     _lambda_dc30067046315353dd0c17a4018dc571_::_lambda_dc30067046315353dd0c17a4018dc571_ @ 0x180122BB4 (_lambda_dc30067046315353dd0c17a4018dc571_--_lambda_dc30067046315353dd0c17a4018dc571_.c)
 *     ?_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180125D30 (-_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_PutOnClipboard@ScreenShooter@@AEAAJPEAUHBITMAP__@@@Z @ 0x180125FAC (-_PutOnClipboard@ScreenShooter@@AEAAJPEAUHBITMAP__@@@Z.c)
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ @ 0x1801264C8 (-_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ.c)
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x180126830 (-_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall ScreenShooter::TakeWindowScreenshot(
        ScreenShooter *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v6; // edi
  char *v9; // r12
  struct IUnknown **v10; // rax
  ScreenShooter *v11; // rcx
  bool IsCapturable; // bl
  ScreenShooter *v13; // rcx
  ScreenShooter *v14; // rcx
  HBITMAP v15; // rbx
  __int64 v16; // rax
  volatile signed __int32 **v17; // rax
  __int64 v18; // rdi
  HBITMAP v19; // rcx
  DWORD CurrentThreadId; // eax
  HBITMAP v22; // [rsp+38h] [rbp-29h] BYREF
  __int64 v23; // [rsp+40h] [rbp-21h] BYREF
  __int64 v24[3]; // [rsp+48h] [rbp-19h] BYREF
  char v25; // [rsp+60h] [rbp-1h]
  _BYTE v26[8]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v27[40]; // [rsp+70h] [rbp+Fh] BYREF

  v6 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    v9 = (char *)this - 104;
    v10 = (struct IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this - 104, &v22);
    IsCapturable = ScreenShooter::_IsCapturable(v11, a2, *v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
    if ( IsCapturable )
    {
      v22 = 0LL;
      v6 = ScreenShooter::_TakeScreenshot(a2, &v22);
      if ( v6 >= 0 )
      {
        v15 = v22;
        if ( a4 )
          ScreenShooter::_PutOnClipboard(v14, v22);
        v23 = (__int64)v15;
        memset(v24, 0, sizeof(v24));
        v25 = 0;
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v24,
               (__int64)a3,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v6 >= 0 )
        {
          v16 = lambda_dc30067046315353dd0c17a4018dc571_::_lambda_dc30067046315353dd0c17a4018dc571_(
                  (__int64)v26,
                  &v23,
                  v24,
                  (__int64)v9);
          v17 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dc30067046315353dd0c17a4018dc571_____lambda_dc30067046315353dd0c17a4018dc571___(
                  (volatile signed __int32 **)&v22,
                  v16);
          v18 = (__int64)*v17;
          *v17 = 0LL;
          v19 = v22;
          v23 = v18;
          if ( v22 )
          {
            v22 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release((volatile signed __int32 *)v19);
          }
          CurrentThreadId = GetCurrentThreadId();
          v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v18, 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
          if ( v6 >= 0 )
            v15 = 0LL;
          v22 = v15;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
      }
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v22);
    }
    else
    {
      return (unsigned int)ScreenShooter::_ShowProtectedContentMessage(v13);
    }
  }
  return (unsigned int)v6;
}
