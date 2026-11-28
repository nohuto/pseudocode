/*
 * XREFs of CINIPropSetStg_CreateInstanceEx @ 0x18030AEF4
 * Callers:
 *     CINIPropSetStg_CreateInstance @ 0x18030AED0 (CINIPropSetStg_CreateInstance.c)
 *     ?_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEAU2@@Z @ 0x18047A498 (-_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEA.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CINIPropSetStg@@QEAAJPEAUHKEY__@@PEAUICachedPrivateProfile@@K@Z @ 0x180309CD0 (-Initialize@CINIPropSetStg@@QEAAJPEAUHKEY__@@PEAUICachedPrivateProfile@@K@Z.c)
 *     ?Release@CINIPropSetStg@@UEAAKXZ @ 0x18030A310 (-Release@CINIPropSetStg@@UEAAKXZ.c)
 */

__int64 __fastcall CINIPropSetStg_CreateInstanceEx(HKEY a1, IUnknown *a2, int a3, IID *riid, void **ppv)
{
  int v9; // edi
  CINIPropSetStg *v10; // rax
  CINIPropSetStg *v11; // rbx

  v9 = -2147024882;
  *ppv = 0LL;
  v10 = (CINIPropSetStg *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v11 = v10;
  if ( v10 )
  {
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 7) = 0LL;
    *(_QWORD *)v10 = &CINIPropSetStg::`vftable'{for `IPersistFile'};
    *((_QWORD *)v10 + 1) = &CINIPropSetStg::`vftable'{for `IInitializeWithFile'};
    *((_QWORD *)v10 + 2) = &CINIPropSetStg::`vftable'{for `IPropertySetStorage'};
    *((_QWORD *)v10 + 3) = &CINIPropSetStg::`vftable'{for `IPersistPropertyBag'};
    *((_DWORD *)v10 + 8) = 1;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = CINIPropSetStg::Initialize(v11, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_18062ED50, riid, ppv);
    CINIPropSetStg::Release(v11);
  }
  return (unsigned int)v9;
}
