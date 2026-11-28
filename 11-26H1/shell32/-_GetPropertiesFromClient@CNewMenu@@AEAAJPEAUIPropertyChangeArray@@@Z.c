/*
 * XREFs of ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x1804EF76C
 * Callers:
 *     ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EEC34 (-_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x1804EF868 (-_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FI.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddPropertyToArray@CNewMenu@@AEAAXPEAUIPropertyChangeArray@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1804EE9A4 (-_AddPropertyToArray@CNewMenu@@AEAAXPEAUIPropertyChangeArray@@AEBU_tagpropertykey@@AEBUtagPROPVA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNewMenu::_GetPropertiesFromClient(CNewMenu *this, struct IPropertyChangeArray *a2)
{
  IUnknown *v2; // rcx
  unsigned int v4; // ebx
  CNewMenu *v5; // rcx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  struct _tagpropertykey v9; // [rsp+40h] [rbp-20h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 2);
  ppvOut = 0LL;
  v4 = 1;
  if ( IUnknown_QueryService(v2, &IID_IFolderView, &GUID_eb671cc0_7e85_44fb_a9e8_aedb702cec54, &ppvOut) >= 0 )
  {
    memset(&v9, 0, sizeof(v9));
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v9) >= 0
      && (*(int (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pvar) >= 0 )
    {
      CNewMenu::_AddPropertyToArray(v5, a2, &v9, &pvar);
      PropVariantClear(&pvar);
      v4 = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v4;
}
