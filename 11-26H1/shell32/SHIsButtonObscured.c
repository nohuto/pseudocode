/*
 * XREFs of SHIsButtonObscured @ 0x18053B0BC
 * Callers:
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18055B360 (-_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18055B738 (-_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?CallbackSM@CShellMenuCallbackWrapper@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x18055D400 (-CallbackSM@CShellMenuCallbackWrapper@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x180566168 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_FillToolbar@CToolbarMenu@@IEAAXXZ @ 0x180570A28 (-_FillToolbar@CToolbarMenu@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SHIsButtonObscured(HWND a1, const RECT *a2, WPARAM a3)
{
  unsigned int v4; // edx
  LPARAM lParam[2]; // [rsp+20h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-20h] BYREF

  *(_OWORD *)lParam = 0LL;
  rcDst = 0LL;
  SendMessageW(a1, 0x41Du, a3, (LPARAM)lParam);
  if ( IntersectRect(&rcDst, a2, (const RECT *)lParam) )
  {
    v4 = 0;
    if ( HIDWORD(lParam[0]) != rcDst.top )
      v4 = 4;
    if ( HIDWORD(lParam[1]) != rcDst.bottom )
      v4 |= 8u;
    if ( LODWORD(lParam[0]) != rcDst.left )
      v4 |= 1u;
    if ( LODWORD(lParam[1]) != rcDst.right )
      v4 |= 2u;
  }
  else
  {
    return 15;
  }
  return v4;
}
