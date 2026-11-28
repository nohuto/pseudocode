/*
 * XREFs of ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801AD580
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AA880 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AAA10 (-DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEA.c)
 *     ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AAFB0 (-DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 *     ?Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801ACF00 (-Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801AD0A0 (-Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180111FE8 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ??$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_14b8abdef151a68066837b5afede21eb_@@@Z @ 0x1801A5D1C (--$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 */

struct IOptionalFeaturesAdminHelper *__fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(
        SystemSettings::DataModel::COptionalFeaturesStateSingleton *this)
{
  const struct _GUID *v1; // rbx
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v4; // eax
  bool v5; // sf
  _DWORD v7[26]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD *v8; // [rsp+A0h] [rbp+8h] BYREF

  v1 = (const struct _GUID *)((char *)this + 248);
  if ( !*((_QWORD *)this + 31) )
  {
    *((_BYTE *)this + 240) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v4 = SystemSettings::DataModel::ExecuteAdminComObject(
           ForegroundWindow,
           (const wchar_t *)&stru_1802FCCC8,
           &GUID_cecad1b6_9620_4295_93c6_85b305d82ae4,
           &GUID_fa2e34f9_422d_4424_84a0_797dd0a75646,
           v1);
    v5 = v4 < 0;
    if ( !v4 )
    {
      if ( !*(_QWORD *)&v1->Data1 )
      {
LABEL_9:
        memset_0(v7, 0, 0x58uLL);
        v7[0] = 5;
        v8 = v7;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_14b8abdef151a68066837b5afede21eb_>(
          (__int64)this + 40,
          &v8);
        return *(struct IOptionalFeaturesAdminHelper **)&v1->Data1;
      }
      *((_BYTE *)this + 240) = 1;
      v5 = 0;
    }
    if ( v5 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids, v4);
    goto LABEL_9;
  }
  return *(struct IOptionalFeaturesAdminHelper **)&v1->Data1;
}
