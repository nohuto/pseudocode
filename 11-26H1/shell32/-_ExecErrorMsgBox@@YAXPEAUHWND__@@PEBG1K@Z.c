/*
 * XREFs of ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18035B854
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x18035C160 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____0 @ 0x18035B0D4 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short_const____0.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x18035B5B8 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x18035B664 (-ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z.c)
 *     ?ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z @ 0x18035B77C (-ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z.c)
 */

void __fastcall _ExecErrorMsgBox(HWND a1, const unsigned __int16 *a2, const unsigned __int16 *a3, unsigned int a4)
{
  __int64 v4; // rbx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-58h]
  unsigned int v11; // [rsp+40h] [rbp-38h] BYREF

  v4 = (__int64)a3;
  if ( !a3 )
    v4 = (__int64)a2;
  if ( a4 <= 0x312 )
  {
    if ( a4 == 786 )
      return;
    if ( a4 <= 0xE )
    {
      switch ( a4 )
      {
        case 0xEu:
          goto LABEL_20;
        case 0u:
          return;
        case 2u:
          if ( ShowDiagnosticsDlgForNetError(a1, 2, a2) )
            return;
          LOWORD(v9) = 8449;
          goto LABEL_67;
      }
      if ( a4 != 3 )
      {
        if ( a4 == 4 )
        {
          LOWORD(v9) = 8451;
          goto LABEL_67;
        }
        if ( a4 == 5 )
        {
          if ( ShowDiagnosticsDlgForNetError(a1, 5, a2) )
            return;
          LOWORD(v9) = 8452;
          goto LABEL_67;
        }
        if ( a4 != 8 )
        {
          if ( a4 == 11 )
          {
            LOWORD(v9) = 8461;
LABEL_67:
            MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____0(
              (HMODULE)a1,
              a1,
              (const WCHAR *)(unsigned __int16)v9,
              (const WCHAR *)v4,
              v10,
              (__int64)a2);
            return;
          }
          goto LABEL_58;
        }
LABEL_20:
        LOWORD(v9) = 8448;
        goto LABEL_67;
      }
LABEL_30:
      LOWORD(v9) = 8463;
      goto LABEL_67;
    }
    switch ( a4 )
    {
      case 0x20u:
        LOWORD(v9) = 8457;
        goto LABEL_67;
      case 0x43u:
      case 0x79u:
        if ( ShowDiagnosticsDlgForNetError(a1, a4, a2) )
          return;
        LOWORD(v9) = 6211;
        goto LABEL_67;
      case 0xA1u:
        goto LABEL_30;
      case 0xC1u:
      case 0xD8u:
        LOWORD(v9) = 9743;
        v4 = 9741LL;
        goto LABEL_67;
      case 0x15Au:
        return;
    }
    goto LABEL_56;
  }
  if ( a4 <= 0x485 )
  {
    switch ( a4 )
    {
      case 0x485u:
        return;
      case 0x47Eu:
        LOWORD(v9) = 8453;
        goto LABEL_67;
      case 0x47Fu:
        LOWORD(v9) = 8454;
        goto LABEL_67;
      case 0x480u:
        LOWORD(v9) = 8455;
        goto LABEL_67;
      case 0x481u:
        LOWORD(v9) = 8462;
        goto LABEL_67;
      case 0x482u:
        LOWORD(v9) = 8456;
        goto LABEL_67;
      case 0x483u:
        LOWORD(v9) = 8460;
        goto LABEL_67;
      case 0x484u:
        LOWORD(v9) = 8459;
        goto LABEL_67;
    }
    goto LABEL_58;
  }
  switch ( a4 )
  {
    case 0x4C7u:
      return;
    case 0x4ECu:
      v9 = ShowAdminInfoUrlIfConfigured(a1, (const unsigned __int16 *)v4);
      if ( !v9 )
        return;
      goto LABEL_67;
    case 0x8000000A:
      return;
    case 0x80041002:
      LOWORD(v9) = 8466;
      goto LABEL_67;
    case 0xFFFFFFFE:
      ShowSecurityZoneDialog((__int64)a1, (__int64)a2, a2, a1);
      return;
  }
  if ( a4 != -1 )
  {
LABEL_56:
    if ( a4 == 446 )
    {
      LOWORD(v9) = 8467;
      goto LABEL_67;
    }
LABEL_58:
    if ( !ShowDiagnosticsDlgForNetError(a1, a4, a2) )
      SHSysErrorMessageBox(a1, v4, 4230LL, a4, a2, 16);
    return;
  }
  v11 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
         L"DisableRestrictRunErrorMessage",
         &v11) < 0
    || v11 != 1 )
  {
    LOWORD(v9) = 9729;
    if ( !a3 )
      v4 = 9728LL;
    goto LABEL_67;
  }
}
