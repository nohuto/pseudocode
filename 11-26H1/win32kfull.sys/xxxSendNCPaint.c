/*
 * XREFs of ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callers:
 *     ?xxxSendChildNCPaint@@YAXPEAUtagWND@@@Z
 *     xxxBeginPaint
 *     xxxSimpleDoSyncPaint
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetOrClrWF
 *     xxxSendMessage
 */

void __fastcall xxxSendNCPaint(struct tagWND *a1, __int64 a2)
{
  __int64 v4; // rbx

  v4 = 1LL;
  SetOrClrWF(0, a1, 0x108u, 1);
  if ( a1 != *(struct tagWND **)(*((_QWORD *)PtiCurrent() + 58) + 144LL)
    || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x40) != 0 )
  {
    v4 = a2;
    if ( !a2 )
    {
      return;
    }
  }
  else
  {
    SetOrClrWF(1, a1, 0x40u, 1);
    SetOrClrWF(0, a1, 0x101u, 1);
  }
  xxxSendMessage(a1, 133LL, v4, 0LL);
}
