/*
 * XREFs of ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x1804A1D0C
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A0730 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHAddDefaultProperties @ 0x1802531C4 (SHAddDefaultProperties.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x1804A11A0 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x1804A1BF8 (-_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z.c)
 */

struct IPropertyChangeArray *__fastcall CNewMenu::_GetPropertiesToApply(
        CNewMenu *this,
        LPCITEMIDLIST pidl,
        const struct _FILETIME *a3)
{
  struct INewItemAdvisor *Advisor; // rsi
  struct IPropertyChangeArray *result; // rax
  struct IPropertyChangeArray *v7; // [rsp+30h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0LL;
  Advisor = CNewMenu::_GetAdvisor(this);
  if ( Advisor )
  {
    if ( SHBindToObject(0LL, pidl, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)SecuritySet) >= 0 )
    {
      (*(void (__fastcall **)(struct INewItemAdvisor *, _QWORD, GUID *, struct IPropertyChangeArray **))(*(_QWORD *)Advisor + 32LL))(
        Advisor,
        *(_QWORD *)SecuritySet,
        &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
        &v7);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)Advisor + 16LL))(Advisor);
  }
  result = v7;
  if ( v7
    || (PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v7),
        (result = v7) != 0LL) )
  {
    CNewMenu::_GetPropertiesFromClient((IUnknown **)this, result);
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)SecuritySet) >= 0 )
    {
      SHAddDefaultProperties(*(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet, v7);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    return v7;
  }
  return result;
}
