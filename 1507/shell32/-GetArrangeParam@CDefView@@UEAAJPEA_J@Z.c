/*
 * XREFs of ?GetArrangeParam@CDefView@@UEAAJPEA_J@Z @ 0x180275460
 * Callers:
 *     <none>
 * Callees:
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x180085160 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::GetArrangeParam(CDefView *this, __int64 *a2)
{
  int SortColumn; // r8d
  unsigned int v6; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[24]; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  SortColumn = CDefView::OnGetSortColumn((__int64)this + 296, 0, (__int64)v7);
  if ( SortColumn >= 0 )
  {
    SortColumn = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, unsigned int *))(**((_QWORD **)this + 159) + 216LL))(
                   *((_QWORD *)this + 159),
                   2LL,
                   v7,
                   &v6);
    if ( SortColumn >= 0 )
      *a2 = v6;
  }
  return (unsigned int)SortColumn;
}
