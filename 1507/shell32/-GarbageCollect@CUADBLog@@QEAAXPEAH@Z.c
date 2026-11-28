/*
 * XREFs of ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180079D2C
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x18007B648 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?CGCTask_Create@@YAPEAVCGCTask@@PEAVCUADBLog@@@Z @ 0x18006A0E0 (-CGCTask_Create@@YAPEAVCGCTask@@PEAVCUADBLog@@@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18006BBC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180079A94 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18007A090 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CUADBLog::GarbageCollect(CUADBLog *SecuritySet, int *a2)
{
  CRunnableTask *v3; // rsi
  __int64 (__fastcall *v4)(CRunnableTask *); // rbx
  BOOL SecuritySeta[2]; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    *a2 = CUADBLog::_CheckSessionExpired(SecuritySet);
  if ( !g_dCleanSess || (CUADBLog::_LoadSession(SecuritySet), !(*((_DWORD *)SecuritySet + 308) % g_dCleanSess)) )
  {
    g_fDidUAGC = 1;
    v3 = CGCTask_Create(SecuritySet);
    if ( v3 )
    {
      if ( CoCreateInstance(
             &CLSID_SharedTaskScheduler,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             (LPVOID *)SecuritySeta) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, CRunnableTask *, GUID *, _QWORD, int))(**(_QWORD **)SecuritySeta + 24LL))(
               *(_QWORD *)SecuritySeta,
               v3,
               &CLSID_GCTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_GarbageCollectScheduled_Info);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySeta + 16LL))(*(_QWORD *)SecuritySeta);
      }
      v4 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v3 + 16LL);
      if ( v4 == CRunnableTask::Release )
        CRunnableTask::Release(v3);
      else
        v4(v3);
    }
  }
}
