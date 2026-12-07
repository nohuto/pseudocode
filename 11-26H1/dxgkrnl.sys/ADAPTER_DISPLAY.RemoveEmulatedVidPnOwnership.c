/*
 * XREFs of ?RemoveEmulatedVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 * Callers:
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?RemoveDeviceOwnershipReferences@ADAPTER_DISPLAY@@QEAAXPEBVDXGDEVICE@@@Z
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 * Callees:
 *     Feature_VidPnSourceOwnerProcessStaleFix__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ADAPTER_DISPLAY::RemoveEmulatedVidPnOwnership(ADAPTER_DISPLAY *this, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax

  v3 = 4024LL * a2;
  *(_QWORD *)(v3 + *((_QWORD *)this + 16) + 744) = 0LL;
  if ( (unsigned int)Feature_VidPnSourceOwnerProcessStaleFix__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = *((_QWORD *)this + 16);
    v5 = *(_QWORD *)(v3 + v4 + 728);
    if ( v5 )
    {
      v5 = *(_QWORD *)(v5 + 40);
    }
    *(_QWORD *)(v3 + v4 + 752) = v5;
  }
}
