/*
 * XREFs of ?PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DCEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x1801DA034 (-MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEA_N@Z @ 0x1801DD2F8 (-_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiv.c)
 *     ?_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z @ 0x1801DD3EC (-_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z.c)
 *     ?_GetLastActivatedApp@CLauncherAndDefaultSwitchTransitionTarget@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x1801DD454 (-_GetLastActivatedApp@CLauncherAndDefaultSwitchTransitionTarget@@AEAAJPEAPEAUIApplicationView@@@.c)
 */

__int64 __fastcall CLauncherAndDefaultSwitchTransitionTarget::PrepareTaggingInfoForApp(
        CLauncherAndDefaultSwitchTransitionTarget *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  bool v4; // r15
  int v9; // eax
  struct IApplicationView *v10; // rdx
  unsigned int v11; // ebx
  unsigned int v12; // r14d
  __int64 WindowForView; // rax
  int v14; // eax
  struct tagRECT *v15; // rcx
  struct tagRECT v16; // xmm0
  int v17; // edx
  LONG left; // eax
  int v19; // edx
  int v20; // eax
  CAppTransitionTargetBase *v21; // rcx
  unsigned int v22; // eax
  int v23; // eax
  int v24; // eax
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v25; // r8
  int v26; // eax
  int v27; // ebx
  ApplicationViewHelpers *v29; // [rsp+20h] [rbp-69h] BYREF
  struct IApplicationView *v30; // [rsp+28h] [rbp-61h] BYREF
  __int128 v31; // [rsp+30h] [rbp-59h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = 0;
  *(_QWORD *)&v31 = 4095LL;
  DWORD2(v31) = 0;
  *((_OWORD *)this + 2) = v31;
  *((_OWORD *)this + 3) = 0LL;
  *((_OWORD *)this + 4) = 0LL;
  v29 = 0LL;
  *((_OWORD *)this + 5) = 0LL;
  *((_OWORD *)this + 6) = 0LL;
  *((_OWORD *)this + 7) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v9 = (*(__int64 (__fastcall **)(struct IAppLayoutOperationItem *, GUID *, ApplicationViewHelpers **))(*(_QWORD *)a2 + 32LL))(
         a2,
         &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
         &v29);
  v11 = v9;
  if ( v9 >= 0 )
  {
    v12 = 150994944;
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v29,
                      v10);
    if ( WindowForView )
    {
      *((_QWORD *)this + 6) = WindowForView;
      (*(void (__fastcall **)(CLauncherAndDefaultSwitchTransitionTarget *, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *))(*(_QWORD *)this + 64LL))(
        this,
        a2,
        a3,
        a4);
      v14 = (*(__int64 (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2);
      v15 = (struct tagRECT *)((char *)this + 64);
      if ( v14 )
        v16 = *(struct tagRECT *)((char *)this + 180);
      else
        v16 = *(struct tagRECT *)((char *)this + 164);
      *v15 = v16;
      v17 = *((_DWORD *)this + 17);
      left = v15->left;
      *((struct tagRECT *)this + 5) = v16;
      v19 = -v17;
      v20 = -left;
      *((_DWORD *)this + 19) += v19;
      *((_DWORD *)this + 17) += v19;
      v15->left += v20;
      *((_DWORD *)this + 18) += v20;
      MatchRectAspectRatio(v15, (const struct tagRECT *)this + 5);
      v22 = *((_DWORD *)this + 40);
      if ( v22 == 34 || v22 > 0x37 && (v22 <= 0x39 || v22 == 70 || v22 == 76) )
      {
        if ( *((_DWORD *)this + 37) )
          v12 = 151257088;
        if ( v22 == 57 )
          v12 |= 0x200000u;
        if ( (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
          || !(*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
        {
          if ( !(*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
            || (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
          {
            if ( (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
              && (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
            {
              *((_DWORD *)this + 8) = 28;
            }
          }
          else
          {
            v26 = 2;
            if ( *((_DWORD *)this + 40) == 34 )
              v26 = 18;
            *((_DWORD *)this + 8) = v26;
          }
        }
        else
        {
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          CLauncherAndDefaultSwitchTransitionTarget::_GetLastActivatedApp(this, &v30);
          if ( *((_BYTE *)this + 144) )
          {
            *((_DWORD *)this + 8) = 43;
          }
          else
          {
            v23 = *((_DWORD *)this + 40);
            if ( (v23 == 76 || v23 == 70) && (!v30 || !(unsigned int)SHIsSameObject(v30, v29)) )
            {
              *((_DWORD *)this + 8) = 4;
            }
            else
            {
              v24 = 3;
              if ( *((_DWORD *)this + 40) == 34 )
                v24 = 19;
              *((_DWORD *)this + 8) = v24;
            }
          }
          v4 = *((_DWORD *)this + 40) != 57;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        }
        CAppTransitionTargetBase::_AdjustWindowForGhost(this, a2, v25, 0LL);
      }
      v27 = *((_DWORD *)this + 9) & 0x400000;
      *((_DWORD *)this + 9) = v27 | CAppTransitionTargetBase::_GetDwmTargetFlag(v21, *((HWND *)this + 6), v4, v12);
    }
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x11C,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return v11;
}
