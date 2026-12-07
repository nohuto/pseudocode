/*
 * XREFs of ?Register@CInputDialExperienceManager@@UEAAJ_K0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAIPEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CInputDialExperienceManager::Register(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        IUnknown *a4,
        volatile signed __int32 *a5,
        struct IUnknown **a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = InputDialMenuStateModel::AddCustomMenuSection(*(RTL_SRWLOCK **)(a1 + 392), a2, a3, a4, a6, a5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    380LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
