/*
 * XREFs of ?OnListenedEvent@CWakeFlyoutController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180468180
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CWakeFlyoutController::OnListenedEvent(
        CWakeFlyoutController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 (*v4)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v4 = DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v4) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1));
  }
}
