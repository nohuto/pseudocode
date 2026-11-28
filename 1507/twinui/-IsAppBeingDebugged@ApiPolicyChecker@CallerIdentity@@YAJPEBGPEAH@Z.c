/*
 * XREFs of ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180549798
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180006EF8 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180007008 (-IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x18046F148 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     _lambda_369805aae1c95b3d0889dc096125a3c5_::operator() @ 0x180549570 (_lambda_369805aae1c95b3d0889dc096125a3c5_--operator().c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x180549DC0 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180062E28 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x180148340 (IsWPDeveloperAppAllowedPresent.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x18047E338 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?ConvertInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180537A48 (-ConvertInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?Reset@?$SP@UWS_WSCACHE_HANDLE@@V?$SP_MEM@UWS_WSCACHE_HANDLE@@@@@@QEAAXXZ @ 0x180537C34 (-Reset@-$SP@UWS_WSCACHE_HANDLE@@V-$SP_MEM@UWS_WSCACHE_HANDLE@@@@@@QEAAXXZ.c)
 *     SPCallQueryRow @ 0x180537C5C (SPCallQueryRow.c)
 *     ?GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z @ 0x18053B824 (-GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z.c)
 *     SHA256Final @ 0x180555478 (SHA256Final.c)
 *     SHA256Update @ 0x180556060 (SHA256Update.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
        CallerIdentity::ApiPolicyChecker *this,
        unsigned __int16 *a2,
        int *a3)
{
  unsigned __int16 *v4; // r13
  int PackageActivationSettings; // esi
  LONG PackagesByPackageFamily; // eax
  char *v7; // r14
  __int64 v8; // rdx
  UINT32 v9; // eax
  char *v10; // rbx
  void *v11; // rdx
  void *v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rbx
  int v18; // edi
  int v19; // ecx
  bool v20; // zf
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rcx
  DirectUI *v24; // rcx
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-C0h] BYREF
  UINT32 count; // [rsp+4Ch] [rbp-BCh] BYREF
  UINT32 bufferLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  PWSTR packageFullNames; // [rsp+58h] [rbp-B0h] BYREF
  PCWSTR packageFamilyName; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-A0h]
  __int64 v34; // [rsp+70h] [rbp-98h]
  const unsigned __int16 *v35; // [rsp+78h] [rbp-90h]
  int v36; // [rsp+80h] [rbp-88h] BYREF
  char *v37; // [rsp+88h] [rbp-80h]
  char v38; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v39[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v40; // [rsp+A0h] [rbp-68h]
  int v41; // [rsp+A8h] [rbp-60h]
  int v42; // [rsp+ACh] [rbp-5Ch]
  int v43; // [rsp+B0h] [rbp-58h]
  __int64 v44; // [rsp+B4h] [rbp-54h]
  int v45; // [rsp+BCh] [rbp-4Ch]
  _BYTE v46[32]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR buffer[128]; // [rsp+128h] [rbp+20h] BYREF

  v35 = a2;
  *(_DWORD *)a2 = 0;
  packageFamilyName = 0LL;
  v33 = 0LL;
  v4 = a2;
  v34 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  v33 = -1LL;
  v34 = -1LL;
  PackageActivationSettings = ParseAppUserModelId((const unsigned __int16 *)this, (LPVOID *)&packageFamilyName, 0LL);
  if ( PackageActivationSettings >= 0 )
  {
    count = 1;
    bufferLength[0] = 128;
    PackagesByPackageFamily = GetPackagesByPackageFamily(
                                packageFamilyName,
                                &count,
                                &packageFullNames,
                                bufferLength,
                                buffer);
    PackageActivationSettings = PackagesByPackageFamily;
    if ( PackagesByPackageFamily > 0 )
      PackageActivationSettings = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    if ( PackageActivationSettings >= 0 && count == 1 )
    {
      if ( IsWPDeveloperAppAllowedPresent() )
      {
        PackageActivationSettings = WPDeveloperAppAllowed(packageFullNames, &bufferLength[1]);
LABEL_64:
        if ( PackageActivationSettings >= 0 )
        {
          if ( bufferLength[1] )
          {
            PackageActivationSettings = GetPackageActivationSettings(
                                          packageFullNames,
                                          (enum PACKAGEACTIVATIONSETTINGS *)&v26);
            if ( PackageActivationSettings >= 0 && (v26 & 2) != 0 )
              *(_DWORD *)v4 = 1;
          }
        }
        goto LABEL_69;
      }
      v7 = 0LL;
      PackageActivationSettings = IsDeveloperModeEnabled(&v26);
      if ( PackageActivationSettings < 0 )
        goto LABEL_64;
      v9 = v26;
      if ( (_DWORD)v26 )
      {
LABEL_53:
        bufferLength[1] = v9;
        goto LABEL_54;
      }
      v27 = 0LL;
      PackageActivationSettings = 0;
      v10 = (char *)DirectUI::HAlloc((DirectUI *)0x18);
      SP<WS_WSCACHE_HANDLE,SP_MEM<WS_WSCACHE_HANDLE>>::Reset((DirectUI **)&v27, v11);
      v27 = 0LL;
      if ( v10 )
      {
        *(_QWORD *)v10 = 3LL;
        v7 = v10;
        *((_DWORD *)v10 + 2) = 0;
        *((_QWORD *)v10 + 2) = 0LL;
      }
      else
      {
        PackageActivationSettings = -2147024882;
      }
      SP<WS_WSCACHE_HANDLE,SP_MEM<WS_WSCACHE_HANDLE>>::Reset((DirectUI **)&v27, v12);
      if ( PackageActivationSettings < 0 )
      {
LABEL_54:
        if ( v7 )
        {
          if ( *(_DWORD *)v7 == 2 )
          {
            v22 = 0;
            if ( *((_DWORD *)v7 + 2) )
            {
              do
              {
                v23 = *((_QWORD *)v7 + 2);
                if ( *(_DWORD *)(v23 + 72LL * v22 + 48) )
                {
                  DirectUI::HFree(*(DirectUI **)(v23 + 72LL * v22 + 40), (void *)v8);
                  *(_QWORD *)(*((_QWORD *)v7 + 2) + 72LL * v22 + 40) = 0LL;
                }
                ++v22;
              }
              while ( v22 < *((_DWORD *)v7 + 2) );
              v4 = (unsigned __int16 *)v35;
            }
          }
          v24 = (DirectUI *)*((_QWORD *)v7 + 2);
          if ( v24 )
          {
            DirectUI::HFree(v24, (void *)v8);
            *((_QWORD *)v7 + 2) = 0LL;
          }
          *(_QWORD *)(v7 + 4) = 0LL;
          DirectUI::HFree((DirectUI *)v7, (void *)v8);
        }
        goto LABEL_64;
      }
      if ( !v7 )
      {
        PackageActivationSettings = -2147024809;
        goto LABEL_64;
      }
      v27 = 0LL;
      v14 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::ConvertInternal(v13, v8, (LPCWSTR *)&v27);
      v17 = v27;
      v18 = v14;
      if ( v14 >= 0 )
      {
        if ( v27 )
          v19 = *(_DWORD *)(v27 - 4);
        else
          v19 = 0;
        v18 = 0;
        if ( !v19 || (v15 = (unsigned int)(2 * v19), (unsigned int)(2 * v19) >> 1 == v19) )
        {
          v39[0] = 1779033703;
          v39[1] = -1150833019;
          v40 = 0xA54FF53A3C6EF372uLL;
          v41 = 1359893119;
          v42 = -1694144372;
          v43 = 528734635;
          v44 = 1541459225LL;
          v45 = 0;
          SHA256Update(v39, v27);
          SHA256Final(v39, v46);
        }
        else
        {
          v18 = -2147024362;
        }
      }
      if ( v17 )
        DirectUI::HFree((DirectUI *)(v17 - 4), (void *)v8);
      if ( v18 >= 0 )
      {
        v18 = SPCallQueryRow(*(_DWORD *)v7, (SIZE_T)v46, v15, v16, &v36, &v28);
        if ( v18 >= 0 )
        {
          switch ( *(_DWORD *)v7 )
          {
            case 0:
              v21 = v18;
              if ( v28 != 8 )
                v21 = -2147024883;
              v18 = v21;
              goto LABEL_47;
            case 1:
              v20 = v28 == 36;
              break;
            case 2:
              if ( v28 < 0x10 )
                goto LABEL_35;
              if ( v36 )
              {
                v37 = &v38;
                v8 = 24 * v36 / 0x18u;
                if ( (_DWORD)v8 == v36 && (unsigned int)(24 * v36 + 16) >= 0x10 )
                  v18 = -2147024883;
                else
                  v18 = -2147024362;
              }
              else
              {
                v37 = 0LL;
                v18 = 0;
              }
              goto LABEL_47;
            case 3:
              v20 = v28 == 16;
              break;
            default:
              PackageActivationSettings = -2147024809;
              goto LABEL_54;
          }
          if ( !v20 )
          {
LABEL_35:
            PackageActivationSettings = -2147024883;
            goto LABEL_54;
          }
        }
      }
LABEL_47:
      if ( (unsigned int)(v18 + 805264767) <= 2 )
      {
        v9 = v26;
      }
      else
      {
        PackageActivationSettings = v18;
        if ( v18 < 0 )
          goto LABEL_54;
        v9 = v26;
        if ( v36 == 1 )
          v9 = 1;
        LODWORD(v26) = v9;
      }
      goto LABEL_53;
    }
  }
LABEL_69:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  return (unsigned int)PackageActivationSettings;
}
