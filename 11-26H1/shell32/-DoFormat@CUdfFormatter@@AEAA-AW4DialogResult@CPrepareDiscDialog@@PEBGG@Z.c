/*
 * XREFs of ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x1803CAB74
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803CB404 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QEAAXXZ @ 0x18021D10C (-StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C2558 (-CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802D3768 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param_ea_1802D3768.c)
 *     ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z @ 0x1802D62BC (-OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D6C14 (-Stop@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1FormatDiscUdf@Shell32LoggingTelemetry@@QEAA@XZ @ 0x1803CAB48 (--1FormatDiscUdf@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUdfFormatter::DoFormat(int *a1, unsigned __int16 *a2, __int16 a3)
{
  int Instance; // ebx
  int v7; // esi
  unsigned int v8; // r15d
  IUnknown **v9; // r14
  HWND v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  MSG Msg; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19[42]; // [rsp+70h] [rbp-90h] BYREF

  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"FormatDiscUdf");
  v19[0] = (__int64)&Shell32LoggingTelemetry::FormatDiscUdf::`vftable';
  Shell32LoggingTelemetry::FormatDiscUdf::StartActivity((Shell32LoggingTelemetry::FormatDiscUdf *)v19);
  a1[1] = 0;
  Instance = StringCchCopyW((unsigned __int16 *)(*((_QWORD *)a1 + 1) + 148LL), 0x104uLL, a2);
  v7 = 1;
  v8 = 2;
  if ( Instance >= 0 )
  {
    *(_WORD *)(*((_QWORD *)a1 + 1) + 668LL) = a3;
    v9 = (IUnknown **)(a1 + 4);
    Instance = CoCreateInstance(
                 &CLSID_ProgressDialog,
                 0LL,
                 1u,
                 &GUID_0c9fb851_e5c9_43eb_a370_f0677b13874c,
                 (LPVOID *)a1 + 2);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))(*v9)->lpVtbl[1].QueryInterface)(*v9, 0LL, 64LL);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v9)->lpVtbl[2].QueryInterface)(*v9, 2LL);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v9)->lpVtbl[1].Release)(*v9, 12LL);
          if ( Instance >= 0 )
          {
            pidl = 0LL;
            Instance = CDBurn_GetPlainCDIDList(*a1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
            if ( Instance >= 0 )
            {
              phwnd = 0LL;
              Instance = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&phwnd);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, HWND, _QWORD))(*v9)->lpVtbl[2].Release)(
                             *v9,
                             0LL,
                             phwnd,
                             0LL);
                (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
              }
              ILFree((LPITEMIDLIST)pidl);
              if ( Instance >= 0 )
              {
                phwnd = 0LL;
                Instance = IUnknown_GetWindow(*v9, &phwnd);
                if ( Instance >= 0 )
                {
                  v10 = phwnd;
                  CUdfFormatter::s_rghwndCurrentWindowForDrives[*a1] = phwnd;
                  *(_QWORD *)(*((_QWORD *)a1 + 1) + 104LL) = v10;
                  if ( !GetWindowLongPtrW(phwnd, -21) )
                    SetWindowLongPtrW(phwnd, -21, *(unsigned __int16 *)a1 | 0x7F1C0000LL);
                }
              }
            }
          }
        }
      }
    }
  }
  a1[6] = GetCurrentThreadId();
  if ( Instance >= 0 )
  {
    v11 = *((_QWORD *)a1 + 1);
    *(_QWORD *)(v11 + 680) = CreateThread(0LL, 0LL, CUdfFormatter::s_FormatThreadProc, a1, 0, 0LL);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 1) + 680LL) )
    {
      memset(&Msg, 0, sizeof(Msg));
      while ( GetMessageW(&Msg, 0LL, 0, 0) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      WaitForSingleObject(*(HANDLE *)(*((_QWORD *)a1 + 1) + 680LL), 0xFFFFFFFF);
      CFormatEngine::OnFormatCompleted(*((CFormatEngine **)a1 + 1), (const unsigned __int16 *)0xC3C6);
    }
  }
  v12 = *((_QWORD *)a1 + 2);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
    v13 = *((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 2) = 0LL;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    CUdfFormatter::s_rghwndCurrentWindowForDrives[*a1] = 0LL;
  }
  v14 = *((_QWORD *)a1 + 1);
  if ( *(_DWORD *)(v14 + 124) )
  {
    v7 = 0;
  }
  else if ( *(_DWORD *)(v14 + 116) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    v7 = -2147467259;
  }
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v19, v7);
  Shell32LoggingTelemetry::FormatDiscUdf::~FormatDiscUdf((Shell32LoggingTelemetry::FormatDiscUdf *)v19);
  return v8;
}
