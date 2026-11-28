/*
 * XREFs of ?SetScaleFactor@CTileRearrangeEngine@@UEAAJW4DEVICE_SCALE_FACTOR@@@Z @ 0x1802F75C0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180514404 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::SetScaleFactor(CTileRearrangeEngine *this, enum DEVICE_SCALE_FACTOR a2)
{
  struct DirectUI::Element *v2; // r8

  v2 = (struct DirectUI::Element *)*((_QWORD *)this + 71);
  *((_DWORD *)this + 162) = a2;
  if ( v2 )
    CDUIResourceManager::UpdateSheets((CDUIResourceManager *)g_DUIresmgrTileView, DEVICE_SCALE_FACTOR_INVALID, v2);
  return 0LL;
}
