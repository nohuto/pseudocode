/*
 * XREFs of MNAnimate
 * Callers:
 *     MNGetPopupFromMenu
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 *     xxxMNSelectItem
 *     xxxTrackPopupMenuEx
 * Callees:
 *     FindTimer
 *     GetDpiMetricsForCurrentThread
 *     GreBitBltInternal
 *     MNDestroyAnimationBitmap
 *     StopFade
 */

__int64 __fastcall MNAnimate(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 *UserSessionState; // rax
  int *v9; // rdi
  int v10; // r12d
  unsigned int *v11; // r14
  int v12; // r15d
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  int v14; // ecx
  struct tagDpiKMMetricsCacheNode *v15; // rax
  int v16; // ecx
  int v17; // r9d
  unsigned int v18; // r10d
  unsigned int v19; // edi
  int v20; // ecx
  int v21; // ebx
  HDC v22; // rdx
  __int64 v23; // rcx

  v2 = a2;
  result = W32GetUserSessionState(a1, a2);
  if ( (*(_DWORD *)(result + 44192) & 0x10) != 0 )
  {
    if ( !v2 )
    {
      return StopFade(v6, v5);
    }
    return result;
  }
  if ( !*(_QWORD *)(a1 + 96) )
  {
    return result;
  }
  v7 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(a1 + 104);
  if ( !v2
    || v7 > 0xA5
    || (UserSessionState = (__int64 *)W32GetUserSessionState(0xFFFFF78000000004uLL, v5),
        result = ExIsFastResourceContended(*UserSessionState),
        (_BYTE)result) )
  {
    GreBitBltInternal(
      *(Gre::Base **)(a1 + 96),
      0,
      0,
      *(_DWORD *)(a1 + 116),
      *(_DWORD *)(a1 + 120),
      *(_QWORD *)(a1 + 136),
      0,
      0,
      0x80CC0020,
      0xFFFFFFu,
      0);
LABEL_24:
    MNDestroyAnimationBitmap(a1);
    _ReleaseDC(*(HWND *)(a1 + 96), v22);
    v23 = *(_QWORD *)a1;
    *(_QWORD *)(a1 + 96) = 0LL;
    return FindTimer(*(_QWORD *)(v23 + 56), 65531LL, 0, 1, 0LL);
  }
  v9 = (int *)(a1 + 108);
  v10 = *(_DWORD *)(a1 + 108);
  v11 = (unsigned int *)(a1 + 108);
  v12 = *(_DWORD *)(a1 + 112);
  if ( (*(_DWORD *)(a1 + 8) & 0x180000) != 0 )
  {
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    v14 = *(_DWORD *)(a1 + 116);
    result = (unsigned int)((int)(*((_DWORD *)DpiMetricsForCurrentThread + 4) * v7 + 4) / 8);
    *v9 = result;
    if ( (int)result > v14 )
    {
      *v9 = v14;
      v11 = (unsigned int *)(a1 + 108);
    }
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x600000) != 0 )
  {
    v15 = GetDpiMetricsForCurrentThread();
    v16 = *(_DWORD *)(a1 + 120);
    result = (unsigned int)((int)(*((_DWORD *)v15 + 5) * v7 + 8) / 16);
    *(_DWORD *)(a1 + 112) = result;
    if ( (int)result > v16 )
    {
      *(_DWORD *)(a1 + 112) = v16;
    }
  }
  v17 = *v9;
  if ( *v9 != v10 || *(_DWORD *)(a1 + 112) != v12 )
  {
    v18 = 0;
    v19 = *(_DWORD *)(a1 + 112);
    if ( ((*(_DWORD *)(a1 + 8) >> 19) & 8) == 0 )
    {
      v18 = *(_DWORD *)(a1 + 120) - v19;
    }
    v20 = 0;
    v21 = (*(_DWORD *)(a1 + 8) >> 19) & 2;
    if ( !v21 )
    {
      v20 = *(_DWORD *)(a1 + 116) - v17;
    }
    GreBitBltInternal(
      *(Gre::Base **)(a1 + 96),
      v21 != 0 ? *(_DWORD *)(a1 + 116) - v17 : 0,
      ((*(_DWORD *)(a1 + 8) >> 19) & 8) != 0 ? *(_DWORD *)(a1 + 120) - v19 : 0,
      v17,
      v19,
      *(_QWORD *)(a1 + 136),
      v20,
      v18,
      0x80CC0020,
      0xFFFFFFu,
      0);
    result = *v11;
    if ( *(_DWORD *)(a1 + 116) == (_DWORD)result )
    {
      result = *(unsigned int *)(a1 + 112);
      if ( *(_DWORD *)(a1 + 120) == (_DWORD)result )
      {
        goto LABEL_24;
      }
    }
  }
  return result;
}
