/*
 * XREFs of GetNewMonitor
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserUpdateLayeredWindow
 *     xxxInheritWindowMonitor
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?HasMaximizedState@@YA_NPEBUtagWND@@@Z
 *     ?IsNewMonitorRectMostOccupied@@YAHPEBUtagRECT@@00@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     _IsTopLevelWindow
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetInheritedMonitor
 *     TransformRectAroundPoint
 */

__int64 __fastcall GetNewMonitor(struct tagWND *a1, _DWORD *a2, RECT *a3)
{
  __int64 InheritedMonitor; // rbx
  RECT si128; // xmm7
  __int64 v8; // r14
  char v9; // r12
  RECT v10; // xmm6
  __int64 v11; // rcx
  bool v12; // dl
  unsigned __int64 v13; // r8
  struct tagMONITOR *v14; // rax
  struct tagMONITOR *v15; // rax
  __int64 v16; // r9
  RECT rcSrc1; // [rsp+30h] [rbp-40h] BYREF
  RECT v19; // [rsp+40h] [rbp-30h] BYREF

  InheritedMonitor = 0LL;
  si128 = 0LL;
  v8 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
  rcSrc1 = 0LL;
  v9 = HasMaximizedState(a1);
  v10 = *(RECT *)(*((_QWORD *)a1 + 5) + 88LL);
  v19 = v10;
  if ( a2 )
  {
    v10 = *(RECT *)a2;
    v19 = *(RECT *)a2;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 704LL);
    if ( (*((_DWORD *)a1 + 96) & 0x10) == 0 && v11 && *(struct tagWND **)(v11 + 16) == a1 )
    {
      v12 = (*(_DWORD *)(v11 + 200) & 0x800000) != 0;
      if ( a2 )
      {
        v13 = *(_QWORD *)(v11 + 24) - *(_QWORD *)&v10.left;
        if ( !v13 )
        {
          v13 = *(_QWORD *)(v11 + 32) - _mm_srli_si128((__m128i)v10, 8).m128i_u64[0];
        }
        if ( v13 )
        {
          *(_DWORD *)(v11 + 200) |= 0x200000u;
        }
        else
        {
          InheritedMonitor = *(_QWORD *)(v11 + 216);
          v12 = (*(_DWORD *)(v11 + 200) & 8) != 0;
        }
      }
      if ( v12 )
      {
        si128 = *(RECT *)(v11 + 24);
        rcSrc1 = si128;
        if ( a2 )
        {
          *(RECT *)a2 = si128;
        }
      }
    }
  }
  if ( a3 )
  {
    *a3 = v10;
  }
  if ( !InheritedMonitor )
  {
    InheritedMonitor = GetInheritedMonitor(a1);
    if ( !InheritedMonitor )
    {
      v14 = a2
          ? (struct tagMONITOR *)MonitorFromRect((__int64)a2, 0, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL))
          : _MonitorFromWindowInternal(a1, 0, 1);
      InheritedMonitor = (__int64)v14;
      if ( !v14 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 2 )
        {
          v15 = (struct tagMONITOR *)MonitorFromRect((__int64)&v19, 2u, 0);
          v10 = v19;
        }
        else
        {
          v15 = _MonitorFromWindowInternal(a1, 2u, 1);
        }
        InheritedMonitor = (__int64)v15;
      }
    }
  }
  if ( a3
    && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 2
    && (*(_DWORD *)(*((_QWORD *)a1 + 2) + 680LL) & 0x2000000) == 0
    && v8
    && v8 != InheritedMonitor
    && IsTopLevelWindow((__int64)a1) )
  {
    if ( IsRectEmptyInl(&rcSrc1) )
    {
      if ( !v9 )
      {
        TransformRectAroundPoint(
          &v19.left,
          *(_WORD *)(*(_QWORD *)(v8 + 40) + 60LL),
          a2,
          &rcSrc1,
          *(_WORD *)(*(_QWORD *)(InheritedMonitor + 40) + 60LL),
          *(_QWORD *)(v16 + 88));
        si128 = (RECT)_mm_load_si128((const __m128i *)&rcSrc1);
      }
      if ( !IsRectEmptyInl(&rcSrc1)
        && !IsNewMonitorRectMostOccupied(
              &rcSrc1,
              (RECT *)(*(_QWORD *)(InheritedMonitor + 40) + 28LL),
              (RECT *)(*(_QWORD *)(v8 + 40) + 28LL)) )
      {
        InheritedMonitor = v8;
        rcSrc1 = v10;
        si128 = v10;
      }
    }
    if ( !IsRectEmptyInl(&rcSrc1) )
    {
      *a3 = si128;
    }
  }
  return InheritedMonitor;
}
