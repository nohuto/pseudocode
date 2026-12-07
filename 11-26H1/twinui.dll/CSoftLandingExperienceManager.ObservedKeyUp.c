/*
 * XREFs of ?ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AEAA_NI@Z
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
      1146LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *((_DWORD *)this + 97) = v3;
    return 0LL;
  }
}
