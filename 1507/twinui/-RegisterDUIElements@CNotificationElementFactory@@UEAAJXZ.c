/*
 * XREFs of ?RegisterDUIElements@CNotificationElementFactory@@UEAAJXZ @ 0x18036AB70
 * Callers:
 *     <none>
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CNotificationElementFactory::RegisterDUIElements(CNotificationElementFactory *this)
{
  __int64 result; // rax

  result = CDUIResourceManager::InitThread((__int64)g_DUIresmgrTileUIFactory, 0x10002u);
  *((_BYTE *)this + 24) = (int)result >= 0;
  return result;
}
