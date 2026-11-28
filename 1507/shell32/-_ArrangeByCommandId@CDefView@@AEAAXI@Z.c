/*
 * XREFs of ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x18027F38C
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x180273590 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 */

void __fastcall CDefView::_ArrangeByCommandId(CDefView *this, int a2)
{
  int v3; // ecx
  int v4; // esi
  _BYTE v5[24]; // [rsp+20h] [rbp-38h] BYREF

  v3 = 30211;
  v4 = 1;
  if ( (unsigned int)(a2 - 31492) <= 0xFB )
  {
    v3 = 31492;
    v4 = 0;
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**((_QWORD **)this + 162) + 208LL))(
         *((_QWORD *)this + 162),
         1LL,
         (unsigned int)(a2 - v3),
         v5) >= 0 )
    CDefView::ArrangeByColumn((CDefView *)((char *)this + 392), v4, (__int64)v5);
}
