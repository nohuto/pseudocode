/*
 * XREFs of ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x180573620
 * Callers:
 *     ?GetItemCountOfType@CAppLayout@@W7EAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x180160EA0 (-GetItemCountOfType@CAppLayout@@W7EAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?ShouldLockAutoRotation@CAppLayout@@UEAAHXZ @ 0x180574600 (-ShouldLockAutoRotation@CAppLayout@@UEAAHXZ.c)
 *     ?VerifyLayout@CAppLayout@@UEAAJXZ @ 0x180574660 (-VerifyLayout@CAppLayout@@UEAAJXZ.c)
 *     ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ @ 0x180574B04 (-_AreAllItemsCurated@CAppLayout@@AEAAHXZ.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayout::GetItemCountOfType(__int64 a1, int a2)
{
  unsigned int v2; // esi
  _RTL_CRITICAL_SECTION *v5; // rcx
  int v6; // eax
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r14
  LPCRITICAL_SECTION v10; // [rsp+20h] [rbp-28h] BYREF
  int i; // [rsp+28h] [rbp-20h]

  v2 = 0;
  if ( a1 )
    v5 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  else
    v5 = 0LL;
  v10 = v5;
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5);
  v7 = *(_QWORD *)(a1 + 120);
  v8 = 0LL;
  for ( i = v6; v8 < v7; ++v8 )
  {
    if ( ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 112) + 8 * v8) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 8 * v8)) & a2) != 0 )
      ++v2;
  }
  CThreadUseDetector::~CThreadUseDetector(&v10);
  return v2;
}
