/*
 * XREFs of ?SetTitlebarConfiguration@CFrameApplicationPresentation@@UEAAJPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReconcileTitleBarconfiguration@@YA?AV?$com_ptr_t@UIApplicationViewTitlebarConfiguration@@Uerr_exception_policy@wil@@@wil@@AEBUAppTitlebarConfiguration@@PEAUIApplicationViewTitlebarConfiguration@@W4APP_CHROME_CONFIGURATION_POLICY@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_8dfae0f1a0c35483e19f36087ce437d3_::_lambda_8dfae0f1a0c35483e19f36087ce437d3_
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_8dfae0f1a0c35483e19f36087ce437d3___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFrameApplicationPresentation::SetTitlebarConfiguration(
        CFrameApplicationPresentation *this,
        struct IApplicationViewTitlebarConfiguration *a2)
{
  __int64 v4; // rsi
  __int64 *v5; // rax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v11; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v4 = *((_QWORD *)this + 74);
    *((_QWORD *)this + 74) = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ReconcileTitleBarconfiguration(&v11, (_BYTE *)this + 600, (__int64)a2, *((_DWORD *)this + 151));
    v5 = lambda_8dfae0f1a0c35483e19f36087ce437d3_::_lambda_8dfae0f1a0c35483e19f36087ce437d3_(
           v9,
           (__int64 *)&v11,
           (__int64)this);
    v6 = CFrameApplicationPresentation::_AddTaskToQueue__lambda_8dfae0f1a0c35483e19f36087ce437d3___(
           (unsigned int *)this,
           v5);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v11 + 16LL))(v11, *v11);
    }
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5E3,
                           (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
                           v7);
  }
  return result;
}
