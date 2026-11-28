/*
 * XREFs of ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800DE09C
 * Callers:
 *     ?DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800DDFB0 (-DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@Z @ 0x1800DD650 (--$_Notify@V_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800DE634 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::EnumerateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  unsigned int v7; // ebp
  unsigned __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 329LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)v4);
    return v3;
  }
  v7 = 0;
  if ( *((_QWORD *)this + 22) )
  {
    v8 = 0LL;
    while ( 1 )
    {
      v9 = 0LL;
      if ( v8 >= *((_QWORD *)this + 22) )
        break;
      v10 = *((_QWORD *)this + 21);
      if ( *(_QWORD *)(v10 + 8 * v8) )
      {
        v9 = *(_QWORD *)(v10 + 8 * v8);
        v12 = v9;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
      }
      v12 = v9;
      v13 = &v12;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_c4f85b04be7852a46fc93417cfa6abf6_>(
        (__int64)this,
        &v13);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      v8 = ++v7;
      if ( (unsigned __int64)v7 >= *((_QWORD *)this + 22) )
        return 0LL;
    }
    v3 = -2147316575;
    v5 = 334LL;
    v4 = 2147650721LL;
    goto LABEL_3;
  }
  return 0LL;
}
