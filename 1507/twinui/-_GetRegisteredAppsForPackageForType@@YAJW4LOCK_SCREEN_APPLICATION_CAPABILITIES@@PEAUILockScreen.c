/*
 * XREFs of ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180554F60
 * Callers:
 *     ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180553A7C (-GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensiti.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180553264 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180553894 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _GetRegisteredAppsForPackageForType(unsigned int a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  int PackageFullNameFromAppId; // ebx
  __int64 v7; // rdi
  const WCHAR *v8; // r15
  __int64 v9; // rsi
  void *v10; // r8
  __int64 v11; // rdx
  unsigned __int16 **v12; // rsi
  _QWORD *v13; // rdx
  unsigned __int16 **v15; // [rsp+40h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+10h] BYREF

  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)a2 + 24LL))(
                               a2,
                               a1,
                               0LL,
                               0LL,
                               &v15,
                               0LL,
                               &v17);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= v17 )
        break;
      v8 = (const WCHAR *)v15[v7];
      if ( v8 )
      {
        v9 = 0LL;
        if ( a4[1] )
        {
          while ( CompareStringOrdinal(*(LPCWCH *)(*a4 + 8 * v9), -1, v8, -1, 1) != 2 )
          {
            if ( (unsigned __int64)++v9 >= a4[1] )
              goto LABEL_8;
          }
        }
        else
        {
LABEL_8:
          PackageFullNameFromAppId = GetPackageFullNameFromAppId((PCWSTR)v15[v7], (LARGE_INTEGER *)&lpString1);
          if ( PackageFullNameFromAppId >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, a3, -1, 1) == 2 )
            {
              v11 = a4[1];
              PackageFullNameFromAppId = 0;
              v12 = v15;
              if ( v11 != a4[3]
                || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                 (__int64)a4,
                                                 v11 + 1,
                                                 v10),
                    PackageFullNameFromAppId >= 0) )
              {
                v13 = (_QWORD *)(*a4 + 8 * a4[1]++);
                if ( v13 )
                  *v13 = v12[v7];
              }
              if ( PackageFullNameFromAppId >= 0 )
                v15[v7] = 0LL;
            }
            CoTaskMemFree_0((LPVOID)lpString1);
          }
        }
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)&v15, v17);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
