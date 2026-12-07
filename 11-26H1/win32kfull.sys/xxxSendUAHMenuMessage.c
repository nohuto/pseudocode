/*
 * XREFs of xxxSendUAHMenuMessage
 * Callers:
 *     xxxMenuDraw
 *     xxxMenuWindowProc
 *     xxxMNDrawFullNC
 *     xxxPaintMenuBar
 * Callees:
 *     xxxSendMessage
 */

__int64 __fastcall xxxSendUAHMenuMessage(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]

  v8 = 0;
  if ( a3 )
  {
    v6[0] = *a3;
  }
  else
  {
    v6[0] = 0LL;
  }
  v4 = a3[5];
  v6[1] = a4;
  v7 = *(_DWORD *)(v4 + 40);
  return xxxSendMessage(a1, a2, 0LL, v6);
}
