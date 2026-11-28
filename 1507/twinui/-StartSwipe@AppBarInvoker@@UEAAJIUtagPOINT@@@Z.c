/*
 * XREFs of ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18024BAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180241C88 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?CreateNubWindow@AppBarInvoker@@AEAAJXZ @ 0x18024ADBC (-CreateNubWindow@AppBarInvoker@@AEAAJXZ.c)
 *     ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x18024B02C (-DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x18024B200 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::StartSwipe(AppBarInvoker *this, __int64 a2, struct tagPOINT a3)
{
  HRESULT v4; // eax
  int v5; // ebx
  void *v6; // rdi
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r14
  int NubWindow; // eax
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  bool v14; // bl
  __int64 v15; // rdx
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v20; // [rsp+60h] [rbp+30h] BYREF
  struct tagPOINT v21; // [rsp+70h] [rbp+40h]
  __int64 v22; // [rsp+78h] [rbp+48h] BYREF

  v21 = a3;
  IUnknown_GetScaleFactor(*((IUnknown **)this - 1), (enum DEVICE_SCALE_FACTOR *)this + 20);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_EdgeUi,
         &GUID_63a5fe0c_6a0a_4708_a24a_252274cd0488,
         &ppvOut);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = ppvOut;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    v5 = (*(__int64 (__fastcall **)(void *, struct tagPOINT, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           v21,
           1LL,
           &v22);
    if ( v5 == -2147023728 )
      v5 = 0;
    if ( v5 < 0 )
    {
      v7 = (unsigned int)v5;
      v8 = 198LL;
LABEL_27:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)v7);
      goto LABEL_30;
    }
    if ( *((_BYTE *)this + 57) )
    {
      DestroyWindow(*((HWND *)this + 4));
      *((_BYTE *)this + 57) = 0;
      v9 = *((_QWORD *)this + 8);
      if ( v9 )
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)v9 + 104LL))(
               *((_QWORD *)this + 8),
               v22,
               &v20) >= 0
          && (_DWORD)v20 )
        {
          NubWindow = AppBarInvoker::FireEvent((__int64)this - 16, 0, 0);
          v5 = NubWindow;
          if ( NubWindow < 0 )
          {
            v8 = 212LL;
LABEL_26:
            v7 = (unsigned int)NubWindow;
            goto LABEL_27;
          }
          NubWindow = AppBarInvoker::FireEvent((__int64)this - 16, 1, 0);
          v5 = NubWindow;
          if ( NubWindow < 0 )
          {
            v8 = 213LL;
            goto LABEL_26;
          }
LABEL_29:
          v5 = 2;
          goto LABEL_30;
        }
      }
    }
    if ( !v22
      || !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 328LL))(v22, 5LL)
      && !(*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 328LL))(v22, 0LL) )
    {
      goto LABEL_29;
    }
    v11 = v22;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
            v11,
            0LL,
            &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
            &v20);
    v5 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, &v18);
      v5 = v12;
      if ( v12 >= 0 )
      {
        v14 = (int)IsWindowServiceSupported(v18, &SID_EdgeGesture) < 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        if ( !v14 )
        {
          AppBarInvoker::DismissAllLightDismiss((IUnknown **)this - 2);
          v15 = v22;
          *((struct tagPOINT *)this + 6) = v21;
          *((_BYTE *)this + 56) = 0;
          Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 8, v15);
          NubWindow = AppBarInvoker::CreateNubWindow((AppBarInvoker *)((char *)this - 16));
          v5 = NubWindow;
          if ( NubWindow >= 0 )
          {
            v5 = 0;
            goto LABEL_30;
          }
          v8 = 245LL;
          goto LABEL_26;
        }
        goto LABEL_29;
      }
      v13 = 231LL;
    }
    else
    {
      v13 = 228LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_30:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xBD,
    (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    (const char *)(unsigned int)v4);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
