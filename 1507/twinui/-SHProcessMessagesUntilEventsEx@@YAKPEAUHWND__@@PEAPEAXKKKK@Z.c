/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18000E7CC
 * Callers:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18000E79C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801CD4C4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021CC9C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18027772C (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x18033B144 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1804429E4 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18046E158 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAUIStorageItem@Stora.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18047A93C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 *     ?RunTilesPendingMessageLoop@CPinFlyoutThreadLifetime@@QEAAJH@Z @ 0x1804E7070 (-RunTilesPendingMessageLoop@CPinFlyoutThreadLifetime@@QEAAJH@Z.c)
 *     ?_RunMessageLoop@CSecondaryTilePopup@@AEAAXXZ @ 0x1804E8050 (-_RunMessageLoop@CSecondaryTilePopup@@AEAAXXZ.c)
 *     ?_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MODE@@@Z @ 0x18057C770 (-_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MOD.c)
 * Callees:
 *     ?SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z @ 0x18000E938 (-SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z.c)
 */

__int64 __fastcall SHProcessMessagesUntilEventsEx(HWND a1, void **a2, ULONG a3, unsigned int a4, DWORD a5, DWORD a6)
{
  BOOL v9; // edi
  DWORD TickCount; // r15d
  DWORD v11; // edx
  __int64 result; // rax
  _BOOL8 v13; // r12
  DWORD dwFlags; // edi
  int updated; // eax
  DWORD v16; // ecx
  HRESULT v17; // eax
  HCURSOR CursorW; // rax
  DWORD v19; // eax
  tagMSG Msg; // [rsp+30h] [rbp-30h] BYREF
  HWND pAptType; // [rsp+A0h] [rbp+40h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A8h] [rbp+48h] BYREF
  DWORD dwindex; // [rsp+B8h] [rbp+58h] BYREF

  pAptType = a1;
  v9 = CoGetApartmentType((APTTYPE *)&pAptType, &pAptQualifier) >= 0
    && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA
    && !(_DWORD)pAptType;
  TickCount = GetTickCount();
  v11 = a4;
  result = 0xFFFFFFFFLL;
  a5 = a4;
  if ( a2 || a4 != -1 )
  {
    v13 = v9;
    dwFlags = a6;
    while ( 1 )
    {
      if ( v13 )
      {
        v17 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, v11, a3, a2, &dwindex);
        if ( v17 == -2147417835 )
        {
          dwindex = 258;
        }
        else if ( v17 < 0 )
        {
          dwindex = -1;
        }
      }
      else
      {
        dwindex = MsgWaitForMultipleObjectsEx(a3, a2, v11, 0x1CFFu, dwFlags);
      }
      updated = SHProcessMessagesUpdateTimeout(TickCount, a4, &a5);
      v16 = dwindex;
      if ( !updated )
        v16 = 258;
      dwindex = v16;
      if ( v16 != a3 )
        goto LABEL_23;
      while ( 1 )
      {
        if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
        {
          v16 = dwindex;
          goto LABEL_20;
        }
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
          v16 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
          if ( v16 != 258 )
          {
            dwindex = v16;
            goto LABEL_20;
          }
        }
        if ( !(unsigned int)SHProcessMessagesUpdateTimeout(TickCount, a4, &a5) )
          goto LABEL_38;
      }
      PostQuitMessage(Msg.wParam);
LABEL_38:
      v16 = 258;
      dwindex = 258;
LABEL_20:
      if ( v16 != a3 )
      {
LABEL_23:
        if ( v16 != 192 )
          break;
      }
      v11 = a5;
    }
    if ( v16 == 258 && a3 )
    {
      v19 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
      v16 = dwindex;
      if ( v19 != 258 )
        return v19;
    }
    return v16;
  }
  return result;
}
