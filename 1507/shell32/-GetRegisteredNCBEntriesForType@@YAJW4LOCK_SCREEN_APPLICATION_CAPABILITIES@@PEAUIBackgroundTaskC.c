/*
 * XREFs of ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18052670C
 * Callers:
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18052660C (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180525F1C (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180526424 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180527178 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180527B88 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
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
  unsigned int v7; // r15d
  __int64 v8; // r14
  int PackageFullNameFromAppId; // ebx
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // rsi
  const unsigned __int16 *v13; // rdx
  const WCHAR *v14; // r13
  char v15; // r14
  __int64 v16; // r15
  unsigned int *v17; // r8
  unsigned int v18; // eax
  __int64 v19; // r13
  bool v20; // al
  __int64 v21; // r12
  unsigned __int16 **v22; // r12
  _QWORD *v23; // rdi
  __int64 v24; // rdx
  _QWORD *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // eax
  __int64 v29; // rdx
  LPCWCH v30; // rax
  _QWORD *v31; // rdi
  __int64 v32; // rdx
  unsigned __int16 **v33; // r14
  _QWORD *v34; // rdx
  int v36; // [rsp+40h] [rbp-28h]
  unsigned int v37; // [rsp+44h] [rbp-24h] BYREF
  unsigned __int16 **v38; // [rsp+48h] [rbp-20h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp-18h] BYREF
  int v42; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v43; // [rsp+C8h] [rbp+60h]

  v43 = a4;
  v7 = a1;
  v8 = a4;
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)a3 + 24LL))(
                               a3,
                               a1,
                               a4,
                               0LL,
                               &v38,
                               0LL,
                               &v37);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v10 = a6;
    v11 = 0LL;
    v36 = 0;
    do
    {
      if ( (unsigned int)v11 >= v37 )
        break;
      v12 = (unsigned int)v11;
      v13 = v38[v11];
      if ( v13 )
      {
        if ( IsAppNCBCapable(a2, v13) )
        {
          v42 = 1;
          if ( (int)IsNCBEnabledForType(v8, v38[v11], v7, &v42) >= 0 )
          {
            if ( v42 )
            {
              PackageFullNameFromAppId = GetPackageFullNameFromAppId(v38[v11], (unsigned __int16 **)&lpString2);
              if ( PackageFullNameFromAppId >= 0 )
              {
                v14 = lpString2;
                v15 = 0;
                v16 = 0LL;
                while ( 1 )
                {
                  v17 = a7;
                  v18 = a5;
                  if ( (unsigned int)v16 >= *a7 || *a7 > a5 )
                    break;
                  if ( CompareStringOrdinal(*(LPCWCH *)(v10 + 40 * v16), -1, v14, -1, 1) == 2 )
                  {
                    v19 = a6;
                    v20 = 0;
                    v21 = 0LL;
                    v15 = 1;
                    do
                    {
                      if ( (unsigned __int64)(unsigned int)v21 >= *(_QWORD *)(v19 + 40 * v16 + 16) )
                        break;
                      v20 = CompareStringOrdinal(
                              v38[v12],
                              -1,
                              *(LPCWCH *)(*(_QWORD *)(v19 + 40 * v16 + 8) + 8 * v21),
                              -1,
                              1) == 2;
                      v21 = (unsigned int)(v21 + 1);
                    }
                    while ( !v20 );
                    v14 = lpString2;
                    if ( v20 )
                    {
                      v10 = a6;
                    }
                    else
                    {
                      PackageFullNameFromAppId = 0;
                      v22 = v38;
                      v23 = (_QWORD *)(a6 + 40 * v16);
                      v24 = v23[2];
                      if ( v24 != v23[4]
                        || (PackageFullNameFromAppId = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                                                         (__int64)(v23 + 1),
                                                         v24 + 1),
                            PackageFullNameFromAppId >= 0) )
                      {
                        v25 = (_QWORD *)(v23[1] + 8 * v23[2]++);
                        if ( v25 )
                          *v25 = v22[v12];
                      }
                      v10 = a6;
                      if ( PackageFullNameFromAppId >= 0 )
                        v38[v12] = 0LL;
                    }
                  }
                  else
                  {
                    v15 = 0;
                  }
                  v16 = (unsigned int)(v16 + 1);
                  if ( v15 )
                  {
                    v17 = a7;
                    v18 = a5;
                    break;
                  }
                }
                LODWORD(v11) = v36;
                if ( !v15 )
                {
                  v26 = *v17;
                  if ( (unsigned int)v26 < v18 )
                  {
                    v27 = 5 * v26;
                    PackageFullNameFromAppId = 0;
                    v28 = v26 + 1;
                    v29 = a6;
                    *v17 = v28;
                    v30 = lpString2;
                    lpString2 = 0LL;
                    *(_QWORD *)(v29 + 8 * v27) = v30;
                    v31 = (_QWORD *)(v29 + 8 * v27);
                    v32 = v31[2];
                    v33 = v38;
                    if ( v32 != v31[4]
                      || (PackageFullNameFromAppId = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                                                       (__int64)(v31 + 1),
                                                       v32 + 1),
                          PackageFullNameFromAppId >= 0) )
                    {
                      v34 = (_QWORD *)(v31[1] + 8 * v31[2]++);
                      if ( v34 )
                        *v34 = v33[v12];
                    }
                    v10 = a6;
                    if ( PackageFullNameFromAppId >= 0 )
                      v38[v12] = 0LL;
                  }
                  else
                  {
                    PackageFullNameFromAppId = -2147418113;
                  }
                }
                CoTaskMemFree((LPVOID)lpString2);
                v8 = v43;
                v7 = a1;
              }
            }
          }
        }
      }
      v11 = (unsigned int)(v11 + 1);
      v36 = v11;
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)&v38, v37);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
