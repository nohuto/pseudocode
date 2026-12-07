/*
 * XREFs of HalpSetupRealModeResume
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     HalpInterruptSetProcessorStartContext
 *     KasanHibernationGetStackLow
 */

__int64 __fastcall HalpSetupRealModeResume(_QWORD *a1, int a2)
{
  char *StackLow; // r9
  _QWORD *v3; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *(_DWORD *)HalpWakeVector = a2;
  HalpInterruptSetProcessorStartContext(0LL, 0LL, 0);
  ((void (__fastcall *)(_QWORD *))KeSaveStateForHibernate)(v6 + 20);
  StackLow = KasanHibernationGetStackLow();
  v3 = v6;
  v6[85] = HalpResumePoint;
  v3[73] = &v6;
  v3[69] = retaddr;
  v3[70] = StackLow;
  return 0LL;
}
