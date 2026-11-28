/*
 * XREFs of ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x18007D1F0
 * Callers:
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x1800B20C0 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ObservableProperty@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAAAEBV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@AEBV123@@Z @ 0x18007CA8C (--4-$ObservableProperty@V-$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAAAEBV-$ComPtr@UIWICBitmap@@@.c)
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18007D580 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z @ 0x1801BF1A0 (--_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CWindowIconLoader::RuntimeClassInitialize(
        CWindowIconLoader *this,
        struct IWin32ApplicationView *a2,
        const struct tagSIZE *a3,
        struct IIconLoaderNotifications *a4,
        struct IIconLoadingFunctions *a5)
{
  __int64 v9; // rbx
  struct IIconLoadingFunctions *v10; // rdi
  __int64 v11; // rbx
  HWND *v12; // r13
  int v13; // eax
  unsigned int v14; // ebx
  unsigned __int64 (__fastcall *v15)(CIconLoadingFunctions *__hidden, HWND, int); // rbx
  HICON ClassLongPtrW; // rax
  int v17; // r15d
  CIconLoadingFunctions *v18; // rdi
  int (*v19)(CIconLoadingFunctions *__hidden, HICON, const struct tagSIZE *, HBITMAP *); // rsi
  int v20; // eax
  HGDIOBJ v21; // rbx
  __int64 v22; // r12
  int (__fastcall *v23)(__int64, void *); // rdi
  __int64 v24; // rsi
  int v25; // eax
  __int64 *v26; // rax
  CWindowIconLoader::SendMessageCallbackInfo *v27; // rax
  CWindowIconLoader::SendMessageCallbackInfo *dwData; // rdi
  __int64 v29; // rsi
  HWND v30; // r14
  int (*v31)(CIconLoadingFunctions *__hidden, HWND, unsigned int, unsigned __int64, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64), unsigned __int64); // rbx
  int v32; // eax
  unsigned int v33; // edx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rax
  int v38; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HGDIOBJ ho; // [rsp+70h] [rbp+30h] BYREF

  LODWORD(ho) = 0;
  if ( *((struct IIconLoaderNotifications **)this + 3) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct IIconLoaderNotifications *))(*(_QWORD *)a4 + 8LL))(a4);
    v9 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a4;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = a5;
  if ( *((struct IIconLoadingFunctions **)this + 4) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(struct IIconLoadingFunctions *))(*(_QWORD *)a5 + 8LL))(a5);
    v11 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v10;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  *(struct tagSIZE *)((char *)this + 44) = *a3;
  v12 = (HWND *)((char *)this + 16);
  v13 = (*(__int64 (__fastcall **)(struct IWin32ApplicationView *, char *))(*(_QWORD *)a2 + 24LL))(
          a2,
          (char *)this + 16);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x39,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  else
  {
    v15 = *(unsigned __int64 (__fastcall **)(CIconLoadingFunctions *__hidden, HWND, int))(**((_QWORD **)this + 4) + 32LL);
    if ( v15 == CIconLoadingFunctions::GetClassLongPtrW )
      ClassLongPtrW = (HICON)GetClassLongPtrW(*v12, -14);
    else
      ClassLongPtrW = (HICON)v15(*((CIconLoadingFunctions **)this + 4), *v12, -14);
    ho = 0LL;
    v17 = 0;
    if ( ClassLongPtrW )
    {
      v18 = (CIconLoadingFunctions *)*((_QWORD *)this + 4);
      v19 = *(int (**)(CIconLoadingFunctions *__hidden, HICON, const struct tagSIZE *, HBITMAP *))(*(_QWORD *)v18 + 48LL);
      v20 = v19 == CIconLoadingFunctions::ConvertIconToBitmap
          ? CIconLoadingFunctions::ConvertIconToBitmap(
              v18,
              ClassLongPtrW,
              (const struct tagSIZE *)((char *)this + 44),
              (HBITMAP *)&ho)
          : ((__int64 (__fastcall *)(_QWORD, HICON, char *, HGDIOBJ *))v19)(
              *((_QWORD *)this + 4),
              ClassLongPtrW,
              (char *)this + 44,
              &ho);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x43,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          (const char *)(unsigned int)v20);
      else
        v17 = 3;
      v21 = ho;
      if ( ho )
        goto LABEL_20;
    }
    v35 = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64))(**((_QWORD **)this + 4) + 32LL))(
            *((_QWORD *)this + 4),
            *v12,
            4294967262LL);
    if ( v35 )
    {
      v36 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, HGDIOBJ *))(**((_QWORD **)this + 4) + 48LL))(
              *((_QWORD *)this + 4),
              v35,
              (char *)this + 44,
              &ho);
      if ( v36 >= 0 )
        v17 = 2;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4F,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          (const char *)(unsigned int)v36);
    }
    v21 = ho;
    if ( ho )
      goto LABEL_20;
    v37 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 4) + 40LL))(
            *((_QWORD *)this + 4),
            0LL,
            32517LL);
    if ( v37 )
    {
      v38 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, HGDIOBJ *))(**((_QWORD **)this + 4) + 48LL))(
              *((_QWORD *)this + 4),
              v37,
              (char *)this + 44,
              &ho);
      if ( v38 >= 0 )
        v17 = 1;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5C,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          (const char *)(unsigned int)v38);
    }
    v21 = ho;
    if ( ho )
    {
LABEL_20:
      v22 = *((_QWORD *)this + 3);
      v23 = *(int (__fastcall **)(__int64, void *))(*(_QWORD *)v22 + 24LL);
      if ( v23 == CIconLoadingNotificationCallback<_lambda_e46e8091d457631d824766c9ae94d9d3_>::IconLoaded )
      {
        a5 = 0LL;
        v24 = *(_QWORD *)(v22 + 32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
        v25 = (*(__int64 (__fastcall **)(__int64, HGDIOBJ, _QWORD, __int64, struct IIconLoadingFunctions **))(*(_QWORD *)v24 + 168LL))(
                v24,
                v21,
                0LL,
                1LL,
                &a5);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x82,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
            (const char *)(unsigned int)v25);
        }
        else
        {
          v26 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v22 + 16) + 32LL))(*(_QWORD *)(v22 + 16));
          ObservableProperty<Microsoft::WRL::ComPtr<IWICBitmap>>::operator=(v26, (__int64 *)&a5);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
        if ( v21 )
          DeleteObject(v21);
      }
      else
      {
        v23(*((_QWORD *)this + 3), v21);
      }
      *((_DWORD *)this + 10) = v17;
    }
    v27 = (CWindowIconLoader::SendMessageCallbackInfo *)operator new(
                                                          0x10uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
    dwData = v27;
    if ( v27 )
    {
      *(_QWORD *)v27 = this;
      (*(void (__fastcall **)(CWindowIconLoader *))(*(_QWORD *)this + 8LL))(this);
      *((_DWORD *)dwData + 2) = 1;
    }
    else
    {
      dwData = 0LL;
    }
    if ( dwData )
    {
      v29 = *((_QWORD *)this + 4);
      v30 = *v12;
      v31 = *(int (**)(CIconLoadingFunctions *__hidden, HWND, unsigned int, unsigned __int64, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64), unsigned __int64))(*(_QWORD *)v29 + 24LL);
      if ( v31 == CIconLoadingFunctions::SendMessageCallbackW )
        v32 = SendMessageCallbackW(
                v30,
                0x7Fu,
                1uLL,
                0LL,
                (SENDASYNCPROC)CWindowIconLoader::_SendMessageCallback,
                (ULONG_PTR)dwData);
      else
        v32 = ((__int64 (__fastcall *)(__int64, HWND, __int64))v31)(v29, v30, 127LL);
      if ( !v32 )
        CWindowIconLoader::SendMessageCallbackInfo::`scalar deleting destructor'(dwData, v33);
    }
    return 0LL;
  }
}
