/*
 * XREFs of _lambda_72862c58ddef9529ef5a2c694cccf94c_::operator()
 * Callers:
 *     wil::details::ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___::_ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall lambda_72862c58ddef9529ef5a2c694cccf94c_::operator()(__int64 **a1)
{
  char IsEnabled; // al
  __int64 *v3; // rcx
  __int64 *v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
  v4 = a1[1];
  v3 = *a1;
  LOBYTE(v4) = *(_BYTE *)v4;
  if ( IsEnabled )
  {
    v5 = *v3;
    if ( *(_DWORD *)a1[2] == 11 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 608))(v3, v4);
      if ( v6 >= 0 )
      {
        return;
      }
      v7 = 2120LL;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v5 + 768))(v3, v4, *(unsigned int *)a1[3]);
      if ( v6 >= 0 )
      {
        return;
      }
      v7 = 2116LL;
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v3 + 608))(v3, v4);
    if ( v6 >= 0 )
    {
      return;
    }
    v7 = 2125LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v6);
}
