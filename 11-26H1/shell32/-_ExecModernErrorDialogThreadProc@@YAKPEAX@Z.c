/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x18035BB50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_40a14c19f5373c4d7a131b9477baa70f___1_IPopupWindow___IPopupCommand_____lambda_40a14c19f5373c4d7a131b9477baa70f___ @ 0x18035AF84 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IPopupCom.c)
 *     ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z @ 0x18035B014 (--$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _ExecModernErrorDialogThreadProc(_DWORD *a1, __int64 a2, __int64 a3)
{
  HRESULT inited; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  LPVOID v9; // rdi
  __int64 (__fastcall *v10)(LPVOID, _QWORD, __int64 *); // rbx
  __int64 *v11; // rax
  volatile int *v12; // rdx
  volatile int *v13; // rdi
  __int64 v14; // rcx
  volatile int *v15; // rsi
  __int64 v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  volatile int *v21; // [rsp+58h] [rbp-A8h] BYREF
  volatile int *v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v23[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[256]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited >= 0 )
    {
      v18 = 0LL;
      inited = DUI70_RichTextCreate(0LL, 0LL, &v18);
      if ( inited >= 0 )
      {
        LOBYTE(v5) = 1;
        DUI70_ElementSetAccessible(v18, v5);
        DUI70_ElementSetAccRole(v18, 41LL);
        DUI70_ElementSetID(v18, L"ExecModernErrorDialogContentElement");
        DUI70_RichTextSetConstrainLayout(v18, 1LL);
        DUI70_ElementSetContentAlign(v18, 12LL);
        LoadStringW(g_hinst, a1[6], Buffer, 256);
        DUI70_ElementSetContentString(v18, Buffer);
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        inited = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
        if ( inited >= 0 )
        {
          if ( !*((_QWORD *)a1 + 1) || (v8 = 1, (unsigned int)IsDesktopBandWindow()) )
            v8 = 9;
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v8);
          v19 = 0LL;
          v9 = ppv;
          v10 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 72LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          inited = v10(v9, *((_QWORD *)a1 + 1), &v19);
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 352LL))(v19, v18);
            if ( inited < 0 )
              goto LABEL_24;
            v18 = 0LL;
            LoadStringW(g_hinst, a1[5], v23, 128);
            (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v19 + 32LL))(v19, v23);
            v22[0] = a1;
            v11 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_40a14c19f5373c4d7a131b9477baa70f___1_IPopupWindow___IPopupCommand_____lambda_40a14c19f5373c4d7a131b9477baa70f___(
                    v17,
                    v22);
            v13 = (volatile int *)*v11;
            v17[1] = *v11;
            *v11 = 0LL;
            v14 = v17[0];
            if ( v17[0] )
            {
              v17[0] = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
                v14,
                v12);
            }
            if ( v13 )
            {
              v22[0] = v13;
              LODWORD(v17[0]) = 9740;
              Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(
                &v21,
                (int *)v17,
                (__int64 *)v22);
              v15 = v21;
              if ( v21 )
              {
                v22[0] = v21;
                inited = (*(__int64 (__fastcall **)(__int64, __int64, volatile int **))(*(_QWORD *)v19 + 64LL))(
                           v19,
                           1LL,
                           v22);
                if ( inited >= 0 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 88LL))(v19, 0LL);
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 120LL))(v19, 0LL);
                }
              }
              else
              {
                inited = -2147024882;
              }
              if ( v15 )
                (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v15 + 16LL))(v15);
            }
            else
            {
              inited = -2147024882;
            }
            if ( v13 )
              (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( inited < 0 || (inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 272LL))(v19), inited < 0) )
LABEL_24:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 296LL))(v19);
            StartMessagePump();
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
        if ( v18 )
        {
          LOBYTE(v7) = 1;
          DUI70_ElementDestroy(v18, v7);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      UnInitThread(v6);
    }
    UnInitProcessPriv(&_ImageBase);
  }
  a1[7] = inited;
  return 0LL;
}
