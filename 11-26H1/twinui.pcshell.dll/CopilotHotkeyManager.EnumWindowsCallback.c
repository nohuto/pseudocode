/*
 * XREFs of ?EnumWindowsCallback@CopilotHotkeyManager@@SAHPEAUHWND__@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?IsTargetAppWindow@CopilotHotkeyManager@@SA_NPEAUHWND__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

__int64 __fastcall CopilotHotkeyManager::EnumWindowsCallback(HWND a1, __int64 a2)
{
  unsigned int PropW; // esi
  _QWORD *v5; // rax
  __int64 result; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  PropW = (unsigned int)GetPropW(a1, L"CopilotKeyProviderFastPathMessage");
  if ( !PropW )
  {
    return 1LL;
  }
  v5 = std::wstring::wstring(v7, (__int64 **)a2);
  if ( !CopilotHotkeyManager::IsTargetAppWindow(a1, v5) )
  {
    return 1LL;
  }
  *(_QWORD *)(a2 + 40) = a1;
  result = 0LL;
  *(_DWORD *)(a2 + 32) = PropW;
  return result;
}
