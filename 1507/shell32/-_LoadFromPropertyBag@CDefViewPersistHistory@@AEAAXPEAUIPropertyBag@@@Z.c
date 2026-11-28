/*
 * XREFs of ?_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x18039044C
 * Callers:
 *     ?LoadHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180390340 (-LoadHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ILLoadFromStreamEx @ 0x180019690 (ILLoadFromStreamEx.c)
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefViewPersistHistory::_LoadFromPropertyBag(CDefViewPersistHistory *this, struct IPropertyBag *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, CDefView **); // rdi
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  IStream *value; // [rsp+28h] [rbp-20h] BYREF
  CDefView *v6; // [rsp+30h] [rbp-18h] BYREF

  if ( PSPropertyBag_ReadStream(a2, L"Selection", &value) >= 0 )
  {
    v6 = 0LL;
    v3 = (int (__fastcall ***)(_QWORD, GUID *, CDefView **))*((_QWORD *)this + 2);
    if ( v3 && (**v3)(v3, &GUID_000214e3_0000_0000_c000_000000000046, &v6) >= 0 && ILLoadFromStreamEx(value, &pidl) >= 0 )
    {
      (*(void (__fastcall **)(CDefView *, LPITEMIDLIST, __int64))(*(_QWORD *)v6 + 112LL))(v6, pidl, 1073741853LL);
      CoTaskMemFree(pidl);
    }
    ((void (__fastcall *)(IStream *))value->lpVtbl->Release)(value);
    ATL::CComPtr<IShellView>::~CComPtr<IShellView>(&v6);
  }
}
