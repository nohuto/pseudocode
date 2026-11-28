/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z @ 0x180271168
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8954b91db140d870a6a5ce7b42f13af0___::Run @ 0x180271130 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8954b91db140d870a6a5ce7b42f13af0___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateShellInfraDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x18050C994 (-CreateShellInfraDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x18050D128 (-ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShowShellInfrastuctureCriticalFailureDialogWorker(unsigned int a1)
{
  __int64 v2; // r8
  int inited; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  HWND v11; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !GetSystemMetrics(67) )
  {
    LOBYTE(v2) = 1;
    inited = InitProcessPriv(14LL, &_ImageBase, v2);
    v4 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)inited);
LABEL_12:
      ExitWindowsEx(4u, 0);
      return v4;
    }
    v5 = InitThread(2LL);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v5);
LABEL_11:
      UnInitProcessPriv(&_ImageBase);
      goto LABEL_12;
    }
    v11 = 0LL;
    v6 = CreateShellInfraDialogOwnerWindow(&v11);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 114LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v6);
      UnInitThread(v9);
      goto LABEL_11;
    }
    v6 = ShowShellInfraCriticalFailureDialogAndWait(a1, v11);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 115LL;
      goto LABEL_10;
    }
    UnInitThread(v8);
    UnInitProcessPriv(&_ImageBase);
    ExitWindowsEx(4u, 0);
  }
  return 0LL;
}
