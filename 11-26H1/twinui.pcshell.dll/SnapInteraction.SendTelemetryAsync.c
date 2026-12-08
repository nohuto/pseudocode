/*
 * XREFs of ?SendTelemetryAsync@SnapInteraction@@YA?AUfire_and_forget@winrt@@U?$com_ptr@UIApplicationView@@@3@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@@Z
 * Callers:
 *     ??1InteractionRecord@SnapInteraction@@QEAA@XZ
 *     ?SendTotalInteraction@InteractionRecord@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ??1?$com_ptr@UISnapComponent@@@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     SnapInteraction::SendTelemetryAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=3
char __fastcall SnapInteraction::SendTelemetryAsync(RTL_SRWLOCK *a1, __int64 a2)
{
  PVOID Ptr; // rax
  void *v5; // r8
  _QWORD *v7; // [rsp+48h] [rbp+10h]

  v7 = operator new(48LL);
  Ptr = a1->Ptr;
  a1->Ptr = 0LL;
  v7[3] = Ptr;
  v7[4] = a2;
  *v7 = SnapInteraction::SendTelemetryAsync__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *((_BYTE *)v7 + 16) = 0;
  SnapInteraction::SendTelemetryAsync__ResumeCoro_1((__int64)v7, (__int64)v7, v5);
  winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>(a1);
  return 0;
}
