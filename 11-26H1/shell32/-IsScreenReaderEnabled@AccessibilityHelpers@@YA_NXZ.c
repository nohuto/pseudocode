/*
 * XREFs of ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801E1090
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18022445C (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180226E74 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x80,
      (unsigned int)"shell\\inc\\AccessibilityHelpers.h",
      v1);
  if ( pvParam )
    return 1;
  v8 = 0LL;
  v7 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v2 = OpenMutexW(0x100000u, 0, L"NarratorRunning");
  v3 = v8;
  v4 = v2;
  if ( v2 != v8 )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(&v7);
    v3 = v4;
    v8 = v4;
  }
  v7 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  pvParam = v3 != 0LL;
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(&v7);
  return pvParam;
}
