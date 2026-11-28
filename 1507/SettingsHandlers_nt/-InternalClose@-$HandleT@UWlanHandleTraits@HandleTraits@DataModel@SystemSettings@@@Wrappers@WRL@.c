/*
 * XREFs of ?InternalClose@?$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800900E0
 * Callers:
 *     ??1?$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180087D0C (--1-$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@Q.c)
 *     ?ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x18008BEC0 (-ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?_QuerySingleProfile@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQueryStatus@23@@Z @ 0x180095330 (-_QuerySingleProfile@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQue.c)
 *     ?_ReadInProfileList@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180095C70 (-_ReadInProfileList@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::InternalClose(
        __int64 a1)
{
  return WlanCloseHandle(*(HANDLE *)(a1 + 8), 0LL) == 0;
}
