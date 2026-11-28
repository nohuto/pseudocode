/*
 * XREFs of ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x180591E58
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x180247E48 (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x18036BF10 (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 */

__int64 __fastcall GetPCSettingsResultsShape(struct IResultShape **a1)
{
  int Instance; // ebx
  struct IResultShape *v3; // rax
  BOOL ppv[2]; // [rsp+40h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-28h] BYREF
  struct IResultShape *v7; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h] BYREF
  __int64 v9[2]; // [rsp+60h] [rbp-10h] BYREF

  *a1 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_SortColumnArray,
               0LL,
               1u,
               &GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 0LL,
                 &unk_1806B7580,
                 3LL);
    if ( Instance >= 0 )
    {
      v9[0] = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v9);
      Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
                   *(_QWORD *)SecuritySet,
                   &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                   v9);
      if ( Instance >= 0 )
      {
        *(_QWORD *)ppv = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
        Instance = CoCreateInstance(
                     &CLSID_ResultShape,
                     0LL,
                     1u,
                     &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94,
                     (LPVOID *)ppv);
        if ( Instance >= 0 )
        {
          v8 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
          Instance = PSCreatePropertyKeyStore(
                       &c_rgPCSettingsQueryRequiredProperties,
                       27LL,
                       &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                       &v8);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(**(_QWORD **)ppv + 24LL))(
                         *(_QWORD *)ppv,
                         v8,
                         0LL,
                         v9[0],
                         &PKEY_Null,
                         0LL,
                         0LL);
            if ( Instance >= 0 )
            {
              v7 = 0LL;
              Instance = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(ppv, (__int64 *)&v7);
              if ( Instance >= 0 )
              {
                v3 = v7;
                v7 = 0LL;
                *a1 = v3;
              }
              Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v7);
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v9);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)Instance;
}
