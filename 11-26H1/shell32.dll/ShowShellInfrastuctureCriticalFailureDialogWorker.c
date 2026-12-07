/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8954b91db140d870a6a5ce7b42f13af0___::Run
 * Callees:
 *     ?CreateShellInfraDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShowShellInfrastuctureCriticalFailureDialogWorker(int a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int inited; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-38h]
  HWND v11; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !GetSystemMetrics(67) )
  {
    LOBYTE(v10) = 1;
    LOBYTE(v3) = 1;
    LOBYTE(v2) = 1;
    inited = InitProcessPriv(14LL, (__int64)&_ImageBase, v2, v3, v10);
    v5 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        107LL,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)inited);
LABEL_12:
      ExitWindowsEx(4u, 0);
      return v5;
    }
    v6 = InitThread(2LL);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        110LL,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v6);
LABEL_11:
      UnInitProcessPriv((__int64)&_ImageBase);
      goto LABEL_12;
    }
    v11 = 0LL;
    v7 = CreateShellInfraDialogOwnerWindow(&v11);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 114LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v7);
      UnInitThread();
      goto LABEL_11;
    }
    v7 = ShowShellInfraCriticalFailureDialogAndWait(a1, (__int64)v11);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 115LL;
      goto LABEL_10;
    }
    UnInitThread();
    UnInitProcessPriv((__int64)&_ImageBase);
    ExitWindowsEx(4u, 0);
  }
  return 0LL;
}
