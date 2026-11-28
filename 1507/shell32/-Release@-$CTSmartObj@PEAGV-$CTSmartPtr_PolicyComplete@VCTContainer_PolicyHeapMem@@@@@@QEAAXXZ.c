/*
 * XREFs of ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x1805E2C84
 * Callers:
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAA@XZ @ 0x1805E0A6C (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAA@XZ.c)
 *     ?GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z @ 0x1805E1CDC (-GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z.c)
 *     ?MoveTraceID@EEDBManager@@UEAAJU_GUID@@@Z @ 0x1805E2710 (-MoveTraceID@EEDBManager@@UEAAJU_GUID@@@Z.c)
 *     ??1Enrollment@@QEAA@XZ @ 0x1805E422C (--1Enrollment@@QEAA@XZ.c)
 *     ?set_Discovery@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x1805E48BC (-set_Discovery@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 *     ?set_SID@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x1805E4BA4 (-set_SID@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 *     ?set_UPN@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x1805E4D90 (-set_UPN@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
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
