/*
 * XREFs of ?GetScaledIntFromResource@@YAHIW4DEVICE_SCALE_FACTOR@@@Z @ 0x18010D774
 * Callers:
 *     ?AdjustNameBaselineLinespacing@CSystemTileElement@@QEAAXXZ @ 0x18010E028 (-AdjustNameBaselineLinespacing@CSystemTileElement@@QEAAXXZ.c)
 *     ?OnHosted@SwitchUserButton@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18030E900 (-OnHosted@SwitchUserButton@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall GetScaledIntFromResource(UINT uID, enum DEVICE_SCALE_FACTOR a2)
{
  int v3; // ebx
  unsigned int v4; // ebx
  WCHAR Buffer[12]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 12) - 1) <= 0xB )
  {
    v3 = _wtoi((const wchar_t *)Buffer);
    if ( v3 > 0 )
    {
      v4 = (int)((unsigned __int64)(1374389535LL * a2 * v3) >> 32) >> 5;
      return (v4 >> 31) + v4;
    }
  }
  return (unsigned int)v3;
}
