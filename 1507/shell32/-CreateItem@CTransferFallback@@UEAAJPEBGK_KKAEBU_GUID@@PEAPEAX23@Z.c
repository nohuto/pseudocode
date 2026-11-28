/*
 * XREFs of ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18028C900
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromRelativeName @ 0x180046BB0 (SHCreateItemFromRelativeName.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18028C840 (-CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityMana.c)
 *     ?CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18028CBC0 (-CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     StgMakeUniqueName @ 0x1802A0AD0 (StgMakeUniqueName.c)
 */

__int64 __fastcall CTransferFallback::CreateItem(
        CTransferFallback *this,
        const unsigned __int16 *a2,
        char a3,
        __int64 a4,
        char a5,
        const struct _GUID *a6,
        void **a7,
        const struct _GUID *a8,
        void **a9)
{
  __int64 v12; // rdi
  HRESULT Instance; // ebx
  DWORD v14; // ebx
  HRESULT UniqueName; // eax
  HRESULT StreamOrStorage; // eax
  struct IBindCtx *v17; // rdx
  struct IInternetSecurityManager *v18; // r8
  const struct _GUID *v19; // r9
  PCWSTR pszName[10]; // [rsp+40h] [rbp-69h] BYREF
  BOOL SecuritySet[2]; // [rsp+90h] [rbp-19h] BYREF
  IStorage *pstgParent; // [rsp+98h] [rbp-11h] BYREF
  BOOL v24[2]; // [rsp+A0h] [rbp-9h] BYREF

  *a7 = 0LL;
  *a9 = 0LL;
  v12 = *((_QWORD *)this + 2);
  pstgParent = 0LL;
  Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IStorage **))(*(_QWORD *)v12 + 24LL))(
               v12,
               0LL,
               &BHID_Storage,
               &GUID_0000000b_0000_0000_c000_000000000046,
               &pstgParent);
  if ( Instance >= 0 )
  {
    v14 = (a5 & 2) << 11;
    memset_0(pszName, 0, sizeof(pszName));
    *(_QWORD *)SecuritySet = 0LL;
    if ( (a3 & 0x10) != 0 )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      if ( (a5 & 1) != 0 )
        UniqueName = StgMakeUniqueName(
                       pstgParent,
                       a2,
                       v14,
                       &GUID_0000000b_0000_0000_c000_000000000046,
                       (void **)SecuritySet);
      else
        UniqueName = CreateStreamOrStorage(
                       pstgParent,
                       a2,
                       v14,
                       &GUID_0000000b_0000_0000_c000_000000000046,
                       (void **)SecuritySet);
      Instance = UniqueName;
      if ( UniqueName >= 0 )
        Instance = (*(__int64 (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**(_QWORD **)SecuritySet + 136LL))(
                     *(_QWORD *)SecuritySet,
                     pszName,
                     0LL);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    }
    else
    {
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
      if ( (a5 & 1) != 0 )
        StreamOrStorage = StgMakeUniqueName(
                            pstgParent,
                            a2,
                            v14,
                            &GUID_0000000c_0000_0000_c000_000000000046,
                            (void **)SecuritySet);
      else
        StreamOrStorage = CreateStreamOrStorage(
                            pstgParent,
                            a2,
                            v14,
                            &GUID_0000000c_0000_0000_c000_000000000046,
                            (void **)SecuritySet);
      Instance = StreamOrStorage;
      if ( StreamOrStorage >= 0 )
        Instance = (*(__int64 (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**(_QWORD **)SecuritySet + 96LL))(
                     *(_QWORD *)SecuritySet,
                     pszName,
                     0LL);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
    }
    if ( Instance >= 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
      Instance = SHCreateItemFromRelativeName(
                   *((IShellItem **)this + 2),
                   pszName[0],
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)SecuritySet);
      if ( Instance >= 0 )
      {
        *(_QWORD *)v24 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v24);
        Instance = CSimpleItemResources_CreateInstance(*(struct IShellItem **)SecuritySet, v17, v18, v19, (void **)v24);
        if ( Instance >= 0 )
        {
          Instance = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v24)(*(_QWORD *)v24, a8, a9);
          if ( Instance >= 0 )
          {
            Instance = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))SecuritySet)(
                         *(_QWORD *)SecuritySet,
                         a6,
                         a7);
            if ( Instance < 0 )
              SafeRelease<IUnknown>((ElementWrapper **)a9);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v24);
      }
      CoTaskMemFree((LPVOID)pszName[0]);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pstgParent);
  return (unsigned int)Instance;
}
