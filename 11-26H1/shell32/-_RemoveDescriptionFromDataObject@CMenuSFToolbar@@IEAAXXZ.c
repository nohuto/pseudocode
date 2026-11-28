/*
 * XREFs of ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x18056D628
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x180568F60 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1805696B0 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 * Callees:
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800DEB38 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x18013B4E0 (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CMenuSFToolbar::_RemoveDescriptionFromDataObject(struct IDataObject **this)
{
  _BYTE v2[4]; // [rsp+30h] [rbp-648h] BYREF
  WCHAR pszStr2[526]; // [rsp+34h] [rbp-644h] BYREF
  WCHAR Buffer[264]; // [rsp+450h] [rbp-228h] BYREF

  memset_0(v2, 0, 0x414uLL);
  if ( (int)DataObj_GetBlobWithIndex(this[70], g_cfDropDescription, -1, v2, 0x414u) >= 0 )
  {
    LoadStringW(g_hinst, 0x3067u, Buffer, 260);
    if ( !StrCmpICW(Buffer, pszStr2) )
      RemoveDescriptionFromDataObject(this[70], g_cfDropDescription);
  }
}
