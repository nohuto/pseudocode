/*
 * XREFs of ?CancelStationaryAnimationsInRadius@CContactManager@@AEAAXW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@M@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callees:
 *     ?RemoveAt@?$DynArray@UCStationaryAnimation@@$0A@@@QEAAJI@Z
 *     ?StopRemoveFromRootNodeAndReleaseNoNULL@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 *     _o_sqrtf_0
 */

void __fastcall CContactManager::CancelStationaryAnimationsInRadius(__int64 a1, int a2, _DWORD *a3, float a4)
{
  signed int v5; // ebx
  __int64 *v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rdx
  struct CTouchVisual *v10; // rsi
  int v11; // eax
  int v12; // ecx
  CContactManager *v13; // rcx

  v5 = *(_DWORD *)(a1 + 144) - 1;
  if ( v5 >= 0 )
  {
    v7 = (__int64 *)(a1 + 120);
    v8 = 24LL * v5;
    do
    {
      v9 = *v7;
      v10 = *(struct CTouchVisual **)(*v7 + v8 + 16);
      if ( v10 && *((_DWORD *)v10 + 86) == a2 )
      {
        v11 = a3[1] - *(_DWORD *)(v9 + v8 + 8);
        v12 = *a3 - *(_DWORD *)(v9 + v8 + 4);
        if ( a4 >= o_sqrtf_0((float)(v12 * v12 + v11 * v11)) )
        {
          CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(v13, v10);
          DynArray<CStationaryAnimation,0>::RemoveAt(v7, v5);
        }
      }
      v8 -= 24LL;
      --v5;
    }
    while ( v5 >= 0 );
  }
}
