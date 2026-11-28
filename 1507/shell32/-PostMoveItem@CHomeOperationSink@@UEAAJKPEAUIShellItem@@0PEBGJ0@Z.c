/*
 * XREFs of ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180356D90
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateAutoDestItemFolders@@YAXW4CopyEngineAction@@PEAUIShellItem@@1@Z @ 0x18002D2BC (-UpdateAutoDestItemFolders@@YAXW4CopyEngineAction@@PEAUIShellItem@@1@Z.c)
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x18002D7D4 (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 *     ?DoFrequentFolderAction@@YAJPEAUIShellItem@@W4MFU_FOLDER_ACTION@@@Z @ 0x180356B4C (-DoFrequentFolderAction@@YAJPEAUIShellItem@@W4MFU_FOLDER_ACTION@@@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180500090 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CHomeOperationSink::PostMoveItem(
        CHomeOperationSink *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        int a6,
        IUnknown *a7)
{
  IUnknown *v9; // r9

  if ( CHomeOperationSink::ShouldProceed(this, a6) && a7 )
  {
    if ( (*((_DWORD *)this + 12) & 0x614) != 0x614 )
      DoFrequentFolderAction(v9, 5);
    UpdateAutoDestItemFolders(1u, a3, (__int64)a7);
    if ( (*((_DWORD *)this + 12) & 0x614) != 0x614 && IShellItem_IsFolder((struct IShellItem *)a7) )
      DoFrequentFolderAction(a7, 8);
  }
  return 0LL;
}
