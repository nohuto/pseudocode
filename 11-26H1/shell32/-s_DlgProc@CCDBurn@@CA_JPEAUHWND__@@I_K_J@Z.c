/*
 * XREFs of ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180073A10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x180235448 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1802CC4C0 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_MarkDirty@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802CD7B0 (-_MarkDirty@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802CE88C (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802CF440 (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 */

_BOOL8 __fastcall CCDBurn::s_DlgProc(HWND a1, int a2, int a3, __int64 a4)
{
  CCDBurn *v8; // rbx
  CCDBurn *WindowLongPtrW; // rax
  CCDBurn *v10; // rsi
  HWND Parent; // rax

  if ( a2 == 272 )
  {
    v8 = *(CCDBurn **)(a4 + 48);
    SetWindowLongPtrW(a1, -21, (LONG_PTR)v8);
    CCDBurn::_RecordingPrshtInit(v8, a1);
  }
  else
  {
    WindowLongPtrW = (CCDBurn *)GetWindowLongPtrW(a1, -21);
    v10 = WindowLongPtrW;
    if ( a2 == 2 )
    {
      if ( WindowLongPtrW )
      {
        ReplaceDlgIcon(a1, 14384, 0LL);
        SetWindowLongPtrW(a1, -21, 0LL);
        CCDBurn::Release(v10);
      }
      return 1LL;
    }
    if ( a2 != 78 )
    {
      if ( a2 != 273 )
        return 0LL;
      if ( (unsigned __int16)a3 == 14385 || (unsigned __int16)a3 == 14386 )
      {
        if ( HIWORD(a3) != 1 )
          return 1LL;
      }
      else if ( (unsigned __int16)a3 != 14390 )
      {
        if ( (unsigned __int16)a3 == 14392 )
          CCDBurn::_ShowRecordingGlobalSettingsDialog(WindowLongPtrW, a1);
        return 1LL;
      }
      CCDBurn::_MarkDirty(WindowLongPtrW, a1);
      return 1LL;
    }
    if ( *(_DWORD *)(a4 + 16) != -202 )
      return *(_DWORD *)(a4 + 16) == -200;
    if ( CCDBurn::_HandleApply(WindowLongPtrW, a1) )
    {
      Parent = GetParent(a1);
      SendMessageW(Parent, 0x46Du, (WPARAM)a1, 0LL);
    }
    else
    {
      SetWindowLongPtrW(a1, 0, 2LL);
    }
  }
  return 1LL;
}
