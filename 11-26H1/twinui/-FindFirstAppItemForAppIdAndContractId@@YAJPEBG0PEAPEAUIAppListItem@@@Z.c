/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180387E74
 * Callers:
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B3248 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1800B6A30 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1803881E0 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1803899E4 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        LPCWCH lpString2,
        const unsigned __int16 *a2,
        struct IAppListItem **a3)
{
  int Instance; // edi
  void *v7; // rbx
  unsigned int v8; // esi
  __int64 (__fastcall *v9)(void *, _QWORD, GUID *, struct IExtensionListItem **); // rdi
  LPCWCH lpString1; // [rsp+30h] [rbp-10h] BYREF
  void *v12; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+40h] BYREF
  struct IExtensionListItem *v14; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  Instance = CExtensionList::CreateInstance(
               a2,
               0LL,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               (CExtensionList **)&v12);
  if ( Instance >= 0 )
  {
    v7 = v12;
    v13 = 0;
    Instance = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v13);
    v8 = 0;
    while ( Instance >= 0 )
    {
      if ( v8 >= v13 )
        goto LABEL_12;
      v14 = 0LL;
      v9 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v7 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
      Instance = v9(v7, v8, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v14);
      if ( Instance >= 0 )
      {
        lpString1 = 0LL;
        Instance = GetAppIdForExtensionListItem(v14, (unsigned __int16 **)&lpString1);
        if ( Instance >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        {
          Instance = _MapExtensionToAppItem(v14, 0LL, a3);
          if ( Instance >= 0 )
          {
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&lpString1);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
LABEL_12:
            if ( !*a3 )
              Instance = -2147467259;
            break;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&lpString1);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
      ++v8;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)Instance;
}
