/*
 * XREFs of ?DoGetValueAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800DE000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::DoGetValueAsyncWork(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  int v2; // eax
  __int64 v3; // r14
  int v4; // ebx
  char v5; // si
  __int64 v6; // rdx
  int InitResult; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  v3 = *((_QWORD *)this + 31);
  v4 = v2;
  v5 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton,
                 v6);
  v11 = InitResult;
  if ( InitResult >= 0 )
  {
    v5 = *(_BYTE *)(v3 + 56);
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      38LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)InitResult);
  }
  if ( v11 >= 0 )
    *((_BYTE *)this + 256) = v5;
  if ( v4 >= 0 )
    RoUninitialize(v9, v8, v10);
}
