/*
 * XREFs of ?InitializeViewInfosIfNeeded@TextUIViewRegistry@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?InitializeViewInfosIfNeeded@TextUIController@KeyboardHosting@@QEAAJXZ
 *     ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetPrimaryViewId_NoLock@TextUIViewRegistry@KeyboardHosting@@AEBAIXZ
 *     ?InitializeViewInfoIfNeeded@TextUIViewRegistry@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIViewRegistry::InitializeViewInfosIfNeeded(RTL_SRWLOCK *this)
{
  KeyboardHosting::TextUIViewRegistry *v2; // rcx
  int PrimaryViewId_NoLock; // ebp
  struct KeyboardHosting::TextUIViewInfo **Ptr; // rsi
  struct KeyboardHosting::TextUIViewInfo **i; // rbx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v9, this);
  PrimaryViewId_NoLock = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId_NoLock((KeyboardHosting::TextUIViewRegistry *)this);
  Ptr = (struct KeyboardHosting::TextUIViewInfo **)this[2].Ptr;
  for ( i = (struct KeyboardHosting::TextUIViewInfo **)this[1].Ptr; i != Ptr; i += 2 )
  {
    v6 = KeyboardHosting::TextUIViewRegistry::InitializeViewInfoIfNeeded(v2, *i);
    v2 = retaddr;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        809LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuiviewregistry.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged(this, PrimaryViewId_NoLock);
  return 0LL;
}
