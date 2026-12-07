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

__int64 __fastcall MNAnimate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 *UserSessionState; // rax
  int *v13; // rdi
  int v14; // r12d
  unsigned int *v15; // r14
  int v16; // r15d
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  int v18; // ecx
  struct tagDpiKMMetricsCacheNode *v19; // rax
  int v20; // ecx
  int v21; // r9d
  unsigned int v22; // r10d
  unsigned int v23; // edi
  int v24; // ecx
  int v25; // ebx
  HDC v26; // rdx
  __int64 v27; // rcx

  v4 = a2;
  result = W32GetUserSessionState(a1, a2, a3, a4);
  v10 = *(unsigned int *)(result + 44192);
  if ( (v10 & 0x10) != 0 )
  {
    if ( !v4 )
    {
      return StopFade(v8, v7, v10, v9);
    }
    return result;
  }
  if ( !*(_QWORD *)(a1 + 96) )
  {
    return result;
  }
  v11 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(a1 + 104);
  if ( !v4
    || v11 > 0xA5
    || (UserSessionState = (__int64 *)W32GetUserSessionState(0xFFFFF78000000004uLL, v7, v10, v9),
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
    _ReleaseDC(*(HWND *)(a1 + 96), v26);
    v27 = *(_QWORD *)a1;
    *(_QWORD *)(a1 + 96) = 0LL;
    return FindTimer(*(_QWORD *)(v27 + 56), 65531LL, 0LL, 1LL, 0LL);
  }
  v13 = (int *)(a1 + 108);
  v14 = *(_DWORD *)(a1 + 108);
  v15 = (unsigned int *)(a1 + 108);
  v16 = *(_DWORD *)(a1 + 112);
  if ( (*(_DWORD *)(a1 + 8) & 0x180000) != 0 )
  {
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    v18 = *(_DWORD *)(a1 + 116);
    result = (unsigned int)((int)(*((_DWORD *)DpiMetricsForCurrentThread + 4) * v11 + 4) / 8);
    *v13 = result;
    if ( (int)result > v18 )
    {
      *v13 = v18;
      v15 = (unsigned int *)(a1 + 108);
    }
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x600000) != 0 )
  {
    v19 = GetDpiMetricsForCurrentThread();
    v20 = *(_DWORD *)(a1 + 120);
    result = (unsigned int)((int)(*((_DWORD *)v19 + 5) * v11 + 8) / 16);
    *(_DWORD *)(a1 + 112) = result;
    if ( (int)result > v20 )
    {
      *(_DWORD *)(a1 + 112) = v20;
    }
  }
  v21 = *v13;
  if ( *v13 != v14 || *(_DWORD *)(a1 + 112) != v16 )
  {
    v22 = 0;
    v23 = *(_DWORD *)(a1 + 112);
    if ( ((*(_DWORD *)(a1 + 8) >> 19) & 8) == 0 )
    {
      v22 = *(_DWORD *)(a1 + 120) - v23;
    }
    v24 = 0;
    v25 = (*(_DWORD *)(a1 + 8) >> 19) & 2;
    if ( !v25 )
    {
      v24 = *(_DWORD *)(a1 + 116) - v21;
    }
    GreBitBltInternal(
      *(Gre::Base **)(a1 + 96),
      v25 != 0 ? *(_DWORD *)(a1 + 116) - v21 : 0,
      ((*(_DWORD *)(a1 + 8) >> 19) & 8) != 0 ? *(_DWORD *)(a1 + 120) - v23 : 0,
      v21,
      v23,
      *(_QWORD *)(a1 + 136),
      v24,
      v22,
      0x80CC0020,
      0xFFFFFFu,
      0);
    result = *v15;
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
