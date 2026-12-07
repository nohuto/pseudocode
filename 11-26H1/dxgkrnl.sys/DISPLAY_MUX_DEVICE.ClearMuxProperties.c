/*
 * XREFs of ?ClearMuxProperties@DISPLAY_MUX_DEVICE@@AEAAXXZ
 * Callers:
 *     ?Init@DISPLAY_MUX_DEVICE@@QEAAJPEBU_UNICODE_STRING@@@Z
 * Callees:
 *     ?SetDeviceProperties@DISPLAY_MUX_DEVICE@@QEAAJPEBUDXG_DISPLAYMUX_DEV_UPDATE_DEV_PROP@@@Z
 *     __security_check_cookie
 *     memset
 */

void __fastcall DISPLAY_MUX_DEVICE::ClearMuxProperties(DISPLAY_MUX_DEVICE *this)
{
  int v2; // eax
  __int64 v3; // rbx
  _DWORD v4[20]; // [rsp+20h] [rbp-68h] BYREF

  memset(v4, 0, 0x48uLL);
  v4[0] = 3;
  v4[1] = 2;
  v2 = DISPLAY_MUX_DEVICE::SetDeviceProperties(this, (const struct DXG_DISPLAYMUX_DEV_UPDATE_DEV_PROP *)v4);
  v3 = v2;
  if ( v2 < 0 )
  {
    WdLogSingleEntry1(4LL, v2);
    WdLogGlobalForLineNumber = 1474;
  }
  v4[0] = 0;
  DISPLAY_MUX_DEVICE::SetDeviceProperties(this, (const struct DXG_DISPLAYMUX_DEV_UPDATE_DEV_PROP *)v4);
  if ( (int)v3 < 0 )
  {
    WdLogSingleEntry1(4LL, v3);
    WdLogGlobalForLineNumber = 1482;
  }
  v4[0] = 1;
  DISPLAY_MUX_DEVICE::SetDeviceProperties(this, (const struct DXG_DISPLAYMUX_DEV_UPDATE_DEV_PROP *)v4);
  if ( (int)v3 < 0 )
  {
    WdLogSingleEntry1(4LL, v3);
    WdLogGlobalForLineNumber = 1490;
  }
}
