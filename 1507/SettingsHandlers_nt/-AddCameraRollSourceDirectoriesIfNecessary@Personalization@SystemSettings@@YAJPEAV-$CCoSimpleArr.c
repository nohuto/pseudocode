/*
 * XREFs of ?AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@@Z @ 0x180165DCC
 * Callers:
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180166350 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1801F7928 (SHRegGetBOOLWithREGSAM.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  int v5; // edi
  __int64 v6; // rdx
  LPITEMIDLIST *v7; // rdx
  ITEMIDLIST *v8; // rax
  __int64 v9; // rdx
  LPITEMIDLIST *v10; // rdx
  ITEMIDLIST *v11; // rax
  LPITEMIDLIST v12; // rcx
  LPITEMIDLIST v13; // rcx
  LPITEMIDLIST v15; // [rsp+68h] [rbp+28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp+30h] BYREF

  v5 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              -2147483647,
              (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
              (unsigned int)L"SlideshowIncludeCameraRoll",
              a4,
              (__int64)&v15) >= 0
    && (_DWORD)v15 )
  {
    ppidl = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_CameraRoll, 0, 0LL, &ppidl) >= 0 )
    {
      v6 = a1[1];
      if ( v6 != a1[3]
        || (v5 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   a1,
                   v6 + 1),
            v5 >= 0) )
      {
        v7 = (LPITEMIDLIST *)(*a1 + 8 * a1[1]++);
        if ( v7 )
          *v7 = ppidl;
      }
      v8 = ppidl;
      if ( v5 >= 0 )
        v8 = 0LL;
      ppidl = v8;
    }
    v15 = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_SkyDriveCameraRoll, 0x1000u, 0LL, &v15) >= 0 )
    {
      v5 = 0;
      v9 = a1[1];
      if ( v9 != a1[3]
        || (v5 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   a1,
                   v9 + 1),
            v5 >= 0) )
      {
        v10 = (LPITEMIDLIST *)(*a1 + 8 * a1[1]++);
        if ( v10 )
          *v10 = v15;
      }
      v11 = v15;
      if ( v5 >= 0 )
        v11 = 0LL;
      v15 = v11;
    }
    v12 = v15;
    v15 = 0LL;
    CoTaskMemFree(v12);
    v13 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v13);
  }
  return (unsigned int)v5;
}
