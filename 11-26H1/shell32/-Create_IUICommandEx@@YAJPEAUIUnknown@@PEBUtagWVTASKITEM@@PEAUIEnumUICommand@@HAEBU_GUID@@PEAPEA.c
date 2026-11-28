/*
 * XREFs of ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x18017225C
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180163050 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x1801720C8 (-_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DC01C (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     PlaceTasksUnderHeader @ 0x18030CFE0 (PlaceTasksUnderHeader.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CUICommand@@IEAA@PEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@@Z @ 0x180172304 (--0CUICommand@@IEAA@PEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@@Z.c)
 *     ?Release@CUIElement@@UEAAKXZ @ 0x1801723D0 (-Release@CUIElement@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_IUICommandEx(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        struct IEnumUICommand *a3,
        int a4,
        IID *riid,
        void **ppv)
{
  CUICommand *v10; // rax
  CUICommand *v11; // rax
  CUICommand *v12; // rdi
  unsigned int v13; // ebx

  *ppv = 0LL;
  if ( a2 )
  {
    v10 = (CUICommand *)operator new(0x58uLL);
    if ( v10 && (v11 = CUICommand::CUICommand(v10, a1, a2, a3), (v12 = v11) != 0LL) )
    {
      *((_DWORD *)v11 + 20) |= a4;
      v13 = QISearch(v11, &stru_1805F7060, riid, ppv);
      CUIElement::Release((CUICommand *)((char *)v12 + 8));
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v13;
}
