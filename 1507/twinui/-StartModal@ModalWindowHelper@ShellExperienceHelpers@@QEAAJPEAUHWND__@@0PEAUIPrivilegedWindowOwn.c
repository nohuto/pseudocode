/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x180578F60
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1804F8750 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        ShellExperienceHelpers::ModalWindowHelper *this,
        HWND a2,
        HWND a3,
        struct IPrivilegedWindowOwnershipOperations *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  const char *v10; // r9
  BOOL v11; // eax
  bool v12; // di
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a4 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IPrivilegedWindowOwnershipOperations *, HWND, HWND))(*(_QWORD *)a4 + 24LL))(
           a4,
           a2,
           a3);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1E,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\modalwindowhelpers.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
  }
  else
  {
    SetLastError(0);
    if ( !SetWindowLongPtrW(a2, -8, (LONG_PTR)a3) && GetLastError() )
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)0x26,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\modalwindowhelpers.cpp",
               v10);
  }
  if ( GetForegroundWindow() == a3 )
    SetForegroundWindow(a2);
  SetPropW(a3, L"ModalExperienceWindowProp", a2);
  v11 = EnableWindow(a3, 0);
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  v12 = !v11;
  result = 0LL;
  *((_BYTE *)this + 16) = v12;
  return result;
}
