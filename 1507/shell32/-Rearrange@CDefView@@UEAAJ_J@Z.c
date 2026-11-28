/*
 * XREFs of ?Rearrange@CDefView@@UEAAJ_J@Z @ 0x18027A900
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18027F43C (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 */

__int64 __fastcall CDefView::Rearrange(CDefView *this, unsigned __int16 a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  _BYTE v6[24]; // [rsp+20h] [rbp-38h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**((_QWORD **)this + 159) + 208LL))(
         *((_QWORD *)this + 159),
         2LL,
         a2,
         v6);
  if ( v4 >= 0 )
    CDefView::_ArrangeByMode((char *)this - 24, v3, v6, 0LL);
  return (unsigned int)v4;
}
