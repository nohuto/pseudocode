/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18006F79C
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXXZ @ 0x18006E8D0 (-DoGenericAsyncWork@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SHARING_STATE@@@Z @ 0x180073468 (-SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SH.c)
 *     ?Unregister@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180073DD0 (-Unregister@-$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataMode.c)
 *     ?UpdateAPConnectionSettings@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180074150 (-UpdateAPConnectionSettings@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?get_IsSetByGroupPolicy@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180076070 (-get_IsSetByGroupPolicy@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>::GetInitResultWait(
        __int64 a1)
{
  __int64 dwindex; // [rsp+40h] [rbp+8h] BYREF

  dwindex = a1;
  if ( !byte_180370F8A && qword_180370F70 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180370F70, (LPDWORD)&dwindex);
  return (unsigned int)dword_180371000;
}
