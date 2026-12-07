/*
 * XREFs of xxxHandleWindowPosChanged
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     _GetDesktopWindow
 *     xxxSendSizeMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxHandleWindowPosChanged(struct tagWND *a1, __int64 a2)
{
  __int64 result; // rax
  char v5; // cl
  __int64 v6; // rdx

  if ( (*(_DWORD *)(a2 + 32) & 0x1000) == 0 )
  {
    GetDesktopWindow((__int64)a1);
    xxxSendTransformableMessageTimeout(a1, 3u, 0, 0, 0LL, 1, 0);
  }
  result = *(_DWORD *)(a2 + 32) & 0x8800;
  if ( (_DWORD)result != 2048 )
  {
    v5 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
    if ( (v5 & 0x20) != 0 )
    {
      v6 = 1LL;
    }
    else if ( (v5 & 1) != 0 )
    {
      v6 = 2LL;
    }
    else
    {
      v6 = 0LL;
    }
    return xxxSendSizeMessage(a1, v6);
  }
  return result;
}
