/*
 * XREFs of ?SyncManagement@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180173350
 * Callers:
 *     ?s_DeviceManagementWorker@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801738C0 (-s_DeviceManagementWorker@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??$ScopeExit@V_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@details@0@$$QEAV_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@Z @ 0x18016EA60 (--$ScopeExit@V_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_8ee05.c)
 *     ??$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@Z @ 0x1801742FC (--$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 *     ?NotifyBusyState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z @ 0x180174554 (-NotifyBusyState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::SyncManagement(
        const unsigned __int16 *a1)
{
  ULONGLONG TickCount64; // rsi
  int v3; // eax
  signed int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  HANDLE EventW; // rdi
  __int64 v8; // rdx
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  int InitiationInfo; // eax
  BOOL v12; // ebx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r9
  HKEY v16; // rcx
  void *v18[2]; // [rsp+40h] [rbp-40h] BYREF
  int v19; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v20[12]; // [rsp+58h] [rbp-28h] BYREF
  int v21; // [rsp+64h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v23; // [rsp+B8h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+40h] BYREF
  LPCWSTR lpSubKey; // [rsp+C8h] [rbp+48h]

  v18[1] = (void *)-2LL;
  v23 = 0x100000004LL;
  v18[0] = &v23;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    v18);
  wil::ScopeExit<_lambda_8ee05b2559e89fc83d1caceb30670bce_>((__int64)&v23);
  TickCount64 = GetTickCount64();
  v3 = OmaDmInitiateSessionEx(a1, 1LL, 2LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 1467LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v5);
    goto LABEL_31;
  }
  if ( !lpSubKey )
  {
    v4 = -2147024809;
    v5 = 2147942487LL;
    v6 = 1468LL;
    goto LABEL_5;
  }
  hKey = 0LL;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v18[0] = EventW;
  if ( EventW )
  {
    v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey);
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
    if ( v4 >= 0 )
    {
      while ( 1 )
      {
        v10 = RegNotifyChangeKeyValue(hKey, 1, 5u, EventW, 1);
        v4 = v10;
        if ( v10 > 0 )
          v4 = (unsigned __int16)v10 | 0x80070000;
        if ( v4 < 0 )
          break;
        memset_0(v20, 0, 0x28uLL);
        v19 = 48;
        InitiationInfo = OmaDmGetInitiationInfo(lpSubKey, &v19);
        v4 = InitiationInfo;
        if ( InitiationInfo < 0 )
        {
          v15 = (unsigned int)InitiationInfo;
          v8 = 1480LL;
          goto LABEL_28;
        }
        v12 = v21 == 5;
        OmaDmFreeInitiationInfo(&v19);
        if ( !v12 )
        {
          v13 = GetTickCount64() - TickCount64;
          if ( v13 > 0x2BF20 )
            v14 = 0LL;
          else
            v14 = 180000 - v13;
          if ( v14 > 0xFFFFFFFF )
          {
            v4 = -2147024362;
            v8 = 1492LL;
            goto LABEL_27;
          }
          WaitForSingleObject(EventW, v14);
          ResetEvent(EventW);
          if ( GetTickCount64() - TickCount64 < 0x2BF20 )
            continue;
        }
        v4 = 0;
        goto LABEL_29;
      }
      v8 = 1475LL;
    }
    else
    {
      v8 = 1472LL;
    }
  }
  else
  {
    v4 = -2147024882;
    v8 = 1471LL;
  }
LABEL_27:
  v15 = (unsigned int)v4;
LABEL_28:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)v15);
LABEL_29:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v18);
  v16 = hKey;
  hKey = 0LL;
  if ( v16 )
    RegCloseKey(v16);
LABEL_31:
  if ( BYTE1(v23) )
  {
    BYTE1(v23) = 0;
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
      (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      0);
  }
  return (unsigned int)v4;
}
