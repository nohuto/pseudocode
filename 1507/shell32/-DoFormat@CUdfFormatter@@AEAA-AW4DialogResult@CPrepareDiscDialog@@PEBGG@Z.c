/*
 * XREFs of ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x1803EEF54
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803EF7A4 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x180043EA4 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801F1814 (-CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z @ 0x18021234C (-OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z.c)
 *     ?StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1803EFA0C (-StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CUdfFormatter::DoFormat(int *a1, char *a2, __int16 a3)
{
  struct Shell32LoggingTelemetry *v6; // rax
  int v7; // esi
  char *v8; // rcx
  int Instance; // r15d
  unsigned int v10; // r13d
  IUnknown **v11; // r12
  HWND v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rax
  HWND phwnd; // [rsp+38h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C8h] BYREF
  MSG Msg; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v20[40]; // [rsp+78h] [rbp-90h] BYREF

  v6 = Shell32LoggingTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v20,
    *((_QWORD *)v6 + 1),
    (__int64)"FormatDiscUdf");
  v20[0] = &Shell32LoggingTelemetry::FormatDiscUdf::`vftable';
  Shell32LoggingTelemetry::FormatDiscUdf::StartActivity((Shell32LoggingTelemetry::FormatDiscUdf *)v20);
  v7 = 0;
  v8 = (char *)(*((_QWORD *)a1 + 1) + 148LL);
  a1[1] = 0;
  Instance = StringCchCopyW(v8, 260LL, a2);
  v10 = 2;
  if ( Instance >= 0 )
  {
    v11 = (IUnknown **)(a1 + 4);
    *(_WORD *)(*((_QWORD *)a1 + 1) + 668LL) = a3;
    Instance = CoCreateInstance(
                 &CLSID_ProgressDialog,
                 0LL,
                 1u,
                 &GUID_0c9fb851_e5c9_43eb_a370_f0677b13874c,
                 (LPVOID *)a1 + 2);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))(*v11)->lpVtbl[1].QueryInterface)(
                   *v11,
                   0LL,
                   64LL);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v11)->lpVtbl[2].QueryInterface)(*v11, 2LL);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v11)->lpVtbl[1].Release)(*v11, 12LL);
          if ( Instance >= 0 )
          {
            Instance = CDBurn_GetPlainCDIDList(*a1, (LPITEMIDLIST *)&pidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&phwnd);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, HWND, _QWORD))(*v11)->lpVtbl[2].Release)(
                             *v11,
                             0LL,
                             phwnd,
                             0LL);
                (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
              }
              CoTaskMemFree((LPVOID)pidl);
              if ( Instance >= 0 )
              {
                Instance = IUnknown_GetWindow(*v11, &phwnd);
                if ( Instance >= 0 )
                {
                  v12 = phwnd;
                  CUdfFormatter::s_rghwndCurrentWindowForDrives[*a1] = phwnd;
                  *(_QWORD *)(*((_QWORD *)a1 + 1) + 104LL) = v12;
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
    *(_QWORD *)(*((_QWORD *)a1 + 1) + 680LL) = CreateThread(0LL, 0LL, CUdfFormatter::s_FormatThreadProc, a1, 0, 0LL);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 1) + 680LL) )
    {
      while ( GetMessageW(&Msg, 0LL, 0, 0) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      WaitForSingleObject(*(HANDLE *)(*((_QWORD *)a1 + 1) + 680LL), 0xFFFFFFFF);
      CFormatEngine::OnFormatCompleted(*((CFormatEngine **)a1 + 1), (const unsigned __int16 *)0xC3C6);
    }
  }
  v13 = *((_QWORD *)a1 + 2);
  if ( v13 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 32LL))(*((_QWORD *)a1 + 2));
    v14 = *((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 2) = 0LL;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    CUdfFormatter::s_rghwndCurrentWindowForDrives[*a1] = 0LL;
  }
  v15 = *((_QWORD *)a1 + 1);
  if ( !*(_DWORD *)(v15 + 124) )
  {
    if ( *(_DWORD *)(v15 + 116) )
    {
      v7 = 1;
      v10 = 1;
    }
    else
    {
      v10 = 0;
      v7 = -2147467259;
    }
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v20, v7);
  v20[0] = &Shell32LoggingTelemetry::FormatDiscUdf::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v20);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v20);
  return v10;
}
