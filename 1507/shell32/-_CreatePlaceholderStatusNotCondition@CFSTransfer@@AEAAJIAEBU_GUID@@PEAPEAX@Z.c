/*
 * XREFs of ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804161F8
 * Callers:
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x180418868 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateLeafConditionEx @ 0x180126730 (SHCreateLeafConditionEx.c)
 *     SHCreateConditionFactory @ 0x180129560 (SHCreateConditionFactory.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180416400 (-_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateNotConditionEx @ 0x180521BD0 (SHCreateNotConditionEx.c)
 */

__int64 __fastcall CFSTransfer::_CreatePlaceholderStatusNotCondition(
        const unsigned __int16 **this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  CFSTransfer *v6; // rcx
  const struct _GUID *v7; // r8
  int v8; // ebx
  void *v9; // rdi
  __int16 v11; // [rsp+60h] [rbp-9h] BYREF
  int v12; // [rsp+68h] [rbp-1h]
  void *v13; // [rsp+78h] [rbp+Fh] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+17h] BYREF
  __int64 v15; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+90h] [rbp+27h] BYREF
  __int64 v17; // [rsp+98h] [rbp+2Fh] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v13);
  v8 = CFSTransfer::_CreateSearchFolderItemOverPath(v6, this[26], v7, &v13);
  if ( v8 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
    v8 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
    if ( v8 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
      v12 = 4;
      v11 = 19;
      v8 = SHCreateLeafConditionEx(
             (__int64)&PKEY_FilePlaceholderStatus,
             0xEu,
             (__int64)&v11,
             (__int64)L"System.StructuredQueryType.AllBitsSet",
             (__int64)&pvParam,
             0LL,
             0LL,
             0LL,
             (__int64)ppv,
             (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             (__int64)&v16);
      if ( v8 >= 0 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
        v8 = SHCreateNotConditionEx(v16, ppv, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v17);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 96LL))(v13, v17);
          if ( v8 >= 0 )
          {
            v15 = 0LL;
            v9 = v13;
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v15);
            v8 = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v9 + 104LL))(
                   v9,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v15);
            if ( v8 >= 0 )
              v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)v15 + 24LL))(
                     v15,
                     0LL,
                     &BHID_EnumItems,
                     &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                     a4);
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v15);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v8;
}
