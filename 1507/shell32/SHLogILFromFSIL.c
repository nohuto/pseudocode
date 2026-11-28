/*
 * XREFs of SHLogILFromFSIL @ 0x1800B14C0
 * Callers:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1800F7180 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     SHELL32_SHLogILFromFSIL @ 0x18028E5D0 (SHELL32_SHLogILFromFSIL.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180461FF0 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180462220 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHILTranslateGlobalEvent @ 0x1804E89D4 (SHILTranslateGlobalEvent.c)
 *     ILIsEqualByAlias @ 0x1804EDFA0 (ILIsEqualByAlias.c)
 * Callees:
 *     SHILAliasTranslate @ 0x1800D4600 (SHILAliasTranslate.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHLogILFromFSIL(const ITEMIDLIST *a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h]

  SHILAliasTranslate(a1);
  return v2;
}
