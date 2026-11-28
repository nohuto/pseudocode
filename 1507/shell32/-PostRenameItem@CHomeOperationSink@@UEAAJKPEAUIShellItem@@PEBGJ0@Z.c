/*
 * XREFs of ?PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z @ 0x180356E30
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateAutoDestItemFolders@@YAXW4CopyEngineAction@@PEAUIShellItem@@1@Z @ 0x18002D2BC (-UpdateAutoDestItemFolders@@YAXW4CopyEngineAction@@PEAUIShellItem@@1@Z.c)
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x18002D7D4 (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 */

__int64 __fastcall CHomeOperationSink::PostRenameItem(
        CHomeOperationSink *this,
        __int64 a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        int a5,
        struct IShellItem *a6)
{
  struct IShellItem *v6; // r9

  if ( CHomeOperationSink::ShouldProceed(this, a5) && a6 )
    UpdateAutoDestItemFolders(1u, v6, (__int64)a6);
  return 0LL;
}
