/*
 * XREFs of ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180255430
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x1802652B0 (-DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewHidden(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  unsigned int v2; // eax
  _TP_TIMER *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 56) )
  {
    v3 = (_TP_TIMER *)*((_QWORD *)this + 6);
    if ( v3 )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -600000000;
      SetThreadpoolTimer(v3, &pftDueTime, 0, 0x1388u);
    }
  }
  else
  {
    v2 = CharmsBarStyleFlyoutExperienceManager::DestroyFlyout(*((CharmsBarStyleFlyoutExperienceManager **)this + 1));
    wil::details::in1diag3::Log_Hr(
      retaddr,
      237LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)v2);
  }
  return 0LL;
}
