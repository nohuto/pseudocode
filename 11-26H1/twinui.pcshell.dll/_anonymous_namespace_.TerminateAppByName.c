/*
 * XREFs of _anonymous_namespace_::TerminateAppByName
 * Callers:
 *     ?TerminateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJPEBG@Z
 *     ?TerminateStaleInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z
 *     ??1?$com_ptr_t@UIApplicationActivationManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::TerminateAppByName(__int64 a1, char *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v8; // [rsp+50h] [rbp+20h] BYREF
  char *v9; // [rsp+58h] [rbp+28h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  void **v11; // [rsp+68h] [rbp+38h] BYREF

  v9 = a2;
  v8 = 0;
  if ( (*(int (__fastcall **)(__int64, char *, int *))(*(_QWORD *)a1 + 56LL))(a1, a2, &v8) >= 0
    && (unsigned int)(v8 - 1) <= 4 )
  {
    v11 = 0LL;
    v3 = Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
           &v11,
           &v9);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 109LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v3);
      wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>((__int64 *)&v11);
      return v4;
    }
    v10 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, void **, __int64, int *))(*(_QWORD *)a1 + 96LL))(a1, v11, 2LL, &v10);
    v4 = v3;
    if ( v3 < 0 && v3 != -805306193 && v3 != -2147319765 )
    {
      v5 = 117LL;
      goto LABEL_9;
    }
    wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>((__int64 *)&v11);
  }
  return 0LL;
}
