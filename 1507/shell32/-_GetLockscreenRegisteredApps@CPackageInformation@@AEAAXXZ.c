/*
 * XREFs of ?_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ @ 0x18002858C
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x180029FD0 (-GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?InternalRelease@?$ComPtr@UILockScreenApplicationManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18002B03C (-InternalRelease@-$ComPtr@UILockScreenApplicationManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CLockScreenApplicationManager_CreateInstance @ 0x18002B500 (CLockScreenApplicationManager_CreateInstance.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800B8CBC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJ_K0@Z @ 0x1803B7E74 (-_EnsureCapacity@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@.c)
 */

void __fastcall CPackageInformation::_GetLockscreenRegisteredApps(CPackageInformation *this)
{
  __int64 v2; // rcx
  int v3; // edi
  _DWORD *v4; // r15
  __int64 v5; // r12
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, _QWORD, LPVOID *, _QWORD, unsigned int *); // rsi
  int RegisteredApps; // eax
  unsigned int i; // r14d
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rax
  __int128 v12; // [rsp+48h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-9h]
  LPVOID pv; // [rsp+60h] [rbp-1h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+7h] BYREF
  __int64 v16; // [rsp+70h] [rbp+Fh] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp+17h] BYREF
  __int64 v18; // [rsp+80h] [rbp+1Fh]
  __int64 v19; // [rsp+88h] [rbp+27h]

  v16 = 0LL;
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager>::InternalRelease(&v16);
  v3 = CLockScreenApplicationManager_CreateInstance(v2, &v16);
  if ( v3 >= 0 )
  {
    v4 = &unk_18063A3B0;
    v5 = 3LL;
    do
    {
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, LPVOID *, _QWORD, unsigned int *))(*(_QWORD *)v16 + 24LL);
      if ( (char *)v6 == (char *)CLockScreenApplicationManagerBase::GetRegisteredApps )
        RegisteredApps = CLockScreenApplicationManagerBase::GetRegisteredApps(
                           v16,
                           (unsigned int)*v4,
                           0LL,
                           0LL,
                           &pv,
                           0LL,
                           &v15);
      else
        RegisteredApps = v6(v16, (unsigned int)*v4, 0LL, 0LL, &pv, 0LL, &v15);
      if ( v3 >= 0 )
        v3 = RegisteredApps;
      if ( RegisteredApps >= 0 )
      {
        for ( i = 0; i < v15; ++i )
        {
          lpString1 = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          if ( *((_QWORD *)pv + i) )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
            v18 = -1LL;
            v19 = -1LL;
            if ( (int)ParseAppUserModelId(*((const unsigned __int16 **)pv + i), (unsigned __int16 **)&lpString1, 0LL) >= 0
              && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 8), -1, 1) == 2 )
            {
              v9 = 0;
              v10 = *((_QWORD *)this + 29);
              v12 = *((unsigned __int64 *)pv + i);
              LODWORD(v13) = *v4;
              if ( v10 != *((_QWORD *)this + 31)
                || (v9 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
                           (char *)this + 224,
                           v10 + 1,
                           0LL),
                    v9 >= 0) )
              {
                ++*((_QWORD *)this + 29);
                v11 = *((_QWORD *)this + 28) + 8 * (3LL * *((_QWORD *)this + 29) - 3);
                if ( v11 )
                {
                  *(_OWORD *)v11 = v12;
                  *(_QWORD *)(v11 + 16) = v13;
                }
                *((_QWORD *)pv + i) = 0LL;
              }
              if ( v3 >= 0 )
                v3 = v9;
            }
          }
          CoTaskMemFree(*((LPVOID *)pv + i));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        }
        CoTaskMemFree(pv);
      }
      ++v4;
      --v5;
    }
    while ( v5 );
  }
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager>::InternalRelease(&v16);
}
