/*
 * XREFs of wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___(RTL_SRWLOCK **a1)
{
  wil *v2; // rcx
  __int64 result; // rax
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v4, *a1 + 38);
  try
  {
    std::vector<PendingQueuedEvent>::push_back((__int64 *)&(*a1)[33], a1[1]);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
