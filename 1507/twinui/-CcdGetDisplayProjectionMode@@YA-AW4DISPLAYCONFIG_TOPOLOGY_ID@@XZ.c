/*
 * XREFs of ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x1800F70C4
 * Callers:
 *     ?ToastNotificationAboutToBeShown@DesktopNotificationFilter@@UEAAJKPEBU_NOC_REFINED_NOTIFICATION@@PEAH@Z @ 0x180061E70 (-ToastNotificationAboutToBeShown@DesktopNotificationFilter@@UEAAJKPEBU_NOC_REFINED_NOTIFICATION@.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1800F6C60 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805A4778 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 CcdGetDisplayProjectionMode(void)
{
  __int64 result; // rax
  unsigned int v1; // ebp
  LONG v2; // edi
  DISPLAYCONFIG_PATH_INFO *v3; // rsi
  DISPLAYCONFIG_MODE_INFO *modeInfoArray; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  DISPLAYCONFIG_TOPOLOGY_ID currentTopologyId; // [rsp+60h] [rbp+8h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+68h] [rbp+10h] BYREF
  UINT32 numPathArrayElements; // [rsp+70h] [rbp+18h] BYREF

  result = 0xFFFFFFFFLL;
  v1 = 0;
  currentTopologyId = DISPLAYCONFIG_TOPOLOGY_FORCE_UINT32;
  v2 = 87;
  while ( v2 )
  {
    if ( GetDisplayConfigBufferSizes(4u, &numPathArrayElements, &numModeInfoArrayElements) )
      return 0xFFFFFFFFLL;
    v3 = 0LL;
    modeInfoArray = 0LL;
    if ( numPathArrayElements )
    {
      v5 = 72LL * numPathArrayElements;
      if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
        v5 = -1LL;
      v3 = (DISPLAYCONFIG_PATH_INFO *)operator new(v5, (const struct std::nothrow_t *)&std::nothrow);
    }
    if ( numModeInfoArrayElements )
    {
      v6 = (unsigned __int64)numModeInfoArrayElements << 6;
      if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
        v6 = -1LL;
      modeInfoArray = (DISPLAYCONFIG_MODE_INFO *)operator new(v6, (const struct std::nothrow_t *)&std::nothrow);
    }
    v2 = QueryDisplayConfig(4u, &numPathArrayElements, v3, &numModeInfoArrayElements, modeInfoArray, &currentTopologyId);
    if ( v3 )
      operator delete(v3);
    if ( modeInfoArray )
      operator delete(modeInfoArray);
    result = (unsigned int)currentTopologyId;
    if ( v2 )
      result = 0xFFFFFFFFLL;
    ++v1;
    currentTopologyId = (int)result;
    if ( v1 >= 3 )
      return result;
  }
  return result;
}
