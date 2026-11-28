/*
 * XREFs of ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x180273590
 * Callers:
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x18027F38C (-_ArrangeByCommandId@CDefView@@AEAAXI@Z.c)
 * Callees:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180085118 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x180273A50 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18027F43C (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x180282B8C (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 */

__int64 __fastcall CDefView::ArrangeByColumn(CDefView *a1, int a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v5; // r12d
  __int64 v8; // rdx
  unsigned int v9; // r8d
  unsigned int v11; // [rsp+20h] [rbp-B8h] BYREF
  int v12; // [rsp+24h] [rbp-B4h] BYREF
  _BYTE v13[24]; // [rsp+28h] [rbp-B0h] BYREF
  struct SORTCOLUMN v14; // [rsp+40h] [rbp-98h] BYREF

  v3 = 0;
  v5 = 0;
  if ( !(unsigned int)CDefView::CanGroupView(a1) )
    return CDefView::_ArrangeByMode((char *)a1 - 392, v8, a3, v5);
  if ( a2 != 1 )
    return CDefView::_ArrangeByMode((char *)a1 - 392, v8, a3, v5);
  v5 = 1;
  if ( (unsigned int)CDefView::_GetArrangeMode((CDefView *)((char *)a1 - 392)) != 1 )
    return CDefView::_ArrangeByMode((char *)a1 - 392, v8, a3, v5);
  if ( (*(int (__fastcall **)(_QWORD *, _BYTE *, int *))(**((_QWORD **)a1 + 113) + 24LL))(
         *((_QWORD **)a1 + 113),
         v13,
         &v12) < 0 )
    return CDefView::_ArrangeByMode((char *)a1 - 392, v8, a3, v5);
  CDefView::_GetCurrentSortColumnArray((CDefView *)((char *)a1 - 392), &v14, v9, &v11);
  if ( !v11 || (unsigned int)operator==((__int64)&v14, (__int64)v13) || !(unsigned int)operator==(a3, (__int64)v13) )
    return CDefView::_ArrangeByMode((char *)a1 - 392, v8, a3, v5);
  LOBYTE(v3) = v12 == 0;
  return (*(__int64 (__fastcall **)(_QWORD *, _BYTE *, _QWORD))(**((_QWORD **)a1 + 113) + 32LL))(
           *((_QWORD **)a1 + 113),
           v13,
           v3);
}
