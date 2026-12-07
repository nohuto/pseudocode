/*
 * XREFs of ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_NameSpeedDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_PruneExts@CCDBurn@@AEAAXXZ
 *     ?_RecordAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_RecordWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_NameSpeedDlgProc(IPropertyBag **this, WCHAR *hDlg, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  WCHAR String[20]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0LL;
  if ( a3 == 78 )
  {
    switch ( *(_DWORD *)(a5 + 16) )
    {
      case 0xFFFFFF31:
        String[0] = 0;
        GetDlgItemTextW((HWND)hDlg, 14672, String, 17);
        PSPropertyBag_WriteStr(this[86], L"Disc Label", String);
        CCDBurn::_PruneExts((CCDBurn *)this);
        v5 = 1LL;
        PSPropertyBag_WriteDWORD(this[86], L"CurrentExt", 1u);
        CCDBurn::_SetExtPageFromPropBag((CCDBurn *)this, (HWND)hDlg);
        break;
      case 0xFFFFFF37:
        CCDBurn::_RecordWriteSpeedSelection((CCDBurn *)this, (HWND)hDlg);
        CCDBurn::_RecordAutoCloseSelection(this, (HWND)hDlg);
        break;
      case 0xFFFFFF38:
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 2LL);
        CCDBurn::_InitVolumeLabelEdit((CCDBurn *)this, (HWND)hDlg);
        CCDBurn::_InitWriteSpeedSelection((CCDBurn *)this, hDlg);
        CCDBurn::_InitAutoCloseSelection((CCDBurn *)this, (HWND)hDlg);
        return 1LL;
    }
  }
  return v5;
}
