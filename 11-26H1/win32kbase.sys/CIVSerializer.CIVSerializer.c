/*
 * XREFs of ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 * Callers:
 *     ?BroadcastAsyncKeyState@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@GH@Z
 *     ?SendFullKeyboardStates@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@@Z
 *     ?SendKeyboardInput@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     ?SendMouseInputToContainer@Detail@Mouse@IVRootDeliver@@YAJAEBUCONTAINER_ID@@PEAXAEBUContainerMouseInput@@@Z
 *     ?SendPTPInertiaInput@Pointer@IVRootDeliver@@YAJPEAX_KHAEBUCONTAINER_ID@@@Z
 *     ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 *     ?SendRootPnpCreated@PnP@IVRootDeliver@@YAJPEAURawInputManagerDeviceObject@@AEBUCONTAINER_ID@@@Z
 *     ?SendRootPnpSyncState@PnP@IVRootDeliver@@YAJW4_IVPnPSyncState@@KAEBUCONTAINER_ID@@@Z
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 *     ?SendTouchInput@Pointer@IVRootDeliver@@YAJAEAUCContainerPointerInput@@@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall CIVSerializer::CIVSerializer(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // eax
  _DWORD *v5; // rax
  int v6; // ecx

  v2 = a2;
  *(_QWORD *)a1 = &CIVSerializer::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = dword_140277CB0[a2] + 16;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = v4;
  v5 = Win32AllocPoolZInitImpl(256LL, v4, 1702057545LL);
  *(_QWORD *)(a1 + 24) = v5;
  if ( v5 )
  {
    *(_QWORD *)(a1 + 16) = v5 + 4;
    v6 = dword_140277CB0[v2];
    *(_DWORD *)(a1 + 12) = v6;
    *(_DWORD *)(a1 + 36) = v6;
    v5[1] = 1;
    v5[2] = v2;
    v5[3] = 0;
    **(_DWORD **)(a1 + 24) = *(_DWORD *)(a1 + 32) - 16;
  }
  return a1;
}
