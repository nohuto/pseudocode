/*
 * XREFs of ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180170C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@details@0@$$QEAV_lambda_1bec7ee4cfa23c3603e584479157f490_@@@Z @ 0x1800161EC (--$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_1bec7.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180096EEC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800996F4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$?0$00@StringReference@Internal@Windows@@QEAA@AEAY00$$CBG@Z @ 0x18016D6B0 (--$-0$00@StringReference@Internal@Windows@@QEAA@AEAY00$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIEnrollment@Enrollment@Management@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIEnrollment@Enrollment@Management@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18016D7B0 (--$ActivateInstance@V-$ComPtr@UIEnrollment@Enrollment@Management@Internal@Windows@@@WRL@Microsof.c)
 *     ??$MigrationFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18016E7D0 (--$MigrationFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$MigrationSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18016E918 (--$MigrationSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x18016FB28 (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180170104 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x18017184C (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x180172BE4 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 *     ??$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@Z @ 0x1801742FC (--$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 *     ?SetEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z @ 0x180176984 (-SetEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z.c)
 *     ?SetEnrollmentIDWithBraces@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z @ 0x1801769BC (-SetEnrollmentIDWithBraces@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=52
void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // edi
  __int64 v5; // r8
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r14
  HSTRING *v8; // rax
  __int64 v9; // rsi
  void *v10; // r14
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v12; // rcx
  const unsigned __int16 *v13; // rcx
  unsigned __int16 *v14; // rcx
  int CurrentUserSid; // eax
  unsigned __int16 *v16; // rax
  int v17; // r8d
  int v18; // ecx
  int v19; // [rsp+28h] [rbp-E0h] BYREF
  int v20; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v21; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v29[3]; // [rsp+70h] [rbp-98h] BYREF
  int v30; // [rsp+88h] [rbp-80h] BYREF
  HSTRING *v31; // [rsp+90h] [rbp-78h] BYREF
  char v32; // [rsp+98h] [rbp-70h]
  int v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  UUID Uuid; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 *v37[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v39; // [rsp+E0h] [rbp-28h]
  RPC_WSTR StringUuid[3]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v41; // [rsp+100h] [rbp-8h]
  HSTRING string; // [rsp+108h] [rbp+0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+110h] [rbp+8h] BYREF

  v34 = -2LL;
  v4 = RoInitialize(1LL);
  v33 = v4;
  if ( v4 < 0 )
    goto LABEL_40;
  v20 = 0;
  if ( WindowsCreateStringReference(L"Windows.Internal.Management.Enrollment.Enroller", 0x2Fu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v24 = 0LL;
  LOBYTE(v19) = 0;
  v20 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Management::Enrollment::IEnrollment>>(
          (__int64)string,
          &v24);
  if ( v20 >= 0 )
  {
    v20 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 112LL))(v24, &v19);
    if ( v20 >= 0 )
    {
      if ( (_BYTE)v19 )
      {
        v7 = v24;
        v8 = Windows::Internal::StringReference::StringReference(
               (HSTRING *)StringUuid,
               (const unsigned __int16 (*)[1])v6);
        v20 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v7 + 104LL))(v7, *v8);
        if ( v20 >= 0 )
          CorpDeviceManagementSettingsTelemetry::MigrationSuccess<long &>((__int64)&v20);
        else
          CorpDeviceManagementSettingsTelemetry::MigrationFailure<long &>((__int64)&v20);
      }
      v22 = 0LL;
      v9 = v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 88LL))(v9, 4LL, &v22);
      if ( v20 < 0 )
        goto LABEL_38;
      v20 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 56LL))(v22, &v30);
      if ( v20 < 0 || !v30 )
        goto LABEL_38;
      v25 = 0LL;
      v27 = 0LL;
      v10 = 0LL;
      v23 = 0LL;
      v35 = 0LL;
      Uuid.Data1 = 0;
      *(_QWORD *)&Uuid.Data2 = 0LL;
      *(_DWORD *)&Uuid.Data4[4] = 0;
      if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
        goto LABEL_37;
      v26 = (HSTRING)&v26;
      wil::ScopeExit<_lambda_1bec7ee4cfa23c3603e584479157f490_>((__int64)&v31, &v26);
      v39 = 7LL;
      v38 = 0LL;
      LOWORD(v37[0]) = 0;
      if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v22 + 48LL))(v22, 0LL, &v26) < 0 )
        goto LABEL_35;
      StringRawBuffer = WindowsGetStringRawBuffer(v26, 0LL);
      std::wstring::assign((__int64)v37, (__int64)StringRawBuffer);
      v12 = (const unsigned __int16 *)v37;
      if ( v39 >= 8 )
        v12 = v37[0];
      SystemSettings::WorkplaceHandlers::CEnrollmentHelper::SetEnrollmentIDWithBraces(v12);
      std::wstring::substr(v37, StringUuid, 1uLL, v38 - 2);
      v13 = (const unsigned __int16 *)StringUuid;
      if ( v41 >= 8 )
        v13 = StringUuid[0];
      SystemSettings::WorkplaceHandlers::CEnrollmentHelper::SetEnrollmentID(v13);
      v14 = (unsigned __int16 *)StringUuid;
      if ( v41 >= 8 )
        v14 = StringUuid[0];
      if ( UuidFromStringW(v14, &Uuid) >= 0 )
      {
        *(UUID *)&v29[1] = Uuid;
        if ( (*(int (__fastcall **)(__int64 *, _QWORD *, __int64 *))(EEDBManagerSingleton + 288))(
               &EEDBManagerSingleton,
               &v29[1],
               &v21) >= 0 )
        {
          if ( (_DWORD)v21 == 6 )
            goto LABEL_31;
          *(UUID *)&v29[1] = Uuid;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD *, __int64 *))(EEDBManagerSingleton + 216))(
                 &EEDBManagerSingleton,
                 &v29[1],
                 &v27) < 0 )
            goto LABEL_34;
          CurrentUserSid = SystemSettings::WorkplaceHandlers::GetCurrentUserSid(&v23);
          v10 = v23;
          if ( CurrentUserSid < 0 )
            goto LABEL_34;
          v16 = v23;
          do
          {
            v17 = *(unsigned __int16 *)((char *)v16 + v27 - (_QWORD)v23);
            v18 = *v16 - v17;
            if ( v18 )
              break;
            ++v16;
          }
          while ( v17 );
          if ( !v18 )
          {
LABEL_31:
            *(UUID *)&v29[1] = Uuid;
            if ( (*(int (__fastcall **)(__int64 *, _QWORD *, __int64 *))(EEDBManagerSingleton + 192))(
                   &EEDBManagerSingleton,
                   &v29[1],
                   &v25) >= 0 )
            {
              SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
                (__int64)this - 32,
                v25,
                v21);
              std::wstring::_Tidy(StringUuid, 1, 0LL);
              std::wstring::_Tidy(v37, 1, 0LL);
              if ( v32 )
                goto LABEL_36;
              goto LABEL_37;
            }
            goto LABEL_34;
          }
          v28 = 5LL;
          v29[1] = &v28;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            &v29[1]);
        }
      }
LABEL_34:
      std::wstring::_Tidy(StringUuid, 1, 0LL);
LABEL_35:
      std::wstring::_Tidy(v37, 1, 0LL);
      if ( v32 )
      {
LABEL_36:
        v32 = 0;
        WindowsDeleteString(*v31);
      }
LABEL_37:
      v23 = 0LL;
      CTContainer_PolicyLocalMem::DestroyMem(v10);
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v27);
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v25);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
LABEL_40:
  if ( v4 >= 0 )
    RoUninitialize(v3, v2, v5);
}
