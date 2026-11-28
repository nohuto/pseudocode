/*
 * XREFs of ?GetDesktopAppGuids@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAPEAV?$Vector@PEAUIDesktopAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180232CA4
 * Callers:
 *     ?EnumerateDesktopApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802312B8 (-EnumerateDesktopApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _alloca_probe @ 0x180012B00 (_alloca_probe.c)
 *     ??0?$Vector@PEAUIDesktopAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x18022E750 (--0-$Vector@PEAUIDesktopAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIDeskt.c)
 *     ?Create@CDesktopAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEBG0_J000IIUAPPREGKEY@23@EPEAPEAV123@@Z @ 0x180230538 (-Create@CDesktopAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEBG0_J000IIUAPPREGKEY@23@EPEAPE.c)
 *     ?_TraverseDesktopAppRegKey@StorageSenseHandlers@SystemSettings@@YA_NPEAUHKEY__@@_NPEAGPEAPEAG33PEAI4PEA_J3@Z @ 0x18023B62C (-_TraverseDesktopAppRegKey@StorageSenseHandlers@SystemSettings@@YA_NPEAUHKEY__@@_NPEAGPEAPEAG33P.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::GetDesktopAppGuids(
        __int64 a1,
        unsigned __int16 **a2)
{
  char v2; // di
  unsigned __int16 *v3; // r12
  int v4; // ebx
  void *v5; // rax
  unsigned __int16 *v6; // rax
  unsigned int v7; // r13d
  HKEY *v8; // r15
  DWORD v9; // ebx
  wchar_t *v10; // r14
  wchar_t *v11; // rbx
  wchar_t *v12; // rdi
  wchar_t *v13; // rsi
  __int64 v14; // rdx
  __int64 *v15; // rcx
  HKEY *v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  wchar_t *v24; // r8
  DWORD v25; // r15d
  UINT v26; // eax
  HKEY v27; // rdx
  wchar_t *v28; // r14
  wchar_t *v29; // rbx
  wchar_t *v30; // rdi
  wchar_t *v31; // rsi
  __int64 v32; // rdx
  _OWORD *v33; // rax
  __int64 *v34; // rcx
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  wchar_t *v42; // r8
  LPDWORD lpcchClass; // [rsp+30h] [rbp-D0h]
  LPDWORD lpcchClassa; // [rsp+30h] [rbp-D0h]
  PFILETIME lpftLastWriteTime; // [rsp+38h] [rbp-C8h]
  PFILETIME lpftLastWriteTimea; // [rsp+38h] [rbp-C8h]
  __int64 *v48; // [rsp+48h] [rbp-B8h]
  __int64 *v49; // [rsp+48h] [rbp-B8h]
  wchar_t **p_Source; // [rsp+50h] [rbp-B0h]
  char v51; // [rsp+60h] [rbp-A0h]
  unsigned int v52[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v53; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-88h] BYREF
  HKEY phkResult; // [rsp+80h] [rbp-80h] BYREF
  wchar_t *Source; // [rsp+88h] [rbp-78h] BYREF
  wchar_t *v57; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *v58; // [rsp+98h] [rbp-68h] BYREF
  wchar_t *v59; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t *v60; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t *v61; // [rsp+B0h] [rbp-50h] BYREF
  DWORD cbData; // [rsp+B8h] [rbp-48h] BYREF
  BYTE Data[4]; // [rsp+BCh] [rbp-44h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v65; // [rsp+C8h] [rbp-38h] BYREF
  DWORD Type; // [rsp+CCh] [rbp-34h] BYREF
  unsigned __int16 **v67; // [rsp+D0h] [rbp-30h]
  __int64 v68; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v69; // [rsp+E8h] [rbp-18h]
  __int128 v70; // [rsp+F8h] [rbp-8h]
  __int128 v71; // [rsp+108h] [rbp+8h]
  __int128 v72; // [rsp+118h] [rbp+18h]
  __int128 v73; // [rsp+128h] [rbp+28h]
  __int128 v74; // [rsp+138h] [rbp+38h]
  __int64 v75; // [rsp+148h] [rbp+48h]
  char v76[416]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v77[528]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v78; // [rsp+500h] [rbp+400h] BYREF
  _OWORD v79[6]; // [rsp+508h] [rbp+408h] BYREF
  __int64 v80; // [rsp+568h] [rbp+468h]
  char v81[416]; // [rsp+570h] [rbp+470h] BYREF
  __int64 v82; // [rsp+710h] [rbp+610h]
  __int128 v83; // [rsp+718h] [rbp+618h]
  __int128 v84; // [rsp+728h] [rbp+628h]
  __int128 v85; // [rsp+738h] [rbp+638h]
  __int128 v86; // [rsp+748h] [rbp+648h]
  __int128 v87; // [rsp+758h] [rbp+658h]
  __int128 v88; // [rsp+768h] [rbp+668h]
  __int64 v89; // [rsp+778h] [rbp+678h]
  char v90[416]; // [rsp+780h] [rbp+680h] BYREF
  __int64 v91; // [rsp+920h] [rbp+820h]
  __int128 v92; // [rsp+928h] [rbp+828h]
  __int128 v93; // [rsp+938h] [rbp+838h]
  __int128 v94; // [rsp+948h] [rbp+848h]
  __int128 v95; // [rsp+958h] [rbp+858h]
  __int128 v96; // [rsp+968h] [rbp+868h]
  __int128 v97; // [rsp+978h] [rbp+878h]
  __int128 v98; // [rsp+988h] [rbp+888h]
  __int128 v99; // [rsp+998h] [rbp+898h]
  char v100[392]; // [rsp+9A8h] [rbp+8A8h] BYREF
  __int64 v101; // [rsp+B30h] [rbp+A30h]
  __int128 v102; // [rsp+B38h] [rbp+A38h]
  __int128 v103; // [rsp+B48h] [rbp+A48h]
  __int128 v104; // [rsp+B58h] [rbp+A58h]
  __int128 v105; // [rsp+B68h] [rbp+A68h]
  __int128 v106; // [rsp+B78h] [rbp+A78h]
  __int128 v107; // [rsp+B88h] [rbp+A88h]
  __int128 v108; // [rsp+B98h] [rbp+A98h]
  __int128 v109; // [rsp+BA8h] [rbp+AA8h]
  char v110[392]; // [rsp+BB8h] [rbp+AB8h] BYREF
  WCHAR Name[264]; // [rsp+D40h] [rbp+C40h] BYREF
  WCHAR SubKey[264]; // [rsp+F50h] [rbp+E50h] BYREF

  v79[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v67 = a2;
  v79[1] = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v79[2] = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Uninstall";
  v2 = 0;
  v51 = 0;
  v79[3] = *(_OWORD *)L"ws\\CurrentVersion\\Uninstall";
  *(_QWORD *)v52 = 0LL;
  v79[4] = *(_OWORD *)L"ntVersion\\Uninstall";
  v78 = -2147483646LL;
  v79[5] = *(_OWORD *)L"n\\Uninstall";
  v80 = *(_QWORD *)L"all";
  memset_0(v81, 0, sizeof(v81));
  v83 = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v84 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v82 = -2147483647LL;
  v85 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Uninstall";
  v86 = *(_OWORD *)L"ws\\CurrentVersion\\Uninstall";
  v87 = *(_OWORD *)L"ntVersion\\Uninstall";
  v88 = *(_OWORD *)L"n\\Uninstall";
  v89 = *(_QWORD *)L"all";
  memset_0(v90, 0, sizeof(v90));
  v92 = *(_OWORD *)L"Software\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v91 = -2147483646LL;
  v93 = *(_OWORD *)L"\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v94 = *(_OWORD *)L"Node\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v95 = *(_OWORD *)L"rosoft\\Windows\\CurrentVersion\\Uninstall";
  v96 = *(_OWORD *)L"indows\\CurrentVersion\\Uninstall";
  v97 = *(_OWORD *)L"urrentVersion\\Uninstall";
  v98 = *(_OWORD *)L"rsion\\Uninstall";
  v99 = *(_OWORD *)L"install";
  memset_0(v100, 0, sizeof(v100));
  v102 = *(_OWORD *)L"Software\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v101 = -2147483647LL;
  v103 = *(_OWORD *)L"\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v104 = *(_OWORD *)L"Node\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v105 = *(_OWORD *)L"rosoft\\Windows\\CurrentVersion\\Uninstall";
  v106 = *(_OWORD *)L"indows\\CurrentVersion\\Uninstall";
  v107 = *(_OWORD *)L"urrentVersion\\Uninstall";
  v108 = *(_OWORD *)L"rsion\\Uninstall";
  v109 = *(_OWORD *)L"install";
  memset_0(v110, 0, sizeof(v110));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v52);
  *(_QWORD *)v52 = 0LL;
  v53 = 0LL;
  v3 = 0LL;
  v4 = 0;
  v5 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v6 = (unsigned __int16 *)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IDesktopAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IDesktopAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IDesktopAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IDesktopAppInfo *>>::Vector<SystemSettings::DataModel::IDesktopAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IDesktopAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IDesktopAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IDesktopAppInfo *>>((__int64)v5),
        (v53 = v6) != 0LL) )
  {
    v53 = 0LL;
    v3 = v6;
    *(_QWORD *)v52 = v6;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  if ( v4 < 0 )
    goto LABEL_72;
  v7 = 0;
  v8 = (HKEY *)&v78;
  do
  {
    v9 = 0;
    if ( *v8 == HKEY_CURRENT_USER )
    {
      if ( RpcImpersonateClient(0LL) < 0 )
        goto LABEL_39;
      v2 = 1;
      v51 = 1;
    }
    RegOpenKeyExW(*v8, (LPCWSTR)&v79[33 * v7], 0, 0x20019u, &hKey);
    cchName = 260;
    if ( !RegEnumKeyExW(hKey, 0, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
    {
      do
      {
        v52[0] = ++v9;
        cchName = 260;
        if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &phkResult) )
        {
          cbData = 4;
          if ( (RegQueryValueExW(phkResult, L"WindowsInstaller", 0LL, &Type, Data, &cbData) || *(_DWORD *)Data != 1)
            && SystemSettings::StorageSenseHandlers::_TraverseDesktopAppRegKey(
                 phkResult,
                 0LL,
                 0,
                 (unsigned __int16 *)&Source,
                 &v59,
                 &v61,
                 &v53,
                 &v65,
                 (unsigned int *)&v58,
                 (__int64 *)&v57,
                 p_Source) )
          {
            v10 = Source;
            if ( Source )
              v10[wcsnlen(Source, 0x7FFFuLL)] = 0;
            v11 = v59;
            if ( v59 )
              v11[wcsnlen(v59, 0x7FFFuLL)] = 0;
            v12 = v61;
            if ( v61 )
              v12[wcsnlen(v61, 0x7FFFuLL)] = 0;
            v13 = v57;
            if ( v57 )
              v13[wcsnlen(v57, 0x7FFFuLL)] = 0;
            v14 = 4LL;
            v15 = &v68;
            v16 = v8;
            do
            {
              v17 = *((_OWORD *)v16 + 1);
              *(_OWORD *)v15 = *(_OWORD *)v16;
              v18 = *((_OWORD *)v16 + 2);
              *((_OWORD *)v15 + 1) = v17;
              v19 = *((_OWORD *)v16 + 3);
              *((_OWORD *)v15 + 2) = v18;
              v20 = *((_OWORD *)v16 + 4);
              *((_OWORD *)v15 + 3) = v19;
              v21 = *((_OWORD *)v16 + 5);
              *((_OWORD *)v15 + 4) = v20;
              v22 = *((_OWORD *)v16 + 6);
              *((_OWORD *)v15 + 5) = v21;
              v23 = *((_OWORD *)v16 + 7);
              v16 += 16;
              *((_OWORD *)v15 + 6) = v22;
              v15 += 16;
              *((_OWORD *)v15 - 1) = v23;
              --v14;
            }
            while ( v14 );
            p_Source = &v60;
            LOBYTE(v48) = 0;
            v24 = v58;
            LODWORD(lpftLastWriteTime) = v65;
            LODWORD(lpcchClass) = (_DWORD)v53;
            *(_OWORD *)v15 = *(_OWORD *)v16;
            SystemSettings::StorageSenseHandlers::CDesktopAppInfo::Create(
              (const unsigned __int16 *)Name,
              v10,
              (__int64)v24,
              v13,
              v11,
              v12,
              lpcchClass,
              lpftLastWriteTime,
              &v68,
              v48);
            if ( v10 )
              free(v10);
            if ( v11 )
              free(v11);
            if ( v12 )
              free(v12);
            if ( v13 )
              free(v13);
            (*(void (__fastcall **)(unsigned __int16 *, wchar_t *))(*(_QWORD *)v3 + 104LL))(v3, v60);
            v9 = v52[0];
          }
          RegCloseKey(phkResult);
        }
      }
      while ( !RegEnumKeyExW(hKey, v9, Name, &cchName, 0LL, 0LL, 0LL, 0LL) );
      v2 = v51;
    }
    if ( v2 )
    {
      RevertToSelf();
      v2 = 0;
      v51 = 0;
    }
LABEL_39:
    ++v7;
    v8 += 66;
  }
  while ( v7 < 4 );
  v69 = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v25 = 0;
  v71 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Uninstall";
  v68 = -2147483646LL;
  v70 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
  v73 = *(_OWORD *)L"ntVersion\\Uninstall";
  v72 = *(_OWORD *)L"ws\\CurrentVersion\\Uninstall";
  v75 = *(_QWORD *)L"all";
  v74 = *(_OWORD *)L"n\\Uninstall";
  memset_0(v76, 0, sizeof(v76));
  while ( 1 )
  {
    while ( 1 )
    {
      v26 = MsiEnumProductsW(v25, Name);
      if ( v26 )
        break;
      ++v25;
      StringCchPrintfW(
        (unsigned __int16 *)SubKey,
        260LL,
        L"%s\\%s",
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall",
        Name);
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult)
        || (StringCchPrintfW(
              (unsigned __int16 *)SubKey,
              260LL,
              L"%s\\%s",
              L"Software\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Uninstall",
              Name),
            !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult)) )
      {
        if ( ((MsiQueryProductStateW(Name) - 1) & 0xFFFFFFFB) == 0 )
        {
          LOBYTE(v27) = 1;
          if ( SystemSettings::StorageSenseHandlers::_TraverseDesktopAppRegKey(
                 phkResult,
                 v27,
                 (bool)Name,
                 (unsigned __int16 *)&v60,
                 &v58,
                 &v57,
                 &v53,
                 v52,
                 (unsigned int *)&v59,
                 (__int64 *)&v61,
                 p_Source) )
          {
            v28 = v60;
            if ( v60 )
              v28[wcsnlen(v60, 0x7FFFuLL)] = 0;
            v29 = v58;
            if ( v58 )
              v29[wcsnlen(v58, 0x7FFFuLL)] = 0;
            v30 = v57;
            if ( v57 )
              v30[wcsnlen(v57, 0x7FFFuLL)] = 0;
            v31 = v61;
            if ( v61 )
              v31[wcsnlen(v61, 0x7FFFuLL)] = 0;
            v32 = 4LL;
            v33 = v77;
            v34 = &v68;
            do
            {
              v35 = *((_OWORD *)v34 + 1);
              *v33 = *(_OWORD *)v34;
              v36 = *((_OWORD *)v34 + 2);
              v33[1] = v35;
              v37 = *((_OWORD *)v34 + 3);
              v33[2] = v36;
              v38 = *((_OWORD *)v34 + 4);
              v33[3] = v37;
              v39 = *((_OWORD *)v34 + 5);
              v33[4] = v38;
              v40 = *((_OWORD *)v34 + 6);
              v33[5] = v39;
              v41 = *((_OWORD *)v34 + 7);
              v34 += 16;
              v33[6] = v40;
              v33 += 8;
              *(v33 - 1) = v41;
              --v32;
            }
            while ( v32 );
            v42 = v59;
            *v33 = *(_OWORD *)v34;
            p_Source = &Source;
            LOBYTE(v49) = 1;
            LODWORD(lpftLastWriteTimea) = v52[0];
            LODWORD(lpcchClassa) = (_DWORD)v53;
            SystemSettings::StorageSenseHandlers::CDesktopAppInfo::Create(
              (const unsigned __int16 *)Name,
              v28,
              (__int64)v42,
              v31,
              v29,
              v30,
              lpcchClassa,
              lpftLastWriteTimea,
              v77,
              v49);
            if ( v28 )
              free(v28);
            if ( v29 )
              free(v29);
            if ( v30 )
              free(v30);
            if ( v31 )
              free(v31);
            (*(void (__fastcall **)(unsigned __int16 *, wchar_t *))(*(_QWORD *)v3 + 104LL))(v3, Source);
          }
        }
      }
      RegCloseKey(phkResult);
    }
    if ( v26 == 5 || v26 == 87 || v26 == 120 || v26 == 259 )
      break;
    ++v25;
  }
  v4 = 0;
  *(_QWORD *)v52 = 0LL;
  *v67 = v3;
LABEL_72:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v52);
  return (unsigned int)v4;
}
