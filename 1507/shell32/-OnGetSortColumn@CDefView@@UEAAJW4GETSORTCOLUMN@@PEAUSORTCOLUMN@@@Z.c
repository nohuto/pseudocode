/*
 * XREFs of ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x180085160
 * Callers:
 *     ?GetArrangeParam@CDefView@@UEAAJPEA_J@Z @ 0x180275460 (-GetArrangeParam@CDefView@@UEAAJPEA_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180280978 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180085118 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::OnGetSortColumn(__int64 a1, int a2, __int64 a3)
{
  int ArrangeMode; // eax
  __int64 v7; // rdi
  int v8; // r14d
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  ArrangeMode = CDefView::_GetArrangeMode((CDefView *)(a1 - 320));
  v7 = *(_QWORD *)(a1 + 976);
  v8 = ArrangeMode;
  if ( ArrangeMode == 1 )
  {
    if ( a2 != 1 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(
             *(_QWORD *)(a1 + 976),
             a3,
             &v11);
      *(_DWORD *)(a3 + 20) = (_DWORD)v11 != 0 ? 1 : -1;
      return (unsigned int)v9;
    }
    v11 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 80LL))(
           v7,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v11);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11 + 32LL))(v11, 0LL, a3);
  }
  else
  {
    v11 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 80LL))(
           v7,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11 + 32LL))(v11, 0LL, a3);
      if ( v9 >= 0 && v8 == 2 )
      {
        *(_OWORD *)a3 = *(_OWORD *)(a1 + 608);
        *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 624);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)v9;
}
