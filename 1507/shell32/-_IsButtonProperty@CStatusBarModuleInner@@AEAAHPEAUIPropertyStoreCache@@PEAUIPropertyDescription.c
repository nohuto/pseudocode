/*
 * XREFs of ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180022BEC
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180022D24 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     ?_HasDrawControl@CStatusBarModuleInner@@AEAAHPEAUIPropertyDescription@@@Z @ 0x180022774 (-_HasDrawControl@CStatusBarModuleInner@@AEAAHPEAUIPropertyDescription@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z @ 0x1803E70B8 (-IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::_IsButtonProperty(
        CStatusBarModuleInner *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescription *a3)
{
  unsigned int v5; // esi
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v12[24]; // [rsp+50h] [rbp-20h] BYREF

  v5 = 0;
  if ( !(unsigned int)CStatusBarModuleInner::_HasDrawControl(this, a3) )
  {
    lpVtbl = a3->lpVtbl;
    v8 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a3,
           &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
           &v8) >= 0 )
    {
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v8 + 192LL))(
             v8,
             L"System.RelatedProperty.Verb",
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v9) >= 0
        && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, v12) >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        if ( ((int (__fastcall *)(struct IPropertyStoreCache *, _BYTE *, PROPVARIANT *, _BYTE *))a2->lpVtbl->GetValueAndState)(
               a2,
               v12,
               &pvar,
               v10) >= 0 )
          v5 = IsPropVariantString(&pvar);
        PropVariantClear(&pvar);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  return v5;
}
