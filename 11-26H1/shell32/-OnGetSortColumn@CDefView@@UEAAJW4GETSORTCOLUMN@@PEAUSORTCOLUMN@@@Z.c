/*
 * XREFs of ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18003EC50
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?GetArrangeParam@CDefView@@UEAAJPEA_J@Z @ 0x180338380 (-GetArrangeParam@CDefView@@UEAAJPEA_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18003EDC0 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::OnGetSortColumn(__int64 a1, int a2, __int64 a3)
{
  int ArrangeMode; // ebp
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  ArrangeMode = CDefView::_GetArrangeMode(a1 - 344);
  v7 = *(_QWORD *)(a1 + 1040);
  if ( ArrangeMode == 1 )
  {
    if ( a2 == 1 )
    {
      v10 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 80LL))(
             v7,
             &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
             &v10);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, 0LL, a3);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      LODWORD(v10) = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, a3, &v10);
      *(_DWORD *)(a3 + 20) = (_DWORD)v10 != 0 ? 1 : -1;
    }
  }
  else
  {
    v10 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 80LL))(
           v7,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, 0LL, a3);
      if ( v8 >= 0 && ArrangeMode == 2 )
      {
        *(_OWORD *)a3 = *(_OWORD *)(a1 + 680);
        *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 696);
      }
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
