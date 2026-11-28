/*
 * XREFs of ?UpdateAutoDestItemFolders@@YAXW4CopyEngineAction@@PEAUIShellItem@@1@Z @ 0x18002D2BC
 * Callers:
 *     ?PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z @ 0x18002D800 (-PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180356D90 (-PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z @ 0x180356E30 (-PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z.c)
 * Callees:
 *     ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIShellItem@@2PEA_N@Z @ 0x18002D3A0 (-UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIShellItem@@2PEA_N@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800B7D58 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall UpdateAutoDestItemFolders(unsigned int a1, struct IShellItem *a2, __int64 a3)
{
  int v6; // eax
  int updated; // eax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+58h] [rbp+20h] BYREF

  LOBYTE(v12) = 0;
  if ( !IsFolderNotStreamItem(a2) )
  {
    updated = UpdateDestinationList(1LL, a1, a2, a3, &v12);
    if ( updated >= 0 )
      goto LABEL_9;
    v8 = 78LL;
    goto LABEL_8;
  }
  v6 = UpdateDestinationList(0LL, a1, a2, a3, &v12);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v6,
      v9);
  updated = UpdateDestinationList(1LL, a1, a2, a3, &v12);
  if ( updated < 0 )
  {
    v8 = 74LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)updated,
      v10);
  }
LABEL_9:
  if ( (_BYTE)v12 )
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
}
