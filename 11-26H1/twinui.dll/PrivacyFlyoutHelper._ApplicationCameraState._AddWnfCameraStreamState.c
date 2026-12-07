/*
 * XREFs of ?_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z
 * Callees:
 *     ??1?$CLocalMemPtr@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::_ApplicationCameraState::_AddWnfCameraStreamState(
        PrivacyFlyoutHelper::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2)
{
  int v4; // eax
  void *v5; // r8
  unsigned int v6; // ebx
  struct _WNF_KSCAMERA_STREAMSTATE_INFO *v7; // rbx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // esi
  struct _WNF_KSCAMERA_STREAMSTATE_INFO **v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _WNF_KSCAMERA_STREAMSTATE_INFO *v14; // [rsp+40h] [rbp+18h] BYREF

  v14 = 0LL;
  v4 = CTLocalAllocPolicy::Alloc(this, 64, 0x10uLL, (void **)&v14);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = v14;
    *v14 = *a2;
    v8 = *((_QWORD *)this + 1);
    if ( v8 == *((_QWORD *)this + 3)
      && (v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (__int64)this,
                 v8 + 1,
                 v5),
          v10 = v9,
          v9 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        87LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v9);
      v6 = v10;
    }
    else
    {
      v11 = (struct _WNF_KSCAMERA_STREAMSTATE_INFO **)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
      if ( v11 )
      {
        *v11 = v7;
      }
      if ( v7->StreamState == 1 )
      {
        ++*((_DWORD *)this + 14);
      }
      v14 = 0LL;
      v6 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      85LL,
      (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)(unsigned int)v4);
  }
  CLocalMemPtr<_WNF_KSCAMERA_STREAMSTATE_INFO>::~CLocalMemPtr<_WNF_KSCAMERA_STREAMSTATE_INFO>((void **)&v14);
  return v6;
}
