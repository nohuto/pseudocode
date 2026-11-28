/*
 * XREFs of ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1804F9A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1804FB0E0 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1804FBF9C (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1804FE080 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::ShowExperience(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  wil::TraceLoggingProvider *v3; // rax
  ModalExperienceManagerTelemetry *v4; // rcx
  ModalWindowExperienceManager *v5; // rdi
  int ViewInfoByToken; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  const struct ViewInfo *v10; // rbx
  int v11; // eax
  std::_Ref_count_base *v13[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 value; // [rsp+58h] [rbp+10h] BYREF

  value = a2.value;
  v3 = ModalExperienceManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v3) )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v4, L"Showing experience", value);
  }
  *(_OWORD *)v13 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 112, (__int64)&lpCriticalSection);
  v5 = (ModalWindowExperienceManager *)((char *)this - 96);
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken((char *)this - 96, &value, v13);
  v7 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    v8 = (unsigned int)ViewInfoByToken;
    v9 = 724LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v8);
    goto LABEL_12;
  }
  v10 = v13[0];
  if ( !*((_BYTE *)v13[0] + 81) )
  {
    v7 = -2147418113;
    v8 = 2147549183LL;
    v9 = 725LL;
    goto LABEL_7;
  }
  if ( *((int *)v13[0] + 21) < 2 )
  {
    *((_DWORD *)v13[0] + 21) = 1;
LABEL_11:
    v7 = 0;
LABEL_12:
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    goto LABEL_19;
  }
  if ( *((_DWORD *)v13[0] + 21) == 3 )
    goto LABEL_11;
  *((_DWORD *)v13[0] + 21) = 3;
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  v11 = ModalWindowExperienceManager::_ShowView(v5, v10);
  v7 = v11;
  if ( v11 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2E3,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_19:
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  return v7;
}
