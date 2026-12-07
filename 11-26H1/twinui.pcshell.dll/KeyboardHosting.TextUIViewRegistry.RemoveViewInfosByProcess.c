/*
 * XREFs of ?RemoveViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@I@Z
 * Callers:
 *     ?ClearAndDestroyViewsByProcess@UwpViewEventObserver@KeyboardHosting@@QEAAXI@Z
 *     ?OnKeyboardClientUnregistered@TouchKeyboardExperienceManager2@@EEAAXI@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UGameMruItem@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@0@@Z
 *     ??$_Move_unchecked@PEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@0@PEAV10@00@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetPrimaryViewId_NoLock@TextUIViewRegistry@KeyboardHosting@@AEBAIXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_KeyboardHosting::TextUIViewInfo_________lambda_929277ac521dc47c3b1fb156be250a52___
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall KeyboardHosting::TextUIViewRegistry::RemoveViewInfosByProcess(
        KeyboardHosting::TextUIViewRegistry *this,
        _QWORD *a2,
        int a3)
{
  int PrimaryViewId_NoLock; // r15d
  __int64 *v7; // rcx
  _QWORD *v8; // rbx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  RTL_SRWLOCK *v13[2]; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+50h] [rbp-10h] BYREF
  _QWORD *v15; // [rsp+58h] [rbp-8h]
  _QWORD *v16; // [rsp+98h] [rbp+38h] BYREF
  int v17; // [rsp+A0h] [rbp+40h] BYREF
  __int64 *v18; // [rsp+A8h] [rbp+48h] BYREF

  v16 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v17 = 1;
  if ( a3 )
  {
    wil::AcquireSRWLockExclusive(v13, (RTL_SRWLOCK *)this);
    PrimaryViewId_NoLock = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId_NoLock(this);
    v14 = a3;
    v15 = a2;
    std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_KeyboardHosting::TextUIViewInfo_________lambda_929277ac521dc47c3b1fb156be250a52___(
      &v18,
      *((__int64 **)this + 1),
      *((__int64 **)this + 2),
      (__int64)&v14);
    v7 = (__int64 *)*((_QWORD *)this + 2);
    if ( v18 != v7 )
    {
      v8 = std::_Move_unchecked<std::shared_ptr<KeyboardHosting::TextUIViewInfo> *,std::shared_ptr<KeyboardHosting::TextUIViewInfo> *>(
             v7,
             *((__int64 **)this + 2),
             v18);
      std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>((__int64)v8, *((_QWORD *)this + 2));
      *((_QWORD *)this + 2) = v8;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v13);
    KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged((RTL_SRWLOCK *)this, PrimaryViewId_NoLock);
    v9 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v9 > 5u )
    {
      v17 = (__int64)(a2[1] - *a2) >> 4;
      LODWORD(v16) = a3;
      v18 = (__int64 *)"RemoveViewInfosByProcess";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v9,
        byte_18085AF4B,
        v10,
        v11,
        (const wchar_t **)&v18,
        (__int64)&v16,
        (__int64)&v17);
    }
  }
  return a2;
}
