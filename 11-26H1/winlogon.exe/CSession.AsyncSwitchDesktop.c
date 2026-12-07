/*
 * XREFs of ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall CSession::AsyncSwitchDesktop(__int64 a1, int a2, unsigned int a3)
{
  PTP_WORK *v3; // rbx
  _TP_WORK *v5; // rcx
  NTSTATUS v8; // eax

  v3 = (PTP_WORK *)(a1 + 216);
  v5 = *(_TP_WORK **)(a1 + 216);
  if ( v5 )
  {
    TpWaitForWork(v5, 0);
  }
  else
  {
    v8 = TpAllocWork(v3, (PTP_WORK_CALLBACK)SwitchDesktopWorkerCallback, &qword_1400E18F8, 0LL);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x34u,
          (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
          v8);
      }
      CSession::SwitchDesktop(a1, a2, 0LL, a3, 0);
      return;
    }
  }
  qword_1400E18F8 = a1;
  dword_1400E1900 = a2;
  dword_1400E1904 = a3;
  TpPostWork(*v3);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
  }
}
