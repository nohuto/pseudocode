/*
 * XREFs of ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x1803C2810
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800C19CC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_SetCompletionEvent@CNestableFilePlaceholderCallback@@AEAAJJ@Z @ 0x1803C38D4 (-_SetCompletionEvent@CNestableFilePlaceholderCallback@@AEAAJJ@Z.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::OnCompleteWithResult(
        CNestableFilePlaceholderCallback *this,
        int a2,
        struct IUnknown *a3)
{
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v7);
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CSafeServiceSite **)this + 16, (CSafeServiceSite *)a3);
  LODWORD(a3) = CNestableFilePlaceholderCallback::_SetCompletionEvent(this, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v7);
  return (unsigned int)a3;
}
