/*
 * XREFs of ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x1803E7910
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803E6FBC (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     sub_180020DA4 @ 0x180020DA4 (sub_180020DA4.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800BDBD8 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyButton::_SetIcon(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        struct IUnknown *a4)
{
  struct IPropertyDescriptionRelatedPropertyInfoVtbl *lpVtbl; // rax
  __int64 v8; // rdx
  int Error; // ebx
  __int64 v10; // rdi
  int v11; // edi
  int CachedImageIndexW; // eax
  unsigned int v13; // esi
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  HICON v20; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown *v21; // [rsp+28h] [rbp-D8h] BYREF
  LPWSTR pszIconFile; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvObj; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Dst[264]; // [rsp+60h] [rbp-A0h] BYREF

  lpVtbl = a3->lpVtbl;
  v21 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, struct IUnknown **))lpVtbl->GetRelatedProperty)(
         a3,
         L"System.RelatedProperty.Icon",
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v21) < 0 )
    ATL::AtlComPtrAssign(&v21, a4);
  memset(&pvar, 0, sizeof(pvar));
  Error = sub_180020DA4((__int64)a2, (__int64)v21, &pvar);
  if ( Error < 0 )
    goto LABEL_14;
  v23 = 0LL;
  Error = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v21->lpVtbl->QueryInterface)(
            v21,
            &GUID_57d2eded_5062_400e_b107_5dae79fe57a6,
            &v23);
  if ( Error >= 0 )
  {
    pszIconFile = 0LL;
    v10 = v23;
    CoTaskMemFree(0LL);
    Error = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, LPWSTR *))(*(_QWORD *)v10 + 192LL))(
              v10,
              &pvar,
              &pszIconFile);
    if ( Error >= 0 )
    {
      v11 = PathParseIconLocationW(pszIconFile);
      if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u) || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        CachedImageIndexW = Shell_GetCachedImageIndexW(Dst, v11, 0);
        ppvObj = 0LL;
        v13 = CachedImageIndexW;
        Error = SHGetImageList(1, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, HICON *))(*(_QWORD *)ppvObj + 80LL))(
                    ppvObj,
                    v13,
                    0LL,
                    &v20);
          if ( Error >= 0 )
          {
            v15 = StrToID(L"PropertyIcon", v14);
            Descendent = DirectUI::Element::FindDescendent(this, v15);
            Error = DUI_SetElementIcon(Descendent, v20, 0);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvObj);
      }
    }
    CoTaskMemFree(pszIconFile);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v23);
  if ( Error < 0 )
  {
LABEL_14:
    v17 = StrToID(L"PropertyIcon", v8);
    v18 = DirectUI::Element::FindDescendent(this, v17);
    DirectUI::Element::SetLayoutPos(v18, -3);
  }
  PropVariantClear(&pvar);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
  return (unsigned int)Error;
}
