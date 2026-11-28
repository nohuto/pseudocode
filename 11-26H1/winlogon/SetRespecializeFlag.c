/*
 * XREFs of SetRespecializeFlag @ 0x1400A6EB4
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140093D74 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400A6C6C (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     CloseRegKey @ 0x1400A66E0 (CloseRegKey.c)
 *     OpenSetupKey @ 0x1400A6BF4 (OpenSetupKey.c)
 */

__int64 __fastcall SetRespecializeFlag(int a1)
{
  __int64 result; // rax
  LSTATUS v2; // eax
  BOOL Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  Data = a1 != 0;
  result = OpenSetupKey(0x20006u, &hKey);
  if ( !(_DWORD)result )
  {
    v2 = RegSetValueExW(hKey, L"Respecialize", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v2
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v2);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
