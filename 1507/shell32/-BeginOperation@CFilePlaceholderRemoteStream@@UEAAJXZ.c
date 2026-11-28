/*
 * XREFs of ?BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ @ 0x180476470
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::BeginOperation(_RTL_CRITICAL_SECTION *this)
{
  unsigned int Error; // ebx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  Error = -2144927471;
  if ( LODWORD(this[3].SpinCount) != -2144927471 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 1, &v5);
    DebugInfo = this[2].DebugInfo;
    Error = 0;
    LODWORD(this[3].SpinCount) = 0;
    if ( !ResetEvent(DebugInfo) )
      Error = ResultFromKnownLastError();
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v5);
  }
  return Error;
}
