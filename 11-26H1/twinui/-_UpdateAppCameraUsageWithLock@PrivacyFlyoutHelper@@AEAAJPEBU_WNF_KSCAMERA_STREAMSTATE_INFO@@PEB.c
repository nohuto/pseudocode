/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x180365830
 * Callers:
 *     ?_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z @ 0x1800AA090 (-_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@Z @ 0x18036480C (--$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_Appl.c)
 *     ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z @ 0x180365230 (-IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x180365460 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x180365534 (-_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_ST.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock(
        PrivacyFlyoutHelper *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        const WCHAR *a3,
        bool *a4)
{
  unsigned __int64 i; // rbx
  PrivacyFlyoutHelper::_ApplicationCameraState *v9; // r14
  int updated; // eax
  unsigned int v11; // edi
  unsigned __int64 v13; // r8
  PrivacyFlyoutHelper::_ApplicationCameraState **v14; // rcx
  PrivacyFlyoutHelper::_ApplicationCameraState *v15; // rdi
  PrivacyFlyoutHelper::_ApplicationCameraState *v16; // rcx
  PrivacyFlyoutHelper::_ApplicationCameraState *v17; // rax
  PrivacyFlyoutHelper::_ApplicationCameraState *v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  void *v22; // r8
  _QWORD *v23; // rdi
  __int64 v24; // rdx
  int v25; // eax
  unsigned int v26; // esi
  PrivacyFlyoutHelper::_ApplicationCameraState **v27; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 15); ++i )
  {
    v9 = *(PrivacyFlyoutHelper::_ApplicationCameraState **)(*((_QWORD *)this + 14) + 8 * i);
    if ( PrivacyFlyoutHelper::_ApplicationCameraState::IsApp(v9, a3) )
    {
      updated = PrivacyFlyoutHelper::_ApplicationCameraState::UpdateCameraStreamstateInfo(v9, a2, a4);
      v11 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x239,
          (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
          (const char *)(unsigned int)updated);
        return v11;
      }
      if ( !*((_DWORD *)v9 + 14) )
      {
        v13 = *((_QWORD *)this + 15);
        if ( i < v13 )
        {
          v14 = (PrivacyFlyoutHelper::_ApplicationCameraState **)(*((_QWORD *)this + 14) + 8 * i);
          v15 = *v14;
          if ( i != v13 - 1 )
            memmove_0(v14, v14 + 1, 8 * (v13 - i) - 8);
          --*((_QWORD *)this + 15);
          v16 = v15;
          goto LABEL_31;
        }
      }
      return 0LL;
    }
  }
  *a4 = 1;
  if ( a2->StreamState != 1 )
    return 0LL;
  v17 = (PrivacyFlyoutHelper::_ApplicationCameraState *)operator new(
                                                          0x40uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v18 = v17;
  if ( v17 )
  {
    *(_QWORD *)v17 = 0LL;
    *((_QWORD *)v17 + 1) = 0LL;
    *((_QWORD *)v17 + 2) = 0LL;
    *((_QWORD *)v17 + 3) = 0LL;
    *((_QWORD *)v17 + 4) = 0LL;
    *((_QWORD *)v17 + 5) = 0LL;
    *((_QWORD *)v17 + 6) = 0LL;
    *((_DWORD *)v17 + 14) = 0;
  }
  else
  {
    v18 = 0LL;
  }
  CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(0LL);
  if ( !v18 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x250,
      (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)0x8007000ELL);
    CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(0LL);
    return 2147942414LL;
  }
  v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v18 + 32,
          (__int64)a3,
          0xFFFFFFFFFFFFFFFFuLL);
  v11 = v19;
  if ( v19 < 0 )
  {
    v20 = 44LL;
    v21 = (unsigned int)v19;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)v21);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x252,
      (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)v11);
LABEL_27:
    CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(v18);
    return v11;
  }
  v11 = PrivacyFlyoutHelper::_ApplicationCameraState::_AddWnfCameraStreamState(v18, a2);
  v21 = v11;
  if ( (v11 & 0x80000000) != 0 )
  {
    v20 = 45LL;
    goto LABEL_23;
  }
  v23 = (_QWORD *)((char *)this + 112);
  v24 = *((_QWORD *)this + 15);
  if ( v24 == *((_QWORD *)this + 17) )
  {
    v25 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
            (__int64)this + 112,
            v24 + 1,
            v22);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x253,
        (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v25);
      v11 = v26;
      goto LABEL_27;
    }
  }
  v27 = (PrivacyFlyoutHelper::_ApplicationCameraState **)(*v23 + 8 * v23[1]++);
  if ( v27 )
    *v27 = v18;
  v16 = 0LL;
LABEL_31:
  CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(v16);
  return 0LL;
}
