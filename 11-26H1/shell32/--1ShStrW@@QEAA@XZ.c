/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1801D80D4
 * Callers:
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18053F0B0 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x180540F7C (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     _GetRelativeNameAndParseBindCtxFromFolder_::_1_::dtor$0 @ 0x1805CD596 (_GetRelativeNameAndParseBindCtxFromFolder_--_1_--dtor$0.c)
 *     _IURLQualifyWithContext_::_1_::dtor$0 @ 0x1805CD82E (_IURLQualifyWithContext_--_1_--dtor$0.c)
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x1805D09F6 (_ILCompareHiddenString_--_1_--dtor$0.c)
 *     _CACBackgroundJob::_DoExpand_::_1_::dtor$0 @ 0x1805D16BB (_CACBackgroundJob--_DoExpand_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x1805D6970 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x1805D6982 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801D80EC (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
