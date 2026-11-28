/*
 * XREFs of ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180088950
 * Callers:
 *     ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180081370 (-OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180080730 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x180081130 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 */

__int64 __fastcall CWordWheel::OnSearchTextNotify(__int64 a1, const WCHAR *a2, const unsigned __int16 *a3, char a4)
{
  int v8; // ebx
  const WCHAR *v9; // r8
  __int64 (__fastcall *v10)(CDefView *, const struct _GUID *, const struct _GUID *, void **); // rdi
  int Service; // eax
  __int64 (__fastcall *v12)(CDefView *, const unsigned __int16 *, const unsigned __int16 *); // rdi
  int v13; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  const WCHAR *v17; // r8
  CDefView *v18; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v19[4]; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0;
  if ( (a4 & 0xB) != 0 )
  {
    v9 = *(const WCHAR **)(a1 + 16);
    if ( v9 )
    {
      if ( CompareStringOrdinal(a2, -1, v9, -1, 0) != 2 )
        goto LABEL_5;
    }
    else if ( *a2 )
    {
      goto LABEL_5;
    }
    if ( (a4 & 8) == 0 )
    {
      v8 = -2147467259;
      goto LABEL_13;
    }
LABEL_5:
    if ( (a4 & 1) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 8);
      v19[0] = 0LL;
      if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, _QWORD *))(v15 + 24))(
             a1 + 8,
             &IID_ITrackEvents,
             &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
             v19) >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 32LL))(v19[0]);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_z(v16, &ShellTraceId_WordWheel_UserKeypress_ChangeNotify_Info, a2);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v19);
    }
    v18 = 0LL;
    v10 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)(a1 + 8) + 24LL);
    if ( v10 == CDefView::QueryService )
      Service = CDefView::QueryService(
                  (CDefView *)(a1 + 8),
                  &IID_IFolderView,
                  &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
                  (void **)&v18);
    else
      Service = v10((CDefView *)(a1 + 8), &IID_IFolderView, &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059, (void **)&v18);
    v8 = Service;
    if ( Service >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(CDefView *, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v18 + 32LL);
      if ( v12 == CDefView::FilterByText )
        v13 = CDefView::FilterByText(v18, a2, a3);
      else
        v13 = v12(v18, a2, a3);
      v8 = v13;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
LABEL_13:
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  if ( (a4 & 4) != 0 )
  {
    v17 = *(const WCHAR **)(a1 + 16);
    if ( v17 && CompareStringOrdinal(a2, -1, v17, -1, 0) == 2 )
      *(_DWORD *)(a1 + 36) = 1;
  }
  else
  {
    if ( (a4 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 36) = 1;
      g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 24), 0LL);
    }
    return !g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 16), a2) ? 0x8007000E : 0;
  }
  return (unsigned int)v8;
}
