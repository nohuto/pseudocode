/*
 * XREFs of ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18003F038
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18003F160 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CDefView::_IsGroupedAndSortedByItemDateSpecialCase(CDefView *this, int *a2)
{
  BOOL v4; // ebx
  int v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+40h] [rbp-30h]
  __int128 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]

  v6 = 0;
  v4 = 0;
  if ( !(unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 416)) )
  {
    rguid1 = 0LL;
    v9 = 0;
    if ( (*(int (__fastcall **)(_QWORD, GUID *, int *))(**((_QWORD **)this + 173) + 24LL))(
           *((_QWORD *)this + 173),
           &rguid1,
           &v6) >= 0
      && v9 == 100
      && IsEqualGUID(&rguid1, &PKEY_ItemDate.fmtid) )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 173) + 80LL))(
             *((_QWORD *)this + 173),
             &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
             &v7) >= 0 )
      {
        v10 = 0LL;
        v11 = 0LL;
        v4 = (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, &v10) >= 0
          && (unsigned int)operator==(&v10, &PKEY_ItemDate);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
    }
  }
  if ( a2 )
    *a2 = v6;
  return v4;
}
