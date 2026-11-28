/*
 * XREFs of ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180028AAC
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18002ADA0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18002D280 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x18002D7B0 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18002DBE4 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CloneTheme(
        SystemSettings::DataModel::CHighContrastTheme *this,
        struct ITheme *a2,
        struct ITheme **a3)
{
  SystemSettings::DataModel::CHighContrastTheme *v4; // r13
  int *Value; // r14
  int CustomThemePath; // esi
  OLECHAR *v8; // r12
  SystemSettings::DataModel::CHighContrastHelper *v9; // rcx
  SystemSettings::DataModel::CHighContrastTheme *v10; // rcx
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // ebx
  OLECHAR *v14; // r12
  OLECHAR *v15; // r15
  __int64 v16; // r15
  RTL_SRWLOCK *v17; // rsi
  SystemSettings::DataModel::CHighContrastTheme *v18; // r14
  int v19; // ebx
  unsigned int v20; // r13d
  __int64 v21; // rax
  _DWORD *v22; // rbx
  __int64 v23; // rdi
  RTL_SRWLOCK *v24; // r13
  unsigned int v25; // edx
  __int64 v26; // r15
  __int64 v28; // [rsp+28h] [rbp-D8h]
  int v29; // [rsp+30h] [rbp-D0h]
  __int64 v30; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v31; // [rsp+40h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v32; // [rsp+48h] [rbp-B8h] BYREF
  OLECHAR *psz; // [rsp+50h] [rbp-B0h]
  SystemSettings::DataModel::CHighContrastTheme *v34; // [rsp+58h] [rbp-A8h]
  LPCWSTR lpExistingFileName; // [rsp+60h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v36; // [rsp+68h] [rbp-98h] BYREF
  int TlsValue; // [rsp+70h] [rbp-90h] BYREF
  int *p_TlsValue; // [rsp+78h] [rbp-88h]
  struct ITheme **v39; // [rsp+80h] [rbp-80h]
  GUID pguid; // [rsp+88h] [rbp-78h] BYREF
  WCHAR NewFileName[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v34 = this;
  v4 = this;
  v39 = a3;
  v31 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v31 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sqS(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)v4, *((_QWORD *)v4 + 29));
  CustomThemePath = -2147467259;
  v32 = (RTL_SRWLOCK *)((char *)v4 + 328);
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)v4 + 328, &v36);
  v8 = (OLECHAR *)*((_QWORD *)v4 + 31);
  *((_QWORD *)v4 + 31) = 0LL;
  psz = v8;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v36);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::CHighContrastTheme::_IsModified(v4)
    && !(unsigned int)SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
                        v9,
                        (const unsigned __int16 *)v8) )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64 *))(*(_QWORD *)a2 + 552LL))(a2, &v30);
    if ( CustomThemePath >= 0 )
    {
      memset_0(NewFileName, 0, 0x208uLL);
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, LPCWSTR *))(*(_QWORD *)a2 + 264LL))(
                          a2,
                          0xFFFFLL,
                          &lpExistingFileName);
      if ( CustomThemePath >= 0 )
      {
        memset_0(pszPath, 0, 0x208uLL);
        CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(
                            v10,
                            (unsigned __int16 *)pszPath,
                            v11);
        if ( CustomThemePath >= 0 )
        {
          v12 = SHCreateDirectory(0LL, pszPath);
          CustomThemePath = v12;
          if ( v12 > 0 )
            CustomThemePath = (unsigned __int16)v12 | 0x80070000;
          if ( (int)(CustomThemePath + 0x80000000) < 0 || CustomThemePath == -2147024713 )
          {
            CustomThemePath = StringCchPrintfW((unsigned __int16 *)NewFileName, 260LL, L"%s\\%s.theme", pszPath, v8);
            if ( CustomThemePath >= 0 )
            {
              v13 = 2;
              do
              {
                if ( !PathFileExistsW(NewFileName) )
                  break;
                LODWORD(v28) = v13++;
                CustomThemePath = StringCchPrintfW(
                                    (unsigned __int16 *)NewFileName,
                                    260LL,
                                    L"%s\\%s (%d).theme",
                                    pszPath,
                                    v8,
                                    v28);
              }
              while ( CustomThemePath >= 0 );
              if ( CustomThemePath >= 0 && !CopyFileW(lpExistingFileName, NewFileName, 0) )
                CustomThemePath = ResultFromKnownLastError();
            }
          }
        }
        SysFreeString((BSTR)lpExistingFileName);
        if ( CustomThemePath >= 0 )
        {
          v14 = SysAllocString(NewFileName);
          if ( v14 )
          {
            v29 = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v30 + 272LL))(v30, v14);
            CustomThemePath = v29;
            if ( v29 >= 0 )
            {
              if ( CoCreateGuid(&pguid) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v30 + 144LL))(v30, &pguid);
              v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 384LL))(v30);
              CustomThemePath = v29;
              if ( v29 >= 0 )
              {
                v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 528LL))(v30);
                CustomThemePath = v29;
                if ( v29 >= 0 )
                {
                  v15 = SysAllocString(psz);
                  if ( v15 )
                  {
                    v29 = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v30 + 32LL))(v30, v15);
                    CustomThemePath = v29;
                    SysFreeString(v15);
                  }
                  else
                  {
                    CustomThemePath = -2147024882;
                    v29 = -2147024882;
                  }
                }
              }
            }
            SysFreeString(v14);
          }
          else
          {
            CustomThemePath = -2147024882;
            v29 = -2147024882;
          }
          v16 = 0LL;
          if ( CustomThemePath >= 0 )
          {
            v17 = v32;
            v18 = v4;
            while ( (unsigned int)v16 < 8 )
            {
              Microsoft::WRL::Wrappers::SRWLock::LockShared(v17, &pguid);
              v19 = *((_DWORD *)v18 + 2 * v16 + 65);
              v20 = *((_DWORD *)v18 + 2 * v16 + 64);
              Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock((RTL_SRWLOCK **)&pguid);
              if ( v19 != v20 )
                (*(void (__fastcall **)(__int64, wchar_t *, _QWORD))(*(_QWORD *)v30 + 560LL))(
                  v30,
                  (&off_18036E470)[2 * (unsigned int)v16],
                  v20);
              Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock((RTL_SRWLOCK **)&pguid);
              v16 = (unsigned int)(v16 + 1);
            }
            CustomThemePath = v29;
            Value = p_TlsValue;
            v4 = v34;
            if ( v29 >= 0 )
            {
              v21 = v30;
              v30 = 0LL;
              *v39 = (struct ITheme *)v21;
            }
          }
          v8 = psz;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  CoTaskMemFree(v8);
  v22 = (_DWORD *)((char *)v4 + 256);
  v23 = 8LL;
  v24 = v32;
  do
  {
    wil::srwlock::lock_exclusive(v24, &v32);
    *v22 = v22[1];
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v32);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v32);
    v22 += 2;
    --v23;
  }
  while ( v23 );
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v25 = 5 * *Value;
    if ( v25 > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - v25;
    LODWORD(v28) = CustomThemePath;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
      &asc_1802D1660[v26],
      v34,
      v28);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v36);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v31);
  return (unsigned int)CustomThemePath;
}
