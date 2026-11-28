/*
 * XREFs of ?AreAllMonitorsAtLeast@@YAHH@Z @ 0x1801D3720
 * Callers:
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z @ 0x1801D36C8 (-_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall AreAllMonitorsAtLeast()
{
  unsigned int v0; // edi
  signed int v1; // ebx
  HDC DCW; // rax
  HDC v3; // rsi
  int DeviceCaps; // eax
  unsigned int v5; // ecx
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+20h] [rbp-368h] BYREF

  v0 = 1;
  v1 = 0;
  do
  {
    if ( v1 >= 16 )
      break;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    DisplayDevice.cb = 840;
    if ( EnumDisplayDevicesW(0LL, v1, &DisplayDevice, 0) )
    {
      if ( (DisplayDevice.StateFlags & 1) != 0 )
      {
        DCW = CreateDCW(0LL, DisplayDevice.DeviceName, 0LL, 0LL);
        v3 = DCW;
        if ( DCW )
        {
          DeviceCaps = GetDeviceCaps(DCW, 12);
          v5 = 0;
          if ( DeviceCaps >= 16 )
            v5 = v0;
          v0 = v5;
          DeleteDC(v3);
        }
      }
    }
    ++v1;
  }
  while ( v0 );
  return v0;
}
