/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_40a14c19f5373c4d7a131b9477baa70f___1_IPopupWindow___IPopupCommand_____lambda_40a14c19f5373c4d7a131b9477baa70f___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _ExecModernErrorDialogThreadProc(_DWORD *lpThreadParameter, __int64 a2, __int64 a3, __int64 a4)
{
  int inited; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  LPVOID v10; // rdi
  __int64 (__fastcall *v11)(LPVOID, _QWORD, __int64 *); // rbx
  __int64 *v12; // rax
  volatile int *v13; // rdx
  volatile int *v14; // rdi
  __int64 v15; // rcx
  volatile int *v16; // rsi
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  __int64 v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v22; // [rsp+50h] [rbp-B0h] BYREF
  volatile int *v23; // [rsp+58h] [rbp-A8h] BYREF
  volatile int *v24[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v25[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[256]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(ppv) = 1;
  LOBYTE(a4) = 1;
  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, (__int64)&_ImageBase, a3, a4, (__int64)ppv);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited >= 0 )
    {
      v20 = 0LL;
      inited = DUI70_RichTextCreate(0LL, 0LL, (__int64)&v20);
      if ( inited >= 0 )
      {
        LOBYTE(v6) = 1;
        DUI70_ElementSetAccessible(v20, v6);
        DUI70_ElementSetAccRole(v20, 41LL);
        DUI70_ElementSetID(v20, (__int64)L"ExecModernErrorDialogContentElement");
        DUI70_RichTextSetConstrainLayout(v20, 1LL);
        DUI70_ElementSetContentAlign(v20, 12LL);
        LoadStringW(g_hinst, lpThreadParameter[6], Buffer, 256);
        DUI70_ElementSetContentString(v20, (__int64)Buffer);
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        inited = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &v22);
        if ( inited >= 0 )
        {
          v8 = *((_QWORD *)lpThreadParameter + 1);
          if ( !v8 || (v9 = 1, (unsigned int)IsDesktopBandWindow(v8)) )
          {
            v9 = 9;
          }
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v22 + 24LL))(v22, v9);
          v21 = 0LL;
          v10 = v22;
          v11 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v22 + 72LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          inited = v11(v10, *((_QWORD *)lpThreadParameter + 1), &v21);
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 352LL))(v21, v20);
            if ( inited < 0 )
            {
              goto LABEL_24;
            }
            v20 = 0LL;
            LoadStringW(g_hinst, lpThreadParameter[5], v25, 128);
            (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v21 + 32LL))(v21, v25);
            v24[0] = lpThreadParameter;
            v12 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_40a14c19f5373c4d7a131b9477baa70f___1_IPopupWindow___IPopupCommand_____lambda_40a14c19f5373c4d7a131b9477baa70f___(
                    v19,
                    v24);
            v14 = (volatile int *)*v12;
            v19[1] = *v12;
            *v12 = 0LL;
            v15 = v19[0];
            if ( v19[0] )
            {
              v19[0] = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
                v15,
                v13);
            }
            if ( v14 )
            {
              v24[0] = v14;
              LODWORD(v19[0]) = 9740;
              Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(
                &v23,
                (int *)v19,
                (__int64 *)v24);
              v16 = v23;
              if ( v23 )
              {
                v24[0] = v23;
                inited = (*(__int64 (__fastcall **)(__int64, __int64, volatile int **))(*(_QWORD *)v21 + 64LL))(
                           v21,
                           1LL,
                           v24);
                if ( inited >= 0 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 88LL))(v21, 0LL);
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 120LL))(v21, 0LL);
                }
              }
              else
              {
                inited = -2147024882;
              }
              if ( v16 )
              {
                (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v16 + 16LL))(v16);
              }
            }
            else
            {
              inited = -2147024882;
            }
            if ( v14 )
            {
              (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v14 + 16LL))(v14);
            }
            if ( inited < 0 || (inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 272LL))(v21), inited < 0) )
            {
LABEL_24:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 296LL))(v21);
            }
            StartMessagePump();
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
        if ( v20 )
        {
          LOBYTE(v7) = 1;
          DUI70_ElementDestroy(v20, v7);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
      UnInitThread();
    }
    UnInitProcessPriv((__int64)&_ImageBase);
  }
  lpThreadParameter[7] = inited;
  return 0LL;
}
