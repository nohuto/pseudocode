/*
 * XREFs of ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1803983D8
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x180251260 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1800B1100 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800C4E60 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x18018D474 (-Find@-$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetRegisteredAppsForPackageForType(unsigned int a1, __int64 *a2, const WCHAR *a3, _QWORD *a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v6)(__int64 *, _QWORD, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *); // rax
  int PackageFullNameFromAppId; // ebx
  __int64 v9; // rsi
  const WCHAR *v10; // rdx
  void *v11; // r8
  __int64 v12; // rdx
  unsigned __int16 **v13; // r15
  _QWORD *v14; // rdx
  unsigned __int16 **v16; // [rsp+40h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+38h] BYREF

  v4 = *a2;
  v16 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(v4 + 24);
  v18 = 0;
  PackageFullNameFromAppId = v6(a2, a1, 0LL, 0LL, &v16, 0LL, &v18);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= v18 )
        break;
      lpString1 = 0LL;
      v10 = (const WCHAR *)v16[v9];
      if ( v10 )
      {
        if ( (int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::Find(
                    a4,
                    v10,
                    (unsigned __int64 *)&lpString1) < 0 )
        {
          lpString1 = 0LL;
          PackageFullNameFromAppId = GetPackageFullNameFromAppId((PCWSTR)v16[v9], (unsigned __int16 **)&lpString1);
          if ( PackageFullNameFromAppId >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, a3, -1, 1) == 2 )
            {
              v12 = a4[1];
              PackageFullNameFromAppId = 0;
              v13 = v16;
              if ( v12 != a4[3]
                || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                 (__int64)a4,
                                                 v12 + 1,
                                                 v11),
                    PackageFullNameFromAppId >= 0) )
              {
                v14 = (_QWORD *)(*a4 + 8 * a4[1]++);
                if ( v14 )
                  *v14 = v13[v9];
              }
              if ( PackageFullNameFromAppId >= 0 )
                v16[v9] = 0LL;
            }
            CoTaskMemFree_0((LPVOID)lpString1);
          }
        }
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)&v16, v18);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
