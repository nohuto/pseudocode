/*
 * XREFs of ?OnTabletPostureChanged@TabTipAdapter@KeyboardHosting@@QEAAX_N@Z
 * Callers:
 *     ?OnTabletPostureChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 *     wistd::__function::__func__lambda_4d38511edeada7006f0795ec237eb6fc__void___cdecl(bool_const_&)_::operator()
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TabTipAdapter::OnTabletPostureChanged(
        KeyboardHosting::TabTipAdapter *this,
        __int64 a2)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 16);
  v6 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v2 + 96LL))(v2, a2, &v6);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      4063LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v3,
      v4);
  }
}
