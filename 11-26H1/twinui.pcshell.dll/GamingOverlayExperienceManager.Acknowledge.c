/*
 * XREFs of ?Acknowledge@GamingOverlayExperienceManager@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?event_is_signaled@wil@@YA_NPEAX@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@IV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@2@AEBI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall GamingOverlayExperienceManager::Acknowledge(GamingOverlayExperienceManager *this, int a2)
{
  unsigned int v3; // ebx
  _QWORD *v4; // rdx
  void *v5; // rdx
  std::_Ref_count_base *v6; // rbx
  __int64 v7; // rdx
  void *v8; // rdx
  void *v9; // rdx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-20h] BYREF
  RTL_SRWLOCK *v12[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v14; // [rsp+58h] [rbp+18h] BYREF

  v14 = a2;
  if ( a2 )
  {
    v12[0] = 0LL;
    wil::AcquireSRWLockExclusive(v12, (RTL_SRWLOCK *)this + 64);
    v11[0] = 0LL;
    std::_Tree<std::_Tmap_traits<unsigned int,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>>>,0>>::find(
      (__int64 *)this + 66,
      (__int64)v11,
      &v14);
    if ( v11[0] == *((std::_Ref_count_base **)this + 66) )
    {
      v3 = -2147467260;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4107LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)0x80004004LL);
    }
    else
    {
      v4 = (_QWORD *)((char *)v11[0] + 40);
      *(_OWORD *)v11 = 0LL;
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v11, v4);
      v6 = v11[0];
      if ( v11[0] )
      {
        if ( wil::event_is_signaled(*(HANDLE *)v11[0], v5) )
        {
          v3 = -2147019873;
          v7 = 4113LL;
        }
        else
        {
          if ( !wil::event_is_signaled(*((HANDLE *)v6 + 1), v8) )
          {
            wil::details::SetEvent(*(wil::details **)v6, v9);
            if ( v11[1] )
            {
              std::_Ref_count_base::_Decref(v11[1]);
            }
            v3 = 0;
            goto LABEL_16;
          }
          v3 = -2147019873;
          v7 = 4114LL;
        }
      }
      else
      {
        v3 = -2147418113;
        v7 = 4110LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)v3);
      if ( v11[1] )
      {
        std::_Ref_count_base::_Decref(v11[1]);
      }
    }
LABEL_16:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v12);
    return v3;
  }
  v3 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4098LL,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)0x80070057LL);
  return v3;
}
