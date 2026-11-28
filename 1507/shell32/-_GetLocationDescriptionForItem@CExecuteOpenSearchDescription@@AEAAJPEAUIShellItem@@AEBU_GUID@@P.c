/*
 * XREFs of ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CA8F0
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804CA420 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(
        CExecuteOpenSearchDescription *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT Instance; // esi
  void *v7; // rcx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(
               a2,
               2147844096LL,
               &pv);
  if ( Instance >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_OpenSearchLocationCreator,
                 0LL,
                 1u,
                 &GUID_08687bd9_c16d_4592_ae76_56c852cab45c,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, GUID *, void **))(**(_QWORD **)SecuritySet + 24LL))(
                   *(_QWORD *)SecuritySet,
                   0LL,
                   pv,
                   &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
                   a4);
    if ( *(_QWORD *)SecuritySet )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  v7 = pv;
  pv = 0LL;
  CoTaskMemFree(v7);
  return (unsigned int)Instance;
}
