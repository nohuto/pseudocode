/*
 * XREFs of ?DrainAllViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 * Callers:
 *     ?ClearAndDestroyAllViews@UwpViewEventObserver@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetPrimaryViewId_NoLock@TextUIViewRegistry@KeyboardHosting@@AEBAIXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 */

RTL_SRWLOCK *__fastcall KeyboardHosting::TextUIViewRegistry::DrainAllViewInfos(RTL_SRWLOCK *this, RTL_SRWLOCK *a2)
{
  int PrimaryViewId_NoLock; // eax
  RTL_SRWLOCK *v5; // r8
  int v6; // esi
  PVOID Ptr; // rdx
  PVOID v8; // rcx
  PVOID v9; // rdx
  PVOID v10; // rax
  PVOID v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v17; // [rsp+48h] [rbp+10h] BYREF

  a2->Ptr = 0LL;
  a2[1].Ptr = 0LL;
  a2[2].Ptr = 0LL;
  wil::AcquireSRWLockExclusive(&v16, this);
  PrimaryViewId_NoLock = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId_NoLock((KeyboardHosting::TextUIViewRegistry *)this);
  v5 = this + 1;
  v6 = PrimaryViewId_NoLock;
  if ( a2 != &this[1] )
  {
    Ptr = a2->Ptr;
    a2->Ptr = v5->Ptr;
    v8 = this[2].Ptr;
    v5->Ptr = Ptr;
    v9 = a2[1].Ptr;
    a2[1].Ptr = v8;
    v10 = this[3].Ptr;
    this[2].Ptr = v9;
    v11 = a2[2].Ptr;
    a2[2].Ptr = v10;
    this[3].Ptr = v11;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged(this, v6);
  v12 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v12 > 5u )
  {
    LODWORD(v16) = ((char *)a2[1].Ptr - (char *)a2->Ptr) >> 4;
    v17 = (const wchar_t *)"viewInfo cleared";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)v12,
      byte_18085AF1E,
      v13,
      v14,
      &v17,
      (__int64)&v16);
  }
  return a2;
}
