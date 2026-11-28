/*
 * XREFs of ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x180348E0C
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x18029A840 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18029A978 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x180347F30 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_GetCurrentSortColumnArray(
        CDefView *this,
        struct SORTCOLUMN *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int i; // ebx
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  memset_0(a2, 0, 0x60uLL);
  v7 = 0;
  v12 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 173) + 80LL))(
         *((_QWORD *)this + 173),
         &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         &v12) >= 0 )
  {
    v11 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
    for ( i = 0; i < v11; ++i )
    {
      if ( i >= 4 )
        break;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SORTCOLUMN *))(*(_QWORD *)v12 + 32LL))(v12, i, &a2[v7]);
      v10 = v7 + 1;
      if ( v9 < 0 )
        v10 = v7;
      v7 = v10;
    }
  }
  *a4 = v7;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
}
