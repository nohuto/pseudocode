/*
 * XREFs of ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x1805362E8
 * Callers:
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x180535DB0 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 *     ?ShowDW@CQuickLinks@@UEAAJH@Z @ 0x180536000 (-ShowDW@CQuickLinks@@UEAAJH@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x180536038 (-_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z.c)
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805372D0 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CQuickLinks::_InternalInit(CQuickLinks *this)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (*((_BYTE *)this + 544) & 1) == 0
    && !*((_QWORD *)this + 39)
    && CQuickLinks::_CreateQuickLinksFolder(this, (char *)pszName) >= 0
    && SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    CISFBand::InitializeSFB((CQuickLinks *)((char *)this + 264), 0LL, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
  *((_DWORD *)this + 136) |= 1u;
  return 0LL;
}
