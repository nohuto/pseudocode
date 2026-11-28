/*
 * XREFs of SHCreateSkipBindCtx @ 0x18057E908
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1802C46F8 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1804595B0 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHAddSkipBindCtx @ 0x18057E7A0 (SHAddSkipBindCtx.c)
 */

HRESULT __fastcall SHCreateSkipBindCtx(__int64 a1, LPBC *a2)
{
  HRESULT result; // eax

  result = CreateBindCtx(0, a2);
  if ( result >= 0 )
    return SHAddSkipBindCtx(*a2, 0LL);
  return result;
}
