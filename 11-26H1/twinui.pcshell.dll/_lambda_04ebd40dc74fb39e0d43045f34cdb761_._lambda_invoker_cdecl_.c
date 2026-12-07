/*
 * XREFs of _lambda_04ebd40dc74fb39e0d43045f34cdb761_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??$JumpViewDidntOpenInSpecifiedTime@K@JumpViewProvider@@SAX$$QEAK@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z
 */

void __fastcall lambda_04ebd40dc74fb39e0d43045f34cdb761_::_lambda_invoker_cdecl_(__int64 a1, struct IUnknown *a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = 5000;
  JumpViewProvider::JumpViewDidntOpenInSpecifiedTime<unsigned long>(&v5);
  v3 = ExperienceManagerUtils::PostToUIThread(0LL, a2, 0LL);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1200LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
}
