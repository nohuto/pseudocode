/*
 * XREFs of ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x1804C6200
 * Callers:
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18007A090 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x1804C51C0 (-_AdvanceAssociatedLogSession@@YAXH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CSnapRTask@@IEAA@XZ @ 0x1804C52C4 (--0CSnapRTask@@IEAA@XZ.c)
 */

void __fastcall CUADBLog::_ScheduleSnapR(CUADBLog *this)
{
  CSnapRTask *v2; // rax
  CSnapRTask *v3; // rsi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  v2 = (CSnapRTask *)DirectUI::HAllocAndZero((DirectUI *)0x50);
  if ( v2 )
    v3 = CSnapRTask::CSnapRTask(v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 300);
    *((_QWORD *)v3 + 9) = this;
    if ( CoCreateInstance(
           &CLSID_SharedTaskScheduler,
           0LL,
           1u,
           &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
           (LPVOID *)SecuritySet) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, CSnapRTask *, GUID *, _QWORD, int))(**(_QWORD **)SecuritySet + 24LL))(
             *(_QWORD *)SecuritySet,
             v3,
             &CLSID_SnapRTaskTOID,
             0LL,
             0x10000000) >= 0
        && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_SnapRValuesScheduled_Info);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    (*(void (__fastcall **)(CSnapRTask *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
