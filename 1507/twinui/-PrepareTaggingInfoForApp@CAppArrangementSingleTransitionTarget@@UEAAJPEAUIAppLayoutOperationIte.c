/*
 * XREFs of ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DCB10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEA_N@Z @ 0x1801DD2F8 (-_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiv.c)
 *     ?_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA?AW4AppTransitionTargetSpecialFlags@@PEAUIApplicationView@@@Z @ 0x1801DD508 (-_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA-AW4AppTransitionTargetSpecialFlags@@PE.c)
 *     ?_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ @ 0x1801DD59C (-_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ.c)
 *     ?_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801DD5C0 (-_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutO.c)
 *     ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801DD7E8 (-_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayou.c)
 */

__int64 __fastcall CAppArrangementSingleTransitionTarget::PrepareTaggingInfoForApp(
        CAppArrangementSingleTransitionTarget *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  int v8; // eax
  struct IApplicationView *v9; // rdx
  unsigned int v10; // ebx
  __int64 WindowForView; // rbp
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  struct ITemporaryAppVisual *v15; // r8
  int v16; // eax
  __int128 v17; // xmm0
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v24; // [rsp+50h] [rbp+8h] BYREF
  ApplicationViewHelpers *v25; // [rsp+58h] [rbp+10h] BYREF

  memset_0((char *)this + 32, 0, 0x60uLL);
  v25 = 0LL;
  *((_DWORD *)this + 8) = 4095;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  v8 = (*(__int64 (__fastcall **)(struct IAppLayoutOperationItem *, GUID *, ApplicationViewHelpers **))(*(_QWORD *)a2 + 32LL))(
         a2,
         &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
         &v25);
  v10 = v8;
  if ( v8 >= 0 )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v25,
                      v9);
    if ( WindowForView )
    {
      if ( a3 )
        *((_DWORD *)this + 66) = (*(__int64 (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)a3 + 32LL))(a3);
      v12 = *(_QWORD *)this;
      *((_QWORD *)this + 6) = WindowForView;
      if ( (*(unsigned __int8 (__fastcall **)(CAppArrangementSingleTransitionTarget *))(v12 + 72))(this) )
      {
        if ( a3 )
        {
          if ( CAppArrangementSingleTransitionTarget::_IsDragVisual(this) )
          {
            v13 = (*(__int64 (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)a3 + 56LL))(a3);
            if ( v13 )
            {
              v14 = *((_QWORD *)this + 6);
              if ( v14 != v13 )
              {
                *((_QWORD *)this + 34) = v14;
                *((_QWORD *)this + 6) = v13;
              }
            }
          }
        }
      }
      (*(void (__fastcall **)(CAppArrangementSingleTransitionTarget *, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *))(*(_QWORD *)this + 64LL))(
        this,
        a2,
        a3,
        a4);
      v16 = *((_DWORD *)this + 40);
      if ( v16 == 68 )
      {
        CAppArrangementSingleTransitionTarget::_PrepareTaggingForImmediateStoryboard(this, a2, a3);
      }
      else if ( v16 == 69 )
      {
        CAppArrangementSingleTransitionTarget::_PrepareTaggingForDelayedStoryboard(this, a2, v15);
      }
      v24 = 0;
      if ( CAppTransitionTargetBase::_AdjustWindowForGhost(this, a2, v15, &v24) >= 0
        && v24
        && *((_DWORD *)this + 40) == 69 )
      {
        v17 = *(_OWORD *)((char *)this + 180);
        *((_OWORD *)this + 4) = v17;
        v18 = *((_DWORD *)this + 17);
        v19 = *((_DWORD *)this + 16);
        *((_OWORD *)this + 5) = v17;
        v20 = -v19;
        v21 = -v18;
        *((_DWORD *)this + 16) += v20;
        *((_DWORD *)this + 18) += v20;
        *((_DWORD *)this + 19) += v21;
        *((_DWORD *)this + 17) += v21;
      }
      if ( (CAppTransitionTargetBase::_GetSpecialTransitionInfo(this, v25) & 2) != 0 )
        *((_DWORD *)this + 9) |= 0x4000u;
    }
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1D9,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return v10;
}
