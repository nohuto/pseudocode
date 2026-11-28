/*
 * XREFs of ?_IsLauncherHidden@COperationStatusService@@AEAA_NXZ @ 0x1803FB78C
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803F3CE0 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ @ 0x1801D9DC4 (-_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall COperationStatusService::_IsLauncherHidden(COperationStatusService *this)
{
  bool v2; // bl
  int v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  if ( COperationStatusService::_EnsureImmersiveServiceProvider(this) < 0 )
    return 1;
  v5 = 0LL;
  v2 = (*(int (__fastcall **)(_QWORD, SID *, GUID *, __int64 *))(**((_QWORD **)this + 43) + 24LL))(
         *((_QWORD *)this + 43),
         &SID_ImmersiveLauncher,
         &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
         &v5) < 0
    || (v4 = 0, (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 56LL))(v5, &v4) < 0)
    || v4 == 0;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v5);
  return v2;
}
