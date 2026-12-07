/*
 * XREFs of ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     __security_check_cookie
 */

bool __fastcall AccessibilityHelpers::IsScreenReaderEnabled(AccessibilityHelpers *this)
{
  const char *v1; // r9
  HANDLE v2; // rax
  HANDLE v3; // rcx
  HANDLE v4; // rbx
  BOOL pvParam; // [rsp+20h] [rbp-20h] BYREF
  void **v7; // [rsp+28h] [rbp-18h] BYREF
  HANDLE v8; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  pvParam = 0;
  if ( !SystemParametersInfoW(0x46u, 0, &pvParam, 0) )
  {
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x80, (__int64)"shell\\inc\\AccessibilityHelpers.h", v1);
  }
  if ( pvParam )
  {
    return 1;
  }
  v8 = 0LL;
  v7 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v2 = OpenMutexW(0x100000u, 0, L"NarratorRunning");
  v3 = v8;
  v4 = v2;
  if ( v2 != v8 )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)&v7);
    v3 = v4;
    v8 = v4;
  }
  v7 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  pvParam = v3 != 0LL;
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)&v7);
  return pvParam;
}
