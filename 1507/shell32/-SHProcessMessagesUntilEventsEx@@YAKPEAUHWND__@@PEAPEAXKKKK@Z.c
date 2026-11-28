/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B109C
 * Callers:
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x18006D6A8 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B1048 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x1800C52D0 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180105460 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x18024284C (-_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z.c)
 *     ?s_ShowDialog@CItemsUnavailableDialog@@SAJPEAUHWND__@@W4ItemsOfflineAvailability@@PEBGPEA_N@Z @ 0x1802BD5CC (-s_ShowDialog@CItemsUnavailableDialog@@SAJPEAUHWND__@@W4ItemsOfflineAvailability@@PEBGPEA_N@Z.c)
 *     ?WaitForCompletion@CFilePlaceholderDownloadCallback@@QEAAJXZ @ 0x180414EAC (-WaitForCompletion@CFilePlaceholderDownloadCallback@@QEAAJXZ.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180416CD8 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1804537B8 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180468480 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804BE854 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?Show@CSimpleDialog@@QEAAJPEAI@Z @ 0x1805D964C (-Show@CSimpleDialog@@QEAAJPEAI@Z.c)
 * Callees:
 *     ?SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z @ 0x1800B1260 (-SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHProcessMessagesUntilEventsEx(
        HWND a1,
        void **a2,
        ULONG a3,
        unsigned int a4,
        DWORD dwWakeMask,
        DWORD dwFlags)
{
  BOOL v9; // edi
  DWORD TickCount; // r12d
  DWORD v11; // ebx
  __int64 result; // rax
  _BOOL8 v13; // rax
  int updated; // eax
  DWORD v15; // ecx
  BOOL v16; // eax
  DWORD v17; // eax
  HRESULT v18; // eax
  int v19; // ecx
  HCURSOR CursorW; // rax
  unsigned int v21; // eax
  DWORD v22; // eax
  unsigned int v23; // [rsp+30h] [rbp-49h] BYREF
  _BOOL8 v24; // [rsp+38h] [rbp-41h]
  DWORD dwindex; // [rsp+40h] [rbp-39h] BYREF
  APTTYPE pAptType; // [rsp+44h] [rbp-35h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+48h] [rbp-31h] BYREF
  tagMSG Msg; // [rsp+50h] [rbp-29h] BYREF

  v9 = CoGetApartmentType(&pAptType, &pAptQualifier) >= 0
    && pAptType == APTTYPE_STA
    && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA;
  TickCount = GetTickCount();
  v11 = a4;
  result = 0xFFFFFFFFLL;
  v23 = a4;
  if ( a2 || a4 != -1 )
  {
    v13 = v9;
    v24 = v9;
    do
    {
      do
      {
        if ( v13 )
        {
          v18 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, v11, a3, a2, &dwindex);
          if ( v18 == -2147417835 )
          {
            dwindex = 258;
          }
          else if ( v18 < 0 )
          {
            dwindex = -1;
          }
        }
        else
        {
          dwindex = MsgWaitForMultipleObjectsEx(a3, a2, v11, dwWakeMask, dwFlags);
        }
        updated = SHProcessMessagesUpdateTimeout(TickCount, a4, &v23);
        v15 = dwindex;
        v11 = v23;
        if ( !updated )
          v15 = 258;
        dwindex = v15;
        if ( v15 != a3 )
          break;
        while ( 1 )
        {
          if ( dwWakeMask == 7423 )
          {
            v16 = PeekMessageW(&Msg, 0LL, 0, 0, 1u);
          }
          else
          {
            v19 = 0;
            if ( (dwWakeMask & 0x1C07) != 0 )
              v19 = 470220800;
            if ( (dwWakeMask & 0x108) != 0 )
              v19 |= 0x980000u;
            if ( (dwWakeMask & 0x20) != 0 )
              v19 |= 0x200000u;
            if ( (dwWakeMask & 0x40) != 0 )
              v19 |= 0x400000u;
            if ( !v19 )
            {
LABEL_25:
              v15 = dwindex;
              goto LABEL_26;
            }
            v16 = PeekMessageW(&Msg, 0LL, 0, 0, v19 | 1);
          }
          if ( !v16 )
            goto LABEL_25;
          if ( Msg.message == 18 )
            break;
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
            v17 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
            v15 = v17;
            if ( v17 != 258 )
            {
              dwindex = v17;
              goto LABEL_26;
            }
          }
          v11 = 0;
          v23 = 0;
          if ( a4 == -1 )
          {
            v11 = -1;
            v23 = -1;
          }
          else
          {
            v21 = GetTickCount() - TickCount;
            if ( v21 > a4 )
              goto LABEL_52;
            v11 = a4 - v21;
            v23 = a4 - v21;
          }
        }
        PostQuitMessage(Msg.wParam);
LABEL_52:
        v15 = 258;
        dwindex = 258;
LABEL_26:
        v13 = v24;
      }
      while ( v15 == a3 );
      v13 = v24;
    }
    while ( v15 == 192 );
    if ( v15 == 258 && a3 )
    {
      v22 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
      v15 = dwindex;
      if ( v22 != 258 )
        return v22;
    }
    return v15;
  }
  return result;
}
