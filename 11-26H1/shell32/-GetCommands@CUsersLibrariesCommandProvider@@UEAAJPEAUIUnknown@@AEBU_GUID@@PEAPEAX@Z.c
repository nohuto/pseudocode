/*
 * XREFs of ?GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18036FFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802F33B4 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CUsersLibrariesCommandProvider::GetCommands(
        CUsersLibrariesCommandProvider *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  return CreateEnumExplorerCommandFromDefArray(a2, (const struct UICOMMAND_DEF *)&off_180600F50, 1u, a3, a4);
}
