/*
 * XREFs of SHIsButtonObscured
 * Callers:
 *     ?_FillToolbar@CToolbarMenu@@IEAAXXZ
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z
 *     ?CallbackSM@CShellMenuCallbackWrapper@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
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
    {
      v4 = 4;
    }
    if ( HIDWORD(lParam[1]) != rcDst.bottom )
    {
      v4 |= 8u;
    }
    if ( LODWORD(lParam[0]) != rcDst.left )
    {
      v4 |= 1u;
    }
    if ( LODWORD(lParam[1]) != rcDst.right )
    {
      v4 |= 2u;
    }
  }
  else
  {
    return 15;
  }
  return v4;
}
