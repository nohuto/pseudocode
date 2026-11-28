/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18014E864
 * Callers:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18014E6B8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180313E00 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x18035BF68 (-_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18042AFC0 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1804BD39C (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?Show@CSimpleDialog@@QEAAJPEAI@Z @ 0x18059C5C0 (-Show@CSimpleDialog@@QEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

unsigned int __fastcall SHProcessMessagesUntilEventsEx(
        HWND a1,
        void **a2,
        ULONG a3,
        DWORD a4,
        DWORD dwWakeMask,
        DWORD a6)
{
  int v9; // r15d
  unsigned int result; // eax
  DWORD v11; // ebx
  DWORD dwFlags; // ecx
  unsigned int v13; // r13d
  unsigned int v14; // eax
  DWORD v15; // eax
  BOOL v16; // eax
  DWORD v17; // eax
  HRESULT v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  HCURSOR CursorW; // rax
  DWORD TickCount; // [rsp+34h] [rbp-45h]
  DWORD dwindex; // [rsp+44h] [rbp-35h] BYREF
  APTTYPE pAptType; // [rsp+48h] [rbp-31h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+4Ch] [rbp-2Dh] BYREF
  tagMSG Msg; // [rsp+50h] [rbp-29h] BYREF

  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0
    || pAptType
    || (v9 = 1, pAptQualifier != APTTYPEQUALIFIER_APPLICATION_STA) )
  {
    v9 = 0;
  }
  TickCount = GetTickCount();
  result = -1;
  dwindex = 0;
  if ( !a2 && a4 == -1 )
    return result;
  v11 = a4;
  dwFlags = a6;
  v13 = dwWakeMask & 0x1C07;
  v14 = a6 & 4;
  while ( 2 )
  {
    if ( v9 )
    {
      v18 = CoWaitForMultipleHandles(v14 != 0 ? 28 : 24, v11, a3, a2, &dwindex);
      if ( v18 == -2147417835 )
      {
        result = 258;
      }
      else
      {
        if ( v18 >= 0 )
        {
          result = dwindex;
          goto LABEL_15;
        }
        result = -1;
      }
    }
    else
    {
      result = MsgWaitForMultipleObjectsEx(a3, a2, v11, dwWakeMask, dwFlags);
    }
    dwindex = result;
LABEL_15:
    if ( a4 == -1 )
    {
      v11 = -1;
    }
    else
    {
      v15 = GetTickCount() - TickCount;
      if ( v15 > a4 )
      {
        result = 258;
        v11 = 0;
        dwindex = 258;
      }
      else
      {
        v11 = a4 - v15;
        result = dwindex;
      }
    }
    if ( result != a3 )
      break;
    memset(&Msg, 0, sizeof(Msg));
    while ( 1 )
    {
      if ( dwWakeMask == 7423 )
      {
        v16 = PeekMessageW(&Msg, 0LL, 0, 0, 1u);
        goto LABEL_27;
      }
      v19 = v13 != 0 ? 0x1C070000 : 0;
      if ( (dwWakeMask & 0x108) != 0 )
        v19 = v13 != 0 ? 480182272 : 9961472;
      v20 = v19 | 0x200000;
      if ( (dwWakeMask & 0x20) == 0 )
        v20 = v19;
      v21 = v20 | 0x400000;
      if ( (dwWakeMask & 0x40) == 0 )
        v21 = v20;
      if ( !v21 )
        break;
      v16 = PeekMessageW(&Msg, 0LL, 0, 0, v21 | 1);
LABEL_27:
      if ( !v16 )
        break;
      if ( Msg.message == 18 )
      {
        PostQuitMessage(Msg.wParam);
LABEL_8:
        result = 258;
LABEL_9:
        dwindex = result;
        goto LABEL_10;
      }
      TranslateMessage(&Msg);
      if ( Msg.message != 32 || LOWORD(Msg.lParam) == 0xFFFE )
      {
        DispatchMessageW(&Msg);
      }
      else
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        SetCursor(CursorW);
      }
      if ( a3 )
      {
        result = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
        if ( result != 258 )
          goto LABEL_9;
      }
      if ( a4 == -1 )
      {
        v11 = -1;
      }
      else
      {
        v17 = GetTickCount() - TickCount;
        if ( v17 > a4 )
        {
          v11 = 0;
          goto LABEL_8;
        }
        v11 = a4 - v17;
      }
    }
    result = dwindex;
LABEL_10:
    dwFlags = a6;
    if ( result == a3 )
    {
LABEL_11:
      v14 = a6 & 4;
      continue;
    }
    break;
  }
  dwFlags = a6;
  if ( result == 192 )
    goto LABEL_11;
  if ( result == 258 && a3 )
  {
    result = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
    if ( result == 258 )
      return dwindex;
  }
  return result;
}
