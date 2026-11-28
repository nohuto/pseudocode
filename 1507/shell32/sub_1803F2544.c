/*
 * XREFs of sub_1803F2544 @ 0x1803F2544
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6a183cfc3f88052cb458558c66417aca_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803F9320 (-Run@-$CTaskWrapper@V_lambda_6a183cfc3f88052cb458558c66417aca_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ResultMightRequireRetry@CFSFolder@@KA_NJ@Z @ 0x1803F92A4 (-ResultMightRequireRetry@CFSFolder@@KA_NJ@Z.c)
 *     ?_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z @ 0x180403BB0 (-_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z.c)
 *     ?_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180403F98 (-_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

int *__fastcall sub_1803F2544(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned int *v5; // r9
  unsigned int *v6; // r8
  int *result; // rax
  __int64 v8; // rcx
  unsigned int v9; // eax
  const PROPERTYKEY *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // r9d
  __int16 **v14; // rax
  __int16 *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int16 **v18; // rax
  __int16 v19; // dx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int16 **v22; // rax
  __int64 v23; // rcx
  __int16 v24; // dx
  __int64 v25; // rcx
  unsigned int v26; // [rsp+40h] [rbp-9h] BYREF
  void *v27; // [rsp+48h] [rbp-1h] BYREF
  __int64 v28; // [rsp+50h] [rbp+7h] BYREF
  int v29; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+60h] [rbp+17h] BYREF
  BOOL v31[2]; // [rsp+68h] [rbp+1Fh] BYREF
  PROPVARIANT pvarSrc; // [rsp+70h] [rbp+27h] BYREF

  if ( (unsigned int)operator==(*(_QWORD *)(a1 + 32), (__int64)&PKEY_StorageProviderStatus)
    || (unsigned int)operator==(v2, (__int64)&PKEY_StorageProviderError) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
    **(_DWORD **)(a1 + 8) = CFSFolder::_GetSyncTransferStatusEndpoint(
                              *(CFSFolder **)a1,
                              &GUID_9bba4906_a7eb_4bb2_869e_14a16e1e817e,
                              &v27);
    if ( **(int **)(a1 + 8) < 0 )
      return (int *)Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
    **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *, unsigned int *))(*(_QWORD *)v27 + 24LL))(
                              v27,
                              *(_QWORD *)(a1 + 16),
                              &v28,
                              &v26);
    if ( CFSFolder::ResultMightRequireRetry(**(_DWORD **)(a1 + 8)) )
    {
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 912LL));
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
      **(_DWORD **)(a1 + 8) = CFSFolder::_GetSyncTransferStatusEndpoint(
                                *(CFSFolder **)a1,
                                &GUID_9bba4906_a7eb_4bb2_869e_14a16e1e817e,
                                &v27);
      if ( **(int **)(a1 + 8) >= 0 )
        **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *, unsigned int *))(*(_QWORD *)v27 + 24LL))(
                                  v27,
                                  *(_QWORD *)(a1 + 16),
                                  &v28,
                                  &v26);
    }
    if ( **(int **)(a1 + 8) < 0 )
      return (int *)Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
    if ( (unsigned int)operator==(*(_QWORD *)(a1 + 32), (__int64)&PKEY_StorageProviderStatus) )
    {
      v24 = 21;
      v25 = **(_QWORD **)(a1 + 40);
      *(_QWORD *)(v25 + 8) = v28;
    }
    else
    {
      if ( !(unsigned int)operator==(v23, (__int64)&PKEY_StorageProviderError) )
        return (int *)Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
      v24 = 19;
      v25 = **(_QWORD **)(a1 + 40);
      *(_DWORD *)(v25 + 8) = v26;
    }
    *(_WORD *)v25 = v24;
    **(_DWORD **)(a1 + 8) = 0;
    return (int *)Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
  }
  if ( (unsigned int)operator==(v3, (__int64)&PKEY_StorageProviderSharingStatus) )
  {
    v5 = 0LL;
    v6 = &v26;
    goto LABEL_7;
  }
  if ( !(unsigned int)operator==(v4, (__int64)&PKEY_StorageProviderDescendantSharingStatus) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v27);
    **(_DWORD **)(a1 + 8) = CFSFolder::_GetSyncTransferStatusEndpoint(
                              *(CFSFolder **)a1,
                              &GUID_e55a074f_0b52_45bf_9478_a1bc558dde9a,
                              &v27);
    if ( **(int **)(a1 + 8) < 0 )
      return (int *)Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v27);
    pvarSrc.vt = 0;
    **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(void *, _QWORD, int *, __int64 *, BOOL *, __int64 *, unsigned int *, PROPVARIANT *))(*(_QWORD *)v27 + 56LL))(
                              v27,
                              *(_QWORD *)(a1 + 16),
                              &v29,
                              &v30,
                              v31,
                              &v28,
                              &v26,
                              &pvarSrc);
    if ( CFSFolder::ResultMightRequireRetry(**(_DWORD **)(a1 + 8)) )
    {
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 912LL));
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v27);
      **(_DWORD **)(a1 + 8) = CFSFolder::_GetSyncTransferStatusEndpoint(
                                *(CFSFolder **)a1,
                                &GUID_e55a074f_0b52_45bf_9478_a1bc558dde9a,
                                &v27);
      if ( **(int **)(a1 + 8) >= 0 )
        **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(void *, _QWORD, int *, __int64 *, BOOL *, __int64 *, unsigned int *, PROPVARIANT *))(*(_QWORD *)v27 + 56LL))(
                                  v27,
                                  *(_QWORD *)(a1 + 16),
                                  &v29,
                                  &v30,
                                  v31,
                                  &v28,
                                  &v26,
                                  &pvarSrc);
    }
    if ( **(int **)(a1 + 8) < 0 )
    {
LABEL_33:
      PropVariantClear(&pvarSrc);
      return (int *)Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v27);
    }
    v10 = &PKEY_LastSyncError;
    if ( !v29 || (unsigned int)operator==(*(_QWORD *)(a1 + 32), (__int64)&PKEY_LastSyncError) )
    {
      if ( !(unsigned int)operator==(*(_QWORD *)(a1 + 32), (__int64)v10) || (v26 & 0x80000000) == 0 )
      {
        if ( (unsigned int)operator==(v21, (__int64)&PKEY_FileOfflineAvailabilityStatus) )
          PropVariantCopy(**(PROPVARIANT ***)(a1 + 40), &pvarSrc);
        goto LABEL_33;
      }
      v22 = *(__int16 ***)(a1 + 40);
      v15 = *v22;
      *((_DWORD *)*v22 + 2) = v26;
    }
    else
    {
      if ( !(unsigned int)operator==(v11, (__int64)&PKEY_SyncTransferStatus) )
      {
        if ( !(unsigned int)operator==(v12, (__int64)&PKEY_TransferOrder) || (v17 = v30, v30 == -1) )
        {
          if ( !(unsigned int)operator==(v16, (__int64)&PKEY_TransferPosition)
            || (v17 = *(_QWORD *)v31, *(_QWORD *)v31 == -1LL) )
          {
            if ( !(unsigned int)operator==(v20, (__int64)&PKEY_TransferSize) )
              goto LABEL_33;
            v17 = v28;
            if ( v28 == -1 )
              goto LABEL_33;
          }
        }
        v18 = *(__int16 ***)(a1 + 40);
        v19 = 21;
        v15 = *v18;
        *((_QWORD *)*v18 + 1) = v17;
        goto LABEL_30;
      }
      v14 = *(__int16 ***)(a1 + 40);
      v15 = *v14;
      *((_DWORD *)*v14 + 2) = v13;
    }
    v19 = 19;
LABEL_30:
    *v15 = v19;
    **(_DWORD **)(a1 + 8) = 0;
    goto LABEL_33;
  }
  v5 = &v26;
  v6 = 0LL;
LABEL_7:
  **(_DWORD **)(a1 + 8) = CFSFolder::_GetStorageProviderSharingStatus(
                            *(CFSFolder **)a1,
                            *(const unsigned __int16 **)(a1 + 16),
                            v6,
                            v5);
  result = *(int **)(a1 + 8);
  if ( *result >= 0 )
  {
    v8 = **(_QWORD **)(a1 + 40);
    v9 = v26;
    *(_WORD *)v8 = 19;
    *(_DWORD *)(v8 + 8) = v9;
    result = *(int **)(a1 + 8);
    *result = 0;
  }
  return result;
}
