/*
 * XREFs of ?WorkAreaChanged@TouchKeyboardExperienceManager@@UEAAJKPEBUtagRECT@@@Z
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UGameMruItem@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@0@@Z
 *     ??$WorkAreaChanged_ForceToFitRectInMonitor@PEBGAEAUtagRECT@@AEBU1@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAUtagRECT@@AEBU1@@Z
 *     ??4?$vector@V?$shared_ptr@UKBViewInfo@@@std@@V?$allocator@V?$shared_ptr@UKBViewInfo@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContainsRECT@KeyboardHosting@@YA_NAEBUtagRECT@@0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHostedPos@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 *     ?SetWorkAreaRect@TabTipAdapter@KeyboardHosting@@QEAAJPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::ForceToFitRectWithinMonitorRect
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::WorkAreaChanged(
        TouchKeyboardExperienceManager *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  void *v5; // rdi
  __int64 i; // rsi
  __int64 v7; // r12
  int (__fastcall *v8)(__int64, struct IApplicationFrame **); // rbx
  const struct tagRECT *v9; // r8
  TouchKeyboardExperienceManager *v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  struct IApplicationFrame *v15; // [rsp+20h] [rbp-49h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-41h] BYREF
  __int128 v17; // [rsp+30h] [rbp-39h] BYREF
  __int128 v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+50h] [rbp-19h]
  __int128 v20; // [rsp+58h] [rbp-11h]
  __int128 v21; // [rsp+68h] [rbp-1h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp+Fh] BYREF
  struct tagRECT v23; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( !*((_QWORD *)this + 56) )
  {
    return 0LL;
  }
  v18 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, (RTL_SRWLOCK *)this + 36);
  std::vector<std::shared_ptr<KBViewInfo>>::operator=((__int64 *)&v18, (__int64 *)this + 37);
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  v5 = (void *)v18;
  for ( i = v18; i != *((_QWORD *)&v18 + 1); i += 16LL )
  {
    if ( !std::_Atomic_storage<bool,1>::load(*(_QWORD *)i + 34LL) )
    {
      v7 = *(_QWORD *)(*(_QWORD *)i + 8LL);
      if ( v7 )
      {
        v15 = 0LL;
        v8 = *(int (__fastcall **)(__int64, struct IApplicationFrame **))(*(_QWORD *)v7 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        if ( v8(v7, &v15) >= 0 )
        {
          SRWLock = 0LL;
          if ( (*(int (__fastcall **)(struct IApplicationFrame *, PSRWLOCK *))(*(_QWORD *)v15 + 24LL))(v15, &SRWLock) >= 0 )
          {
            Rect = 0LL;
            if ( GetWindowRect((HWND)SRWLock, &Rect) )
            {
              if ( KeyboardHosting::ContainsRECT((TouchKeyboardExperienceManager *)((char *)this + 336), &Rect, v9) )
              {
                v17 = 0LL;
                *(float *)&v20 = (float)Rect.left;
                *((float *)&v20 + 1) = (float)Rect.top;
                *((float *)&v20 + 2) = (float)(Rect.right - Rect.left);
                *((float *)&v20 + 3) = (float)(Rect.bottom - Rect.top);
                v21 = v20;
                if ( KeyboardHosting::ForceToFitRectWithinMonitorRect((__int64)&v21, &a3->left, &v17) )
                {
                  v23.left = (int)*(float *)&v17;
                  v23.top = (int)*((float *)&v17 + 1);
                  v23.right = (int)(float)(*((float *)&v17 + 2) + *(float *)&v17);
                  v23.bottom = (int)(float)(*((float *)&v17 + 3) + *((float *)&v17 + 1));
                  v11 = TouchKeyboardExperienceManager::SetHostedPos(
                          v10,
                          *(struct IApplicationFrameWrapper **)(*(_QWORD *)i + 8LL),
                          v15,
                          &v23);
                  if ( v11 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      3807LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                      (const char *)(unsigned int)v11);
                  }
                  *(_QWORD *)&v17 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)i + 112LL), 0LL);
                  TouchKeyboardExperienceTelemetryLogger::WorkAreaChanged_ForceToFitRectInMonitor<unsigned short const *,tagRECT &,tagRECT const &>(
                    (const unsigned __int16 **)&v17,
                    &Rect,
                    &v23);
                }
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
    }
  }
  *((struct tagRECT *)this + 21) = *a3;
  v12 = KeyboardHosting::TabTipAdapter::SetWorkAreaRect(*((RTL_SRWLOCK **)this + 56), a3);
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( v5 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>((__int64)v5, *((__int64 *)&v18 + 1));
      std::_Deallocate<16>(v5, (struct std::nothrow_t *)((v19 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3818LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>((__int64)v5, *((__int64 *)&v18 + 1));
    std::_Deallocate<16>(v5, (struct std::nothrow_t *)((v19 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  return v13;
}
