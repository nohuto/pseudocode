/*
 * XREFs of ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180168A6C
 * Callers:
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180168254 (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x1801669F4 (--_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z @ 0x180168BEC (-g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     SHRegSetStringW @ 0x1801F7B8C (SHRegSetStringW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
        __int64 a1,
        __int64 a2,
        LPCITEMIDLIST *a3,
        int a4,
        _QWORD *a5)
{
  unsigned __int16 **v8; // r8
  int v9; // ebx
  _QWORD *v10; // rdi
  LPCITEMIDLIST v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  LPVOID pv[4]; // [rsp+30h] [rbp-278h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-258h] BYREF

  pv[1] = (LPVOID)-2LL;
  pv[0] = 0LL;
  CoTaskMemFree(0LL);
  v9 = SystemSettings::Personalization::g_ConvertPIDLToString(*a3, (const struct _ITEMIDLIST *)pv, v8);
  if ( v9 >= 0 )
  {
    v9 = StringCchPrintfW(v16, 260LL, L"%s%u");
    if ( v9 >= 0 )
    {
      v9 = SHRegSetStringW(a2, 0LL, v16, pv[0]);
      if ( v9 >= 0 )
      {
        v10 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        pv[2] = v10;
        if ( v10 )
        {
          v11 = *a3;
          *(_DWORD *)v10 = a4;
          v10[1] = v11;
        }
        else
        {
          v10 = 0LL;
        }
        if ( v10 )
        {
          *a3 = 0LL;
          v9 = 0;
          v12 = a5[1];
          if ( v12 != a5[3]
            || (v9 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                       a5,
                       v12 + 1),
                v9 >= 0) )
          {
            v13 = (_QWORD *)(*a5 + 8 * a5[1]++);
            if ( v13 )
              *v13 = v10;
          }
          if ( v9 < 0 )
            SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'((LPITEMIDLIST *)v10);
        }
        else
        {
          v9 = -2147024882;
        }
      }
    }
  }
  CoTaskMemFree((LPVOID)*a3);
  *a3 = 0LL;
  CoTaskMemFree(pv[0]);
  return (unsigned int)v9;
}
