/*
 * XREFs of ?InvokeGetForegroundAppId@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?NotifyOcclusionToCoreInputViewManager@TabTipAdapter@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 *     ?OnShellHotKey@TabTipAdapter@KeyboardHosting@@QEAAJW4_TouchKeyboardShellHotKeyType@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::InvokeGetForegroundAppId(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  string = (HSTRING)a2;
  v2 = *(_QWORD *)(a1 + 128);
  string = 0LL;
  (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v2 + 248LL))(v2, &string);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  std::wstring::wstring(a2, (__int64)StringRawBuffer);
  return a2;
}
