/*
 * XREFs of ?_ClearState@CPlayToCharmSession@@AEAAJXZ @ 0x18047EA24
 * Callers:
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18047EAB0 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18047FEEC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_ClearState(CPlayToCharmSession *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rdx
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 272, (__int64)&v6);
  v2 = 0;
  if ( *((_QWORD *)this + 31) )
  {
    v3 = 0LL;
    do
    {
      v4 = *(_QWORD *)(*((_QWORD *)this + 30) + 8 * v3);
      if ( v4 && *(_DWORD *)(v4 + 72) != 1 )
      {
        *(_DWORD *)(v4 + 72) = 3;
        CPlayToCharmSession::_UpdateState(this, *(_QWORD *)v4, 0LL, 3LL, 0);
      }
      v3 = ++v2;
    }
    while ( (unsigned __int64)v2 < *((_QWORD *)this + 31) );
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v6);
  return 0LL;
}
