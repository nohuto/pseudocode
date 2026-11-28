/*
 * XREFs of ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x18002D7D4
 * Callers:
 *     ?PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z @ 0x18002D800 (-PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180356C80 (-PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180356D90 (-PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z @ 0x180356E30 (-PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z.c)
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18002DB84 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 */

char __fastcall CHomeOperationSink::ShouldProceed(CHomeOperationSink *this, int a2)
{
  int v2; // eax
  int v3; // edx
  char v4; // cl

  v2 = ShouldProceedWithOperation(a2);
  v4 = 0;
  if ( v2 )
    return v3 != 2555907;
  return v4;
}
