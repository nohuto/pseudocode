/*
 * XREFs of ?Initialize@CDeviceEventHandler@@UEAAJPEBG@Z @ 0x18026C480
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     ?IsAutoplayDisabled@@YAHXZ @ 0x18026C6F0 (-IsAutoplayDisabled@@YAHXZ.c)
 */

HRESULT __fastcall CDeviceEventHandler::Initialize(CDeviceEventHandler *this, const unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // eax

  v4 = IsAutoplayDisabled();
  *((_DWORD *)this + 10) = v4;
  if ( v4 && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids);
  v5 = SHWindowsPolicy(&POLID_NoAutoplayfornonVolume);
  *((_DWORD *)this + 11) = v5;
  if ( v5 && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x19u, (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids);
  return SHStrDupW(a2, (LPWSTR *)this + 2);
}
