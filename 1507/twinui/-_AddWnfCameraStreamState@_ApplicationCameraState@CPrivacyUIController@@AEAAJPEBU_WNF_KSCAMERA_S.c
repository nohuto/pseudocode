/*
 * XREFs of ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18050BB60
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18050B160 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x18050BA24 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     WPP_SF_dSL @ 0x1801CA710 (WPP_SF_dSL.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801E3F38 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
        const wchar_t **this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2)
{
  PVOID v4; // rcx
  int v5; // esi
  void *v6; // r8
  __int128 v7; // xmm0
  _DWORD *v8; // rbx
  const wchar_t *v9; // rdx
  wchar_t *v10; // rdx
  void *v12; // [rsp+50h] [rbp+18h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
      a2->StreamState,
      this[4]);
  }
  v12 = 0LL;
  v5 = CTLocalAllocPolicy::Alloc(v4, 64, 0x10uLL, &v12);
  if ( v5 < 0 )
  {
    v8 = v12;
  }
  else
  {
    v7 = (__int128)*a2;
    v8 = v12;
    v5 = 0;
    *(_OWORD *)v12 = v7;
    v9 = this[1];
    if ( v9 != this[3]
      || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (__int64)this,
                 (unsigned __int64)v9 + 1,
                 v6),
          v5 >= 0) )
    {
      this[1] = (const wchar_t *)((char *)this[1] + 1);
      v10 = (wchar_t *)&(*this)[4 * ((_QWORD)this[1] - 1)];
      if ( v10 )
        *(_QWORD *)v10 = v8;
    }
    if ( v5 >= 0 )
    {
      if ( v8[2] == 1 )
        ++*((_DWORD *)this + 14);
      v8 = 0LL;
    }
  }
  CTContainer_PolicyLocalMem::DestroyMem(v8);
  return (unsigned int)v5;
}
