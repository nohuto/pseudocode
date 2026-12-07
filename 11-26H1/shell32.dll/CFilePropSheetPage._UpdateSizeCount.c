/*
 * XREFs of ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z
 *     __security_check_cookie
 *     ShellConstructMessageStringW
 */

void __fastcall CFilePropSheetPage::_UpdateSizeCount(CFilePropSheetPage *this)
{
  unsigned __int16 *v2; // rbx
  __int64 v3; // rax
  const WCHAR *v4; // rax
  WCHAR *v5; // rbx
  unsigned __int16 *v6; // rbx
  __int64 v7; // rax
  const WCHAR *v8; // rax
  WCHAR *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rax
  const WCHAR *v12; // rax
  WCHAR *v13; // rbx
  _BYTE v14[64]; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int16 v15[64]; // [rsp+60h] [rbp-98h] BYREF

  v2 = AddCommas64(*(_QWORD *)(*((_QWORD *)this + 161) + 16LL), v15, 0x40u);
  v3 = ShortSizeFormat64(*(_QWORD *)(*((_QWORD *)this + 161) + 16LL), (__int64)v14, 32LL);
  v4 = (const WCHAR *)ShellConstructMessageStringW(
                        g_hinst,
                        (const WCHAR *)(4119LL - (*(_QWORD *)(*((_QWORD *)this + 161) + 16LL) != 0LL)),
                        v3,
                        v2);
  v5 = (WCHAR *)v4;
  if ( v4 )
  {
    SetDlgItemTextW(*((HWND *)this + 2), 13064, v4);
    LocalFree(v5);
  }
  v6 = AddCommas64(*(_QWORD *)(*((_QWORD *)this + 161) + 24LL), v15, 0x40u);
  v7 = ShortSizeFormat64(*(_QWORD *)(*((_QWORD *)this + 161) + 24LL), (__int64)v14, 32LL);
  v8 = (const WCHAR *)ShellConstructMessageStringW(
                        g_hinst,
                        (const WCHAR *)(4119LL - (*(_QWORD *)(*((_QWORD *)this + 161) + 24LL) != 0LL)),
                        v7,
                        v6);
  v9 = (WCHAR *)v8;
  if ( v8 )
  {
    SetDlgItemTextW(*((HWND *)this + 2), 13106, v8);
    LocalFree(v9);
  }
  v10 = AddCommas(*(unsigned int *)(*((_QWORD *)this + 161) + 36LL), (__int64)v15, 64LL);
  v11 = AddCommas(*(unsigned int *)(*((_QWORD *)this + 161) + 32LL), (__int64)v14, 32LL);
  v12 = (const WCHAR *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x2207, v11, v10);
  v13 = (WCHAR *)v12;
  if ( v12 )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      SetDlgItemTextW(*((HWND *)this + 2), 13087, v12);
      LocalFree(v13);
    }
  }
}
