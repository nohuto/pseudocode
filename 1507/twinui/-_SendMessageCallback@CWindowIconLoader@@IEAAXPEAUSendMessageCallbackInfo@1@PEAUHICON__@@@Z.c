/*
 * XREFs of ?_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z @ 0x18007D070
 * Callers:
 *     ?_SendMessageCallback@CWindowIconLoader@@KAXPEAUHWND__@@I_K_J@Z @ 0x18007CF60 (-_SendMessageCallback@CWindowIconLoader@@KAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IconLoaded@?$CIconLoadingNotificationCallback@V_lambda_e46e8091d457631d824766c9ae94d9d3_@@@@UEAAXPEAUHBITMAP__@@@Z @ 0x18007C9D0 (-IconLoaded@-$CIconLoadingNotificationCallback@V_lambda_e46e8091d457631d824766c9ae94d9d3_@@@@UEA.c)
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18007D580 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z @ 0x1801BF1A0 (--_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z.c)
 */

void __fastcall CWindowIconLoader::_SendMessageCallback(
        CWindowIconLoader *this,
        struct CWindowIconLoader::SendMessageCallbackInfo *a2,
        HICON a3)
{
  int v4; // ecx
  int v5; // ebp
  CWindowIconLoader::SendMessageCallbackInfo *v6; // rax
  CWindowIconLoader::SendMessageCallbackInfo *dwData; // rsi
  __int64 v8; // r14
  HWND v9; // rdi
  int (*v10)(CIconLoadingFunctions *__hidden, HWND, unsigned int, unsigned __int64, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64), unsigned __int64); // rbx
  int v11; // eax
  unsigned int v12; // edx
  int v13; // ebx
  int v14; // ecx
  int (*v15)(CIconLoadingFunctions *__hidden, HICON, const struct tagSIZE *, HBITMAP *); // rbp
  int v16; // eax
  int (__fastcall *v17)(__int64, void *); // rbp
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HBITMAP v19; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v19) = 0;
  v4 = *((_DWORD *)a2 + 2);
  if ( a3 )
  {
    v13 = 1;
    if ( v4 )
    {
      v14 = v4 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
          v13 = 4;
      }
      else
      {
        v13 = 6;
      }
    }
    else
    {
      v13 = 5;
    }
    if ( v13 > *((_DWORD *)this + 10) )
    {
      v15 = *(int (**)(CIconLoadingFunctions *__hidden, HICON, const struct tagSIZE *, HBITMAP *))(**((_QWORD **)this + 4)
                                                                                                 + 48LL);
      if ( v15 == CIconLoadingFunctions::ConvertIconToBitmap )
        v16 = CIconLoadingFunctions::ConvertIconToBitmap(
                *((CIconLoadingFunctions **)this + 4),
                a3,
                (const struct tagSIZE *)((char *)this + 44),
                &v19);
      else
        v16 = ((__int64 (__fastcall *)(_QWORD, HICON, char *, HBITMAP *))v15)(
                *((_QWORD *)this + 4),
                a3,
                (char *)this + 44,
                &v19);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x93,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          (const char *)(unsigned int)v16);
      }
      else
      {
        v17 = *(int (__fastcall **)(__int64, void *))(**((_QWORD **)this + 3) + 24LL);
        if ( v17 == CIconLoadingNotificationCallback<_lambda_e46e8091d457631d824766c9ae94d9d3_>::IconLoaded )
          CIconLoadingNotificationCallback<_lambda_e46e8091d457631d824766c9ae94d9d3_>::IconLoaded(
            *((_QWORD *)this + 3),
            v19);
        else
          v17(*((_QWORD *)this + 3), v19);
        *((_DWORD *)this + 10) = v13;
      }
    }
  }
  else
  {
    if ( v4 )
    {
      if ( v4 != 1 )
        return;
      v5 = 0;
    }
    else
    {
      v5 = 2;
    }
    v6 = (CWindowIconLoader::SendMessageCallbackInfo *)operator new(
                                                         0x10uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
    dwData = v6;
    if ( v6 )
    {
      *(_QWORD *)v6 = this;
      if ( this )
        (*(void (__fastcall **)(CWindowIconLoader *))(*(_QWORD *)this + 8LL))(this);
      *((_DWORD *)dwData + 2) = v5;
    }
    else
    {
      dwData = 0LL;
    }
    if ( dwData )
    {
      v8 = *((_QWORD *)this + 4);
      v9 = (HWND)*((_QWORD *)this + 2);
      v10 = *(int (**)(CIconLoadingFunctions *__hidden, HWND, unsigned int, unsigned __int64, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64), unsigned __int64))(*(_QWORD *)v8 + 24LL);
      if ( v10 == CIconLoadingFunctions::SendMessageCallbackW )
        v11 = SendMessageCallbackW(
                v9,
                0x7Fu,
                v5,
                0LL,
                (SENDASYNCPROC)CWindowIconLoader::_SendMessageCallback,
                (ULONG_PTR)dwData);
      else
        v11 = ((__int64 (__fastcall *)(__int64, HWND, __int64, _QWORD, _QWORD, void (__fastcall *)(HWND, __int64, CWindowIconLoader **, HICON), CWindowIconLoader::SendMessageCallbackInfo *))v10)(
                v8,
                v9,
                127LL,
                v5,
                0LL,
                CWindowIconLoader::_SendMessageCallback,
                dwData);
      if ( !v11 )
        CWindowIconLoader::SendMessageCallbackInfo::`scalar deleting destructor'(dwData, v12);
    }
  }
}
