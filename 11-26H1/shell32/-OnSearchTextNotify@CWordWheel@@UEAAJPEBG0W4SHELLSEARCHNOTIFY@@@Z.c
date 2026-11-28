/*
 * XREFs of ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180141930
 * Callers:
 *     ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180340A70 (-OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180064494 (McTemplateU0z_EventWriteTransfer.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800E986C (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWordWheel::OnSearchTextNotify(__int64 a1, const WCHAR *a2, __int64 a3, char a4)
{
  int v8; // ebx
  const WCHAR *v9; // r8
  bool v10; // zf
  __int64 v11; // rcx
  __int64 *v12; // rbx
  __int64 v13; // rax
  const WCHAR *v14; // r8
  void *v15; // rbx
  HANDLE ProcessHeap; // rax
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF
  __int64 v20; // [rsp+40h] [rbp-28h] BYREF
  __int64 v21; // [rsp+48h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0;
  if ( (a4 & 0xB) == 0 )
    goto LABEL_29;
  v9 = *(const WCHAR **)(a1 + 24);
  if ( v9 )
    v10 = CompareStringOrdinal(a2, -1, v9, -1, 0) == 2;
  else
    v10 = *a2 == 0;
  if ( v10 && (a4 & 8) == 0 )
    return (unsigned int)-2147467259;
  if ( (a4 & 1) != 0 )
  {
    ppvOut = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, void **))(*(_QWORD *)(a1 + 8) + 24LL))(
           a1 + 8,
           &IID_ITrackEvents,
           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EventWriteTransfer(v11, (__int64)&ShellTraceId_WordWheel_UserKeypress_ChangeNotify_Info, a2);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
  v21 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)(a1 + 8) + 24LL))(
         a1 + 8,
         &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
         &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
         &v21) < 0 )
  {
    v12 = (__int64 *)(a1 + 8);
  }
  else
  {
    punk = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v21 + 104LL))(
           v21,
           &GUID_00020400_0000_0000_c000_000000000046,
           &punk) < 0 )
    {
      v12 = (__int64 *)(a1 + 8);
    }
    else
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) < 0
        || (phwnd = 0LL, IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd) < 0) )
      {
        v12 = (__int64 *)(a1 + 8);
      }
      else
      {
        PostMessageW(phwnd, 0x420u, 0LL, 0LL);
        v12 = (__int64 *)(a1 + 8);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  }
  v13 = *v12;
  v20 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(v13 + 24))(
         a1 + 8,
         &IID_IFolderView,
         &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
         &v20);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int64))(*(_QWORD *)v20 + 32LL))(v20, a2, a3);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
  if ( v8 >= 0 )
  {
LABEL_29:
    if ( (a4 & 4) != 0 )
    {
      v14 = *(const WCHAR **)(a1 + 24);
      if ( v14 && CompareStringOrdinal(a2, -1, v14, -1, 0) == 2 )
        *(_DWORD *)(a1 + 44) = 1;
    }
    else
    {
      if ( (a4 & 8) != 0 )
      {
        *(_DWORD *)(a1 + 44) = 1;
        v15 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 32), 0LL);
        if ( v15 )
        {
          ProcessHeap = GetProcessHeap();
          CCv6s_HeapFree(ProcessHeap, v15);
        }
      }
      return !Str_SetPtrW((LPWSTR *)(a1 + 24), a2) ? 0x8007000E : 0;
    }
  }
  return (unsigned int)v8;
}
