/*
 * XREFs of ?Close@CShellExperienceDispatcher@@UEAAJXZ
 * Callers:
 *     ??0CShellExperienceDispatcher@@QEAA@XZ
 *     ?UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ??4?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::Close(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rdi
  _QWORD v4[3]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v5[3]; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v6[4]; // [rsp+50h] [rbp-28h] BYREF

  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)&this[-23]);
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v6);
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v5);
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v4);
  AcquireSRWLockExclusive(this + 15);
  std::vector<ShellExperienceListener>::operator=(v6, &this[4].Ptr);
  std::vector<ShellExperienceView>::operator=(v5, &this[7].Ptr);
  std::vector<PendingQueuedEvent>::operator=(v4, &this[10].Ptr);
  Ptr = this[13].Ptr;
  this[13].Ptr = 0LL;
  if ( this != (RTL_SRWLOCK *)-120LL )
  {
    ReleaseSRWLockExclusive(this + 15);
  }
  std::vector<PendingQueuedEvent>::_Tidy((__int64)v4);
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  std::vector<ShellExperienceView>::_Tidy((__int64)v5);
  std::vector<ShellExperienceListener>::_Tidy((__int64)v6);
  return 0LL;
}
