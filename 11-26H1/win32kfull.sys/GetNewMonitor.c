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
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  unsigned int v15; // eax
  struct tagMONITOR *v16; // rax
  struct tagMONITOR *v17; // rax
  __int64 v18; // r9
  RECT rcSrc1; // [rsp+30h] [rbp-40h] BYREF
  RECT v21; // [rsp+40h] [rbp-30h] BYREF

  InheritedMonitor = 0LL;
  si128 = 0LL;
  v8 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
  rcSrc1 = 0LL;
  v9 = HasMaximizedState(a1);
  v10 = *(RECT *)(*((_QWORD *)a1 + 5) + 88LL);
  v21 = v10;
  if ( a2 )
  {
    v10 = *(RECT *)a2;
    v21 = *(RECT *)a2;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 704LL);
    if ( (*((_DWORD *)a1 + 96) & 0x10) == 0 && v14 && *(struct tagWND **)(v14 + 16) == a1 )
    {
      v13 = 200LL;
      LOBYTE(v11) = (*(_DWORD *)(v14 + 200) & 0x800000) != 0;
      if ( a2 )
      {
        v12 = *(_QWORD *)(v14 + 24) - *(_QWORD *)&v10.left;
        if ( !v12 )
        {
          v12 = *(_QWORD *)(v14 + 32) - _mm_srli_si128((__m128i)v10, 8).m128i_u64[0];
        }
        v15 = *(_DWORD *)(v14 + 200);
        if ( v12 )
        {
          *(_DWORD *)(v14 + 200) = v15 | 0x200000;
        }
        else
        {
          InheritedMonitor = *(_QWORD *)(v14 + 216);
          v11 = v15 >> 3;
          LOBYTE(v11) = (*(_DWORD *)(v14 + 200) & 8) != 0;
        }
      }
      if ( (_BYTE)v11 )
      {
        si128 = *(RECT *)(v14 + 24);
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
    InheritedMonitor = GetInheritedMonitor(a1, v11, v12, v13);
    if ( !InheritedMonitor )
    {
      v16 = a2
          ? (struct tagMONITOR *)MonitorFromRect((__int64)a2, 0, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL))
          : _MonitorFromWindowInternal(a1, 0, 1);
      InheritedMonitor = (__int64)v16;
      if ( !v16 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 2 )
        {
          v17 = (struct tagMONITOR *)MonitorFromRect((__int64)&v21, 2u, 0);
          v10 = v21;
        }
        else
        {
          v17 = _MonitorFromWindowInternal(a1, 2u, 1);
        }
        InheritedMonitor = (__int64)v17;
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
          &v21.left,
          *(_WORD *)(*(_QWORD *)(v8 + 40) + 60LL),
          a2,
          &rcSrc1,
          *(_WORD *)(*(_QWORD *)(InheritedMonitor + 40) + 60LL),
          *(_QWORD *)(v18 + 88));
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
