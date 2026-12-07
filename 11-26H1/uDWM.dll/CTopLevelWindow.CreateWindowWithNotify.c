/*
 * XREFs of ?CreateWindowWithNotify@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callers:
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?Create@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendTopLevelWindowCommand@CTopLevelWindow@@QEAAJPEAUHWND__@@PEAVCWindowData@@_N@Z
 */

__int64 __fastcall CTopLevelWindow::CreateWindowWithNotify(struct CWindowData *a1, struct CContainerVisualProxy ***a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // edi
  __int64 v7; // r9
  HWND v8; // rdx

  v4 = CTopLevelWindow::Create(a1, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !CDesktopManager::IsLogonDesktop(*((_QWORD *)a1 + 17)) )
    {
      v8 = (HWND)*((_QWORD *)a1 + 5);
      if ( v8 )
      {
        if ( (*((_BYTE *)a1 + 740) & 0x20) == 0 )
        {
          CTopLevelWindow::SendTopLevelWindowCommand(*a2, v8, a1, v7);
        }
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x5Cu, 0LL);
  }
  return v5;
}
