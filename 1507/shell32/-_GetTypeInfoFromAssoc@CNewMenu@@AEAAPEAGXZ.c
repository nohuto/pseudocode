/*
 * XREFs of ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1804A1E68
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A2114 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetStringPropertyAlloc @ 0x180555298 (GetStringPropertyAlloc.c)
 */

unsigned __int16 *__fastcall CNewMenu::_GetTypeInfoFromAssoc(LPCITEMIDLIST *this)
{
  LPCITEMIDLIST v3; // [rsp+20h] [rbp-28h] BYREF
  void *v4; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( SHBindToParent(this[8], &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v4, &v3) >= 0 )
  {
    GetStringPropertyAlloc(v4, v3, &PKEY_NewMenuPreferredTypes, this + 12);
    GetStringPropertyAlloc(v4, v3, &PKEY_NewMenuAllowedTypes, &v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned __int16 *)v5;
}
