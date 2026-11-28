/*
 * XREFs of ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180202CF8
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18006D780 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::_CreateAssocForClassOrKey(CShellExecute *this, struct IAssociationArray **a2)
{
  HRESULT v4; // esi
  HRESULT v5; // eax
  CLSID v7; // [rsp+30h] [rbp-38h] BYREF
  void *v8; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0LL;
  v7 = CLSID_QueryAssociations;
  v4 = AssocCreate(&v7, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v8);
  if ( v4 < 0 )
    return (unsigned int)v4;
  if ( (*((_BYTE *)this + 176) & 3) == 3 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           0LL,
           *((_QWORD *)this + 14),
           0LL);
LABEL_6:
    v4 = v5;
    goto LABEL_7;
  }
  if ( (*((_DWORD *)this + 44) & 0x10003) == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           *((_QWORD *)this + 13),
           0LL,
           0LL);
    goto LABEL_6;
  }
LABEL_7:
  if ( v4 >= 0 )
    v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IAssociationArray **))v8)(
           v8,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           a2);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v4;
}
