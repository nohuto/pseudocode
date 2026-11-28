/*
 * XREFs of ?_WaitForWorker@CFilePropSheetPage@@AEAAHXZ @ 0x1803DC02C
 * Callers:
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x1803DB998 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CFilePropSheetPage::_WaitForWorker(CFilePropSheetPage *this)
{
  const HANDLE *v1; // rdi
  DWORD v2; // ebx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = (const HANDLE *)((char *)this + 1376);
  while ( 1 )
  {
    v2 = MsgWaitForMultipleObjects(1u, v1, 0, 0xFFFFFFFF, 0x1CFFu);
    if ( v2 != 1 )
      break;
    memset(&Msg, 0, sizeof(Msg));
    while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    {
      if ( Msg.message == 18 )
      {
        PostQuitMessage(Msg.wParam);
        v2 = 258;
        goto LABEL_8;
      }
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
LABEL_8:
  ResetEvent(*v1);
  return v2 == 0;
}
