/*
 * XREFs of ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1804F7C70
 * Callers:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1804F7CCC (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAEA_J@Z @ 0x1804F4E78 (--$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAE.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x1804FBB18 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 */

__int64 __fastcall ModalWindowExperienceManager::Dismiss(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct EventRegistrationToken v7; // [rsp+38h] [rbp+10h] BYREF

  v7.value = a2.value;
  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[16],__int64 &>(
    L"Dismissing view",
    (unsigned __int64 *)&v7);
  v3 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
         (ModalWindowExperienceManager *)((char *)this - 96),
         v7);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2BD,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
