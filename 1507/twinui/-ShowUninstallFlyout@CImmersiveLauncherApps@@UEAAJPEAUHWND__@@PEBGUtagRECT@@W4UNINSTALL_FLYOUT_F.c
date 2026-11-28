/*
 * XREFs of ?ShowUninstallFlyout@CImmersiveLauncherApps@@UEAAJPEAUHWND__@@PEBGUtagRECT@@W4UNINSTALL_FLYOUT_FLAGS@@W4FLYOUT_PLACEMENT@@@Z @ 0x180291AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CImmersiveLauncherApps::ShowUninstallFlyout(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  unsigned __int64 v7; // rsi
  int v10; // ebx
  unsigned __int64 v11; // rcx
  void **v12; // rcx
  __int64 *v13; // rcx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-20h]
  __int64 v19; // [rsp+50h] [rbp-18h]
  __int64 v20; // [rsp+58h] [rbp-10h]

  v7 = 0LL;
  v16 = 0LL;
  v10 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>((_QWORD *)(a1 + 496), &v16);
  if ( v10 < 0 )
    goto LABEL_14;
  pv = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v10 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v10 >= 0 )
  {
    v11 = v18;
    v10 = 0;
    if ( v18 == v20 )
    {
      v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              &pv,
              v18 + 1);
      if ( v10 < 0 )
      {
LABEL_8:
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _QWORD, __int64, int))(*(_QWORD *)v16 + 256LL))(
                  v16,
                  a2,
                  &pv,
                  a5,
                  a4,
                  a6);
        goto LABEL_10;
      }
      v11 = v18;
    }
    v18 = v11 + 1;
    v12 = (void **)((char *)pv + 8 * v11);
    if ( v12 )
    {
      *v12 = ppv;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v12);
    }
    goto LABEL_8;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v13 = (__int64 *)pv;
  if ( pv )
  {
    if ( v18 )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13[v7]);
        v13 = (__int64 *)pv;
        ++v7;
      }
      while ( v7 < v18 );
    }
    CoTaskMemFree(v13);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v16);
  return (unsigned int)v10;
}
