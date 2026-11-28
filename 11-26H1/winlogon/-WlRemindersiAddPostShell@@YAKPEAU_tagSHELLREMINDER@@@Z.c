/*
 * XREFs of ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x140082E20
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400820F8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     WPP_SF_Sl @ 0x140023FB0 (WPP_SF_Sl.c)
 *     WPP_SF_SS @ 0x1400654A4 (WPP_SF_SS_ea_1400654A4.c)
 */

__int64 __fastcall WlRemindersiAddPostShell(struct _tagSHELLREMINDER *a1)
{
  unsigned __int32 v2; // esi
  CMachine *v3; // rcx
  unsigned __int16 v4; // dx
  const char *v5; // r9
  const BYTE *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  const BYTE *v9; // rcx
  __int64 v10; // rax
  const BYTE *v11; // rcx
  __int64 v12; // rax
  const BYTE *v13; // rcx
  __int64 v14; // rax
  const BYTE *v15; // rcx
  DWORD dwOptions[2]; // [rsp+20h] [rbp-58h]
  HKEY phkResult; // [rsp+88h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+18h] BYREF

  hKey = 0LL;
  phkResult = 0LL;
  v2 = RegCreateKeyExW(
         *((HKEY *)qword_1400E08C0 + 29),
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  if ( v2 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v4 = 13;
      v5 = (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders";
LABEL_6:
      dwOptions[0] = v2;
      WPP_SF_Sl(
        *((_QWORD *)v3 + 2),
        v4,
        (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        v5,
        *(_QWORD *)dwOptions);
    }
  }
  else
  {
    v2 = RegCreateKeyExW(hKey, *((LPCWSTR *)a1 + 1), 0, 0LL, 0, 0x20006u, 0LL, &phkResult, 0LL);
    if ( v2 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v4 = 14;
        v5 = (const char *)*((_QWORD *)a1 + 1);
        goto LABEL_6;
      }
    }
    else
    {
      v6 = (const BYTE *)*((_QWORD *)a1 + 2);
      v7 = -1LL;
      if ( v6 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( *(_WORD *)&v6[2 * v8] );
        RegSetValueExW(phkResult, L"Title", 0, 1u, v6, 2 * v8 + 2);
      }
      v9 = (const BYTE *)*((_QWORD *)a1 + 3);
      if ( v9 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( *(_WORD *)&v9[2 * v10] );
        RegSetValueExW(phkResult, L"Text", 0, 1u, v9, 2 * v10 + 2);
      }
      v11 = (const BYTE *)*((_QWORD *)a1 + 4);
      if ( v11 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( *(_WORD *)&v11[2 * v12] );
        RegSetValueExW(phkResult, L"ToolTip", 0, 1u, v11, 2 * v12 + 2);
      }
      v13 = (const BYTE *)*((_QWORD *)a1 + 5);
      if ( v13 )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( *(_WORD *)&v13[2 * v14] );
        RegSetValueExW(phkResult, L"IconResource", 0, 1u, v13, 2 * v14 + 2);
      }
      v15 = (const BYTE *)*((_QWORD *)a1 + 6);
      if ( v15 )
      {
        do
          ++v7;
        while ( *(_WORD *)&v15[2 * v7] );
        RegSetValueExW(phkResult, L"ShellExecute", 0, 1u, v15, 2 * v7 + 2);
      }
      RegSetValueExW(phkResult, L"ShowTime", 0, 4u, (const BYTE *)a1 + 64, 4u);
      RegSetValueExW(phkResult, L"RetryInterval", 0, 4u, (const BYTE *)a1 + 68, 4u);
      RegSetValueExW(phkResult, L"RetryCount", 0, 4u, (const BYTE *)a1 + 72, 4u);
      RegSetValueExW(phkResult, L"TypeFlags", 0, 4u, (const BYTE *)a1 + 76, 4u);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
          *((const char **)a1 + 2),
          *((_QWORD *)a1 + 3));
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  return v2;
}
