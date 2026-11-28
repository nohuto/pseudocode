/*
 * XREFs of ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x1802857D4
 * Callers:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x180275A20 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180280978 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x180273A50 (-CanGroupView@CDefView@@UEAAHXZ.c)
 */

_BOOL8 __fastcall CDefView::_IsGroupedAndSortedByItemDateSpecialCase(CDefView *this, int *a2)
{
  BOOL v4; // esi
  __int64 v5; // rdi
  int v7; // [rsp+20h] [rbp-68h] BYREF
  __int64 v8; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[24]; // [rsp+48h] [rbp-40h] BYREF

  v7 = 0;
  v4 = 0;
  if ( !(unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 392))
    && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 162) + 24LL))(
         *((_QWORD *)this + 162),
         v9,
         &v7) >= 0
    && (unsigned int)operator==((__int64)v9, (__int64)&PKEY_ItemDate) )
  {
    v5 = *((_QWORD *)this + 162);
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 80LL))(
           v5,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v8) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, v10) >= 0 )
    {
      v4 = operator==((__int64)v10, (__int64)&PKEY_ItemDate) != 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  if ( a2 )
    *a2 = v7;
  return v4;
}
