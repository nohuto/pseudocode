/*
 * XREFs of ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z
 *     ?_PutOnClipboard@ScreenShooter@@AEAAJPEAUHBITMAP__@@@Z
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _lambda_dc30067046315353dd0c17a4018dc571_::_lambda_dc30067046315353dd0c17a4018dc571_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dc30067046315353dd0c17a4018dc571_____lambda_dc30067046315353dd0c17a4018dc571___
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
  char IsCapturable; // bl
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
  LPVOID v24[3]; // [rsp+48h] [rbp-19h] BYREF
  char v25; // [rsp+60h] [rbp-1h]
  _BYTE v26[8]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v27[40]; // [rsp+70h] [rbp+Fh] BYREF

  v6 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    v9 = (char *)this - 104;
    v10 = (struct IUnknown **)CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this - 13, &v22);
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
        {
          ScreenShooter::_PutOnClipboard(v14, v22);
        }
        v23 = (__int64)v15;
        memset(v24, 0, sizeof(v24));
        v25 = 0;
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v24,
               (__int64)a3,
               (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
        if ( v6 >= 0 )
        {
          v16 = lambda_dc30067046315353dd0c17a4018dc571_::_lambda_dc30067046315353dd0c17a4018dc571_(
                  (__int64)v26,
                  &v23,
                  (__int64 *)v24,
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
          {
            v15 = 0LL;
          }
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
