/*
 * XREFs of ?ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z @ 0x180202D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AEAA_NI@Z @ 0x180201BCC (-IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AEAA_NI@Z.c)
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180203240 (-OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::ObservedKeyUp(
        CSoftLandingExperienceManager *this,
        unsigned __int64 a2)
{
  int v3; // edi
  CSoftLandingExperienceManager *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  if ( CSoftLandingExperienceManager::IsKeyStrokeConsideredForLightDismiss(
         (CSoftLandingExperienceManager *)((char *)this - 40),
         a2)
    && (v5 = CSoftLandingExperienceManager::OnRawInput(v4), v6 = v5, v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47A,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *((_DWORD *)this + 97) = v3;
    return 0LL;
  }
}
