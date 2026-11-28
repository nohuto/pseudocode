/*
 * XREFs of ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x18011141C
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x180112E04 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18022EA80 (-EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x18023B648 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     ?EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180346BF0 (-EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ @ 0x180113230 (-Release@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ.c)
 *     ??0CEnumExplorerCommandOnEnumUICommand@@IEAA@PEAUIEnumUICommand@@@Z @ 0x180113384 (--0CEnumExplorerCommandOnEnumUICommand@@IEAA@PEAUIEnumUICommand@@@Z.c)
 */

__int64 __fastcall CEnumExplorerCommandOnEnumUICommand::CreateInstance(
        struct IEnumUICommand *a1,
        struct IEnumExplorerCommand **ppv)
{
  CEnumExplorerCommandOnEnumUICommand *v4; // rax
  CEnumExplorerCommandOnEnumUICommand *v5; // rbx
  unsigned int v6; // edi

  v4 = (CEnumExplorerCommandOnEnumUICommand *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v4 )
    v5 = CEnumExplorerCommandOnEnumUICommand::CEnumExplorerCommandOnEnumUICommand(v4, a1);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(
           v5,
           &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit,
           &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           (void **)ppv);
  }
  else
  {
    *ppv = 0LL;
    v6 = -2147024882;
  }
  if ( v5 )
    CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Release(v5);
  return v6;
}
