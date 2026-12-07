/*
 * XREFs of BroadcastSettingsUpdateToAllContainers
 * Callers:
 *     _SetPrecisionTouchPadConfiguration
 *     SetSwapMouseButton
 *     UpdateMouseSensitivity
 *     xxxSystemParametersInfo
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 *     isRootPartition
 */

void __fastcall BroadcastSettingsUpdateToAllContainers(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  const struct CONTAINER_ID *v5; // rdx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( isRootPartition(a1, a2, a3) )
  {
    if ( CIVChannel::ContainerConnected(3LL, v3, v4) )
    {
      v6 = 0;
      IVRootDeliver::Settings::SendSettingsUpdateToContainer((IVRootDeliver::Settings *)&v6, v5);
    }
  }
}
