/*
 * XREFs of ?_OnManipulationStarted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011CAD8
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?IncrementValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@@Z @ 0x180112A50 (-IncrementValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@@Z.c)
 *     ?OnManipulationStarted@CTileController@@UEAAJXZ @ 0x1801159E0 (-OnManipulationStarted@CTileController@@UEAAJXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z @ 0x18011BFE8 (-_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_65840f7a6ca4af09bd88d49ef021d8b6_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_65840f7a6ca4af09bd88d49ef021d8b6_@@@Z @ 0x180130724 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_65840f7a6ca4af09bd88d49ef021d8b6_@@@SimpleHashTableHelpe.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::_OnManipulationStarted(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, int); // rsi
  struct CGridContent *CurrentContent; // rax
  CTileController *v8; // rbx
  __int64 (__fastcall *v9)(CTileController *); // rdi
  char v11; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  LOBYTE(a3) = 1;
  CTileView::_LockModelFromPreventableChanges(a1, 0x10u, a3);
  v5 = *(_QWORD *)(a1 + 288);
  if ( v5 && !*(_BYTE *)(a1 + 504) )
  {
    v6 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v5 + 40LL);
    if ( v6 == CGridSQMRecorder::IncrementValue )
      CGridSQMRecorder::IncrementValue(*(_QWORD *)(a1 + 288), 18);
    else
      v6(*(_QWORD *)(a1 + 288), 18);
  }
  if ( CTileView::_GetCurrentContent((CTileView *)a1) )
  {
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)a1);
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_65840f7a6ca4af09bd88d49ef021d8b6_>(
      (char *)CurrentContent + 192,
      &v11);
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 + 16 * (v3 + 20)) + 344LL);
  *(_BYTE *)(*(_QWORD *)(a1 + 16 * (v3 + 20)) + 424LL) = 0;
  v8 = *(CTileController **)(a1 + 240);
  v9 = *(__int64 (__fastcall **)(CTileController *))(*(_QWORD *)v8 + 368LL);
  if ( v9 == CTileController::OnManipulationStarted )
    return CTileController::OnManipulationStarted(v8);
  else
    return v9(v8);
}
