/*
 * XREFs of ?SetVisible@HostedApplication@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SAX$$QEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall HostedApplication::SetVisible(HostedApplication *this, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2 != 0;
  ApplicationHostTelemetry::HostedApplication_SetVisible<bool>((char *)&v8);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 344LL))(
         *((_QWORD *)this + 7),
         a2 != 0 ? 4 : 1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1445LL,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
