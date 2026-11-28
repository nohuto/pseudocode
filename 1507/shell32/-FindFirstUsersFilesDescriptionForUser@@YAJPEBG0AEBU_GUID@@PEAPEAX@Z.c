/*
 * XREFs of ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18035FDD8
 * Callers:
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A8240 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x18036019C (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180079738 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x1802A6E08 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x180362258 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1803622F8 (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 */

__int64 __fastcall FindFirstUsersFilesDescriptionForUser(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r14d
  HRESULT Instance; // esi
  bool HasSharedItemsForCurrentUser; // r15
  struct _DPA *v10; // [rsp+30h] [rbp-D0h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-C8h] BYREF
  const struct _GUID *v12; // [rsp+40h] [rbp-C0h]
  LPCWCH lpString2; // [rsp+48h] [rbp-B8h]
  struct IUnknown *v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  BOOL SecuritySet[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v19; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v20[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String1[264]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = 0;
  v12 = a3;
  lpString2 = a1;
  *a4 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_PublicationServices,
               0LL,
               1u,
               &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD, _QWORD, _DWORD, __int64 *))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 L"ShellPublishing",
                 0LL,
                 0LL,
                 0,
                 &v16);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v19);
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        Instance = -2147467259;
        HasSharedItemsForCurrentUser = 0;
        do
        {
          if ( v4 >= v19 )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v16 + 32LL))(
                 v16,
                 v4,
                 &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                 &v15) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v15 + 48LL))(v15, v20, 16LL) >= 0
              && (!a2
               || (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v15 + 32LL))(v15, String1, 260LL) >= 0
               && CompareStringOrdinal(String1, -1, a2, -1, 1) != 2)
              && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 56LL))(v15, &pv) >= 0 )
            {
              if ( (int)GetUsersFilesDescriptionFromPayload(
                          v20,
                          0LL,
                          (const unsigned __int16 *)pv,
                          &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                          (void **)&v14) >= 0 )
              {
                if ( IUnknown_GetOwnerDisplayName(v14, (unsigned __int16 **)&lpString1) >= 0 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                  {
                    HasSharedItemsForCurrentUser = CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
                                                     (CDiscretionaryShareHelper *)&v10,
                                                     v14);
                    if ( HasSharedItemsForCurrentUser )
                      Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v14->lpVtbl->QueryInterface)(
                                   v14,
                                   v12,
                                   a4);
                  }
                  CoTaskMemFree((LPVOID)lpString1);
                }
                ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
              }
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          ++v4;
        }
        while ( !HasSharedItemsForCurrentUser );
        if ( v10 && !IsProcessShutdownInProgress() )
          CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
