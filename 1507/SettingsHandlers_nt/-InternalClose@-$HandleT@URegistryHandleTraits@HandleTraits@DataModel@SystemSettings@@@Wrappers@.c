/*
 * XREFs of ?InternalClose@?$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800900C0
 * Callers:
 *     ??1?$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180087CB0 (--1-$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsof.c)
 *     ?ForgetProfile@CFakeRegistryProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x18008BBF0 (-ForgetProfile@CFakeRegistryProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?IsRegKeyPresent@CFakeRegistryProfileHelper@DataModel@SystemSettings@@SA_NXZ @ 0x180090AC8 (-IsRegKeyPresent@CFakeRegistryProfileHelper@DataModel@SystemSettings@@SA_NXZ.c)
 *     ?_QuerySingleProfile@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQueryStatus@23@@Z @ 0x180094FE0 (-_QuerySingleProfile@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileH.c)
 *     ?_ReadInProfileList@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180095760 (-_ReadInProfileList@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::InternalClose(
        __int64 a1)
{
  return RegCloseKey(*(HKEY *)(a1 + 8)) == 0;
}
