/*
 * XREFs of ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x1800AB100
 * Callers:
 *     ?UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800AB0E0 (-UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CShellExperienceDispatcher@@QEAA@XZ @ 0x180115770 (--0CShellExperienceDispatcher@@QEAA@XZ.c)
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x1800AB1E8 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ @ 0x1801058D8 (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ @ 0x180105988 (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ @ 0x180105A08 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@AEA.c)
 *     ??4?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180115AE0 (--4-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAAEAV01@$$QEAV.c)
 *     ??4?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180115B34 (--4-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@QEAAAEA.c)
 *     ??4?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180115B88 (--4-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAAAEAV01@$$QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::Close(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rdi
  _BYTE v4[24]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v5[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v6[32]; // [rsp+50h] [rbp-28h] BYREF

  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)&this[-23]);
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
  AcquireSRWLockExclusive(this + 15);
  std::vector<ShellExperienceListener>::operator=(v6, &this[4]);
  std::vector<ShellExperienceView>::operator=(v5, &this[7]);
  std::vector<PendingQueuedEvent>::operator=(v4, &this[10]);
  Ptr = this[13].Ptr;
  this[13].Ptr = 0LL;
  if ( this != (RTL_SRWLOCK *)-120LL )
    ReleaseSRWLockExclusive(this + 15);
  std::vector<PendingQueuedEvent>::_Tidy(v4);
  if ( Ptr )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  std::vector<ShellExperienceView>::_Tidy(v5);
  std::vector<ShellExperienceListener>::_Tidy(v6);
  return 0LL;
}
