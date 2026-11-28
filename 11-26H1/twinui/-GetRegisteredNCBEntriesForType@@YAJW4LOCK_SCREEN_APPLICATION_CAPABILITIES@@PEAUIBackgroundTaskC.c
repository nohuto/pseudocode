/*
 * XREFs of ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18039709C
 * Callers:
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180396F90 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1800AFF40 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1800B1100 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800C4E60 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803987D4 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetRegisteredNCBEntriesForType(
        unsigned int a1,
        struct IBackgroundTaskCapability *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  unsigned int v7; // r14d
  struct IBackgroundTaskCapability *v8; // r13
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *); // rax
  int PackageFullNameFromAppId; // ebx
  __int64 v12; // r12
  __int64 v13; // r15
  const WCHAR *v14; // rdx
  void *v15; // r8
  WCHAR *v16; // r13
  __int64 i; // rdi
  __int64 v18; // r14
  __int64 j; // rdi
  _QWORD *v20; // rdi
  __int64 v21; // rdx
  unsigned __int16 **v22; // r14
  _QWORD *v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rcx
  _QWORD *v27; // rdi
  __int64 v28; // rdx
  unsigned __int16 **v29; // r14
  _QWORD *v30; // rdx
  LPCWCH lpString2; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int16 **v33[2]; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v36; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+60h]

  v37 = a4;
  v7 = a1;
  v8 = a2;
  v9 = a4;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)a3 + 24LL);
  v33[0] = 0LL;
  v36 = 0;
  PackageFullNameFromAppId = v10(a3, a1, a4, 0LL, v33, 0LL, &v36);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v12 = a6;
    v13 = 0LL;
    do
    {
      if ( (unsigned int)v13 >= v36 )
        break;
      v14 = (const WCHAR *)v33[0][v13];
      if ( v14 )
      {
        if ( IsAppNCBCapable(v8, v14) )
        {
          LODWORD(lpString2) = 1;
          if ( (int)IsNCBEnabledForType(v9, v33[0][v13], v7, &lpString2) >= 0 )
          {
            if ( (_DWORD)lpString2 )
            {
              lpString2 = 0LL;
              PackageFullNameFromAppId = GetPackageFullNameFromAppId(
                                           (PCWSTR)v33[0][v13],
                                           (unsigned __int16 **)&lpString2);
              if ( PackageFullNameFromAppId >= 0 )
              {
                v16 = (WCHAR *)lpString2;
                for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                {
                  if ( (unsigned int)i >= *a7 || *a7 > a5 )
                  {
                    v24 = *a7;
                    if ( (unsigned int)v24 >= a5 )
                    {
                      PackageFullNameFromAppId = -2147418113;
                    }
                    else
                    {
                      v25 = v24 + 1;
                      PackageFullNameFromAppId = 0;
                      v26 = 5 * v24;
                      *a7 = v25;
                      *(_QWORD *)(v12 + 8 * v26) = v16;
                      v27 = (_QWORD *)(v12 + 8 * v26);
                      v28 = v27[2];
                      v16 = 0LL;
                      v29 = v33[0];
                      if ( v28 != v27[4]
                        || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                         (__int64)(v27 + 1),
                                                         v28 + 1,
                                                         v15),
                            PackageFullNameFromAppId >= 0) )
                      {
                        v30 = (_QWORD *)(v27[1] + 8 * v27[2]++);
                        if ( v30 )
                          *v30 = v29[v13];
                      }
                      if ( PackageFullNameFromAppId >= 0 )
                        v33[0][v13] = 0LL;
                    }
                    goto LABEL_32;
                  }
                  v18 = 5 * i;
                  if ( CompareStringOrdinal(*(LPCWCH *)(v12 + 40 * i), -1, v16, -1, 1) == 2 )
                    break;
                }
                for ( j = 0LL;
                      (unsigned __int64)(unsigned int)j < *(_QWORD *)(v12 + 8 * v18 + 16);
                      j = (unsigned int)(j + 1) )
                {
                  if ( CompareStringOrdinal(
                         (LPCWCH)v33[0][v13],
                         -1,
                         *(LPCWCH *)(*(_QWORD *)(v12 + 8 * v18 + 8) + 8 * j),
                         -1,
                         1) == 2 )
                    goto LABEL_32;
                }
                v20 = (_QWORD *)(v12 + 8 * v18);
                PackageFullNameFromAppId = 0;
                v21 = v20[2];
                v22 = v33[0];
                if ( v21 != v20[4]
                  || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                   (__int64)(v20 + 1),
                                                   v21 + 1,
                                                   v15),
                      PackageFullNameFromAppId >= 0) )
                {
                  v23 = (_QWORD *)(v20[1] + 8 * v20[2]++);
                  if ( v23 )
                    *v23 = v22[v13];
                }
                if ( PackageFullNameFromAppId >= 0 )
                  v33[0][v13] = 0LL;
LABEL_32:
                CoTaskMemFree_0(v16);
                v9 = v37;
                v7 = a1;
                v8 = a2;
              }
            }
          }
        }
      }
      v13 = (unsigned int)(v13 + 1);
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)v33, v36);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
