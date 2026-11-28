/*
 * XREFs of ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z @ 0x18059F444
 * Callers:
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x1805A0044 (-_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x18010F9CC (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall PermissionsUI::SetCapabilitiesHeader(PermissionsUI *this, int a2, int a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rbx
  UINT v9; // edx
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  v6 = StrToID(L"eCapabilitiesHeader");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( !Descendent )
    return 2147500037LL;
  if ( a3 )
    v9 = 5522;
  else
    v9 = 5524 - (a2 != 0);
  LoadStringW((HINSTANCE)&_ImageBase, v9, Buffer, 128);
  return DUI_SetElementTextAndAccName(Descendent, (const unsigned __int16 *)Buffer, 0LL);
}
