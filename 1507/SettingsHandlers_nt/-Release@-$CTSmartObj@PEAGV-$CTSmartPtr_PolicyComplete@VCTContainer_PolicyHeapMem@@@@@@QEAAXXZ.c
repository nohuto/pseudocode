/*
 * XREFs of ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x180172BE4
 * Callers:
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAA@XZ @ 0x18016F41C (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAA@XZ.c)
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180170C00 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 *     ?Invoke@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801727B0 (-Invoke@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801728F0 (-Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?s_DeviceManagementWorker@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801738C0 (-s_DeviceManagementWorker@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP.c)
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180173900 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x180175DA0 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801760C0 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 *     ?GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z @ 0x18024689C (-GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z.c)
 *     ?MoveTraceID@EEDBManager@@UEAAJU_GUID@@@Z @ 0x1802472D0 (-MoveTraceID@EEDBManager@@UEAAJU_GUID@@@Z.c)
 *     ??1Enrollment@@QEAA@XZ @ 0x180248CCC (--1Enrollment@@QEAA@XZ.c)
 *     ?set_Discovery@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x18024941C (-set_Discovery@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 *     ?set_SID@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x180249704 (-set_SID@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 *     ?set_UPN@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x1802498F0 (-set_UPN@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(void **a1)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
