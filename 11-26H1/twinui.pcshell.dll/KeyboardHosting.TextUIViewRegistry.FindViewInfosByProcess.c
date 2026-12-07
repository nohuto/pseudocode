/*
 * XREFs of ?FindViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@I@Z
 * Callers:
 *     ?OnKeyboardClientRegistered@TouchKeyboardExperienceManager2@@EEAAXII@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UPeoplePaneViewInfo@@@1@QEAV21@AEBV21@@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIViewRegistry::FindViewInfosByProcess(RTL_SRWLOCK *a1, __int64 a2, int a3)
{
  _QWORD *Ptr; // rsi
  _QWORD *i; // rdi
  _QWORD *v8; // rcx
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+20h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( a3 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, a1);
    Ptr = a1[2].Ptr;
    for ( i = a1[1].Ptr; i != Ptr; i += 2 )
    {
      if ( *(_DWORD *)(*i + 4LL) == a3 )
      {
        v8 = *(_QWORD **)(a2 + 8);
        if ( v8 == *(_QWORD **)(a2 + 16) )
        {
          std::vector<std::shared_ptr<PeoplePaneViewInfo>>::_Emplace_reallocate<std::shared_ptr<PeoplePaneViewInfo> const &>(
            (char **)a2,
            *(char **)(a2 + 8),
            i);
        }
        else
        {
          std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v8, i);
          *(_QWORD *)(a2 + 8) += 16LL;
        }
      }
    }
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
  }
  return a2;
}
