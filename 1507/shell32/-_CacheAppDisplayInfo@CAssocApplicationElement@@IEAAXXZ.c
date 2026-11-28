/*
 * XREFs of ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180003F9C
 * Callers:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003E80 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003E80 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z @ 0x1800040A8 (-_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z @ 0x180004154 (-_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHSimpleItemFromAttributes @ 0x1800EE200 (SHSimpleItemFromAttributes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_UpdateValueInPersistentAppInfoCache@@YAXPEBG00@Z @ 0x180216D94 (-_UpdateValueInPersistentAppInfoCache@@YAXPEBG00@Z.c)
 */

void __fastcall CAssocApplicationElement::_CacheAppDisplayInfo(CAssocApplicationElement *this)
{
  bool v2; // zf
  HRESULT v3; // eax
  const unsigned __int16 **v4; // r14
  const unsigned __int16 **v5; // rsi
  LPWSTR v6; // rcx
  LPWSTR ppwsz; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 185) )
  {
    ppwsz = 0LL;
    v2 = *((_BYTE *)this + 184) == 0;
    *((_BYTE *)this + 185) = 1;
    if ( v2 )
      v3 = CAssocApplicationElement::QueryString((__int64)this + 8, 34013210, 0LL, &ppwsz);
    else
      v3 = SHStrDupW(*((LPCWSTR *)this + 5), &ppwsz);
    if ( v3 >= 0 )
    {
      v4 = (const unsigned __int16 **)((char *)this + 192);
      _GetMuiStringFromApplicationsRegistration(ppwsz, L"FriendlyAppName", (unsigned __int16 **)this + 24);
      v5 = (const unsigned __int16 **)((char *)this + 200);
      _GetMuiStringFromApplicationsRegistration(ppwsz, L"ApplicationCompany", (unsigned __int16 **)this + 25);
      if ( !*((_QWORD *)this + 24) )
        _GetValueFromPersistentAppInfoCache(ppwsz, L"FriendlyAppName", (unsigned __int16 **)this + 24);
      if ( !*v5 )
        _GetValueFromPersistentAppInfoCache(ppwsz, L"ApplicationCompany", (unsigned __int16 **)this + 25);
      if ( !*v4 || !*v5 )
      {
        v8 = 0LL;
        if ( (int)SHSimpleItemFromAttributes(ppwsz) >= 0 )
        {
          if ( !*v4
            && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, const unsigned __int16 **))(*(_QWORD *)v8 + 136LL))(
                 v8,
                 &PKEY_FileDescription,
                 v4) < 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, const unsigned __int16 **))(*(_QWORD *)v8 + 40LL))(v8, 0LL, v4);
          }
          if ( !*v5 )
            (*(void (__fastcall **)(__int64, const PROPERTYKEY *, const unsigned __int16 **))(*(_QWORD *)v8 + 136LL))(
              v8,
              &PKEY_Company,
              v5);
          _UpdateValueInPersistentAppInfoCache(ppwsz, L"FriendlyAppName", *v4);
          _UpdateValueInPersistentAppInfoCache(ppwsz, L"ApplicationCompany", *v5);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
      }
    }
    v6 = ppwsz;
    ppwsz = 0LL;
    CoTaskMemFree(v6);
  }
}
