/*
 * XREFs of _MonitorFromPoint
 * Callers:
 *     ?HitTargetAndMonitorFromPoint@@YA_NIUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     _MonitorFromRect
 *     GetDPITransformationMonitor
 *     NtUserCalculatePopupWindowPosition
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     xxxTrackPopupMenuEx
 *     zzzResetSharedDesktops
 *     zzzStartSonar
 * Callees:
 *     __security_check_cookie
 *     GetMonitorRectForDpi
 */

__int64 __fastcall MonitorFromPoint(__int64 a1, unsigned int a2, unsigned int a3)
{
  INT v5; // ebx
  __int64 v6; // r13
  __int64 DispInfo; // rdi
  INT v9; // esi
  __int64 v10; // r8
  unsigned int v11; // r9d
  __int64 v12; // rcx
  INT v13; // r14d
  INT v14; // edx
  INT v15; // edi
  INT v16; // r15d
  INT v17; // esi
  __m128i v18; // xmm6
  INT v19; // ebp
  INT v20; // edx
  int v21; // esi
  INT v22; // eax
  unsigned int v23; // edx
  int v24; // eax
  unsigned int v25; // edx
  unsigned int v26; // edx
  __int64 v27; // rbp
  unsigned __int64 v28; // r14
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rbp
  INT v37; // r14d
  int v38; // edx
  int v39; // eax
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rcx
  INT a[4]; // [rsp+30h] [rbp-78h] BYREF
  int v43; // [rsp+40h] [rbp-68h]
  __int64 v44; // [rsp+48h] [rbp-60h]
  __int64 v45; // [rsp+50h] [rbp-58h]

  v44 = a1;
  v5 = a1;
  v6 = 0LL;
  DispInfo = GetDispInfo();
  if ( **(_DWORD **)DispInfo == 1 && a2 )
  {
    return *(_QWORD *)(GetDispInfo() + 96);
  }
  if ( !a3 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v31 = CurrentThreadDpiAwarenessContext;
    a3 = CurrentThreadDpiAwarenessContext;
    if ( (CurrentThreadDpiAwarenessContext & 0xF) != 2 )
    {
      LOBYTE(v31) = CurrentThreadDpiAwarenessContext & 0xF;
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v31, v30);
      v34 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
      if ( !*(_QWORD *)(v34 + 488) )
      {
        goto LABEL_41;
      }
      v35 = (_QWORD *)PsGetCurrentThreadWin32Thread(v34, v33);
      if ( v35 )
      {
        v35 = (_QWORD *)*v35;
      }
      if ( (*(_DWORD *)(**(_QWORD **)(v35[61] + 8LL) + 64LL) & 1) == 0 )
      {
LABEL_41:
        a3 = 18;
      }
    }
  }
  if ( a2 == 2 )
  {
    v9 = HIDWORD(v44);
    if ( (unsigned int)(v5 + 0x8000) > 0xFFFF || (unsigned int)(HIDWORD(v44) + 0x8000) > 0xFFFF )
    {
      v27 = *(_QWORD *)(DispInfo + 104);
      v28 = -1LL;
      while ( v27 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v27 + 40) + 24LL) & 1) != 0 )
        {
          GetMonitorRectForDpi((__m128i *)a, v27, (a3 >> 8) & 0x1FF);
          if ( v5 < a[0] )
          {
            v38 = a[0] - v5;
          }
          else
          {
            v38 = v5 < a[2] ? 0 : v5 - a[2] + 1;
          }
          if ( v38 < v28 )
          {
            if ( v9 < a[1] )
            {
              v39 = a[1] - v9;
            }
            else if ( v9 < a[3] )
            {
              if ( !v38 )
              {
                return v27;
              }
              v39 = 0;
            }
            else
            {
              v39 = v9 - a[3] + 1;
            }
            v40 = v38 * (__int64)v38;
            if ( v40 < v28 && v39 + v40 < v28 )
            {
              v41 = v39 * (__int64)v39 + v40;
              if ( v41 < v28 )
              {
                v28 = v41;
                v6 = v27;
              }
            }
          }
        }
        v27 = *(_QWORD *)(v27 + 56);
      }
    }
    else
    {
      v10 = *(_QWORD *)(DispInfo + 104);
      v11 = -1;
      v43 = -1;
      while ( 1 )
      {
        v45 = v10;
        if ( !v10 )
        {
          break;
        }
        v12 = *(_QWORD *)(v10 + 40);
        if ( (*(_DWORD *)(v12 + 24) & 1) != 0 )
        {
          v13 = *(unsigned __int16 *)(v12 + 60);
          v14 = *(unsigned __int16 *)(v12 + 62);
          *(_OWORD *)a = *(_OWORD *)(v12 + 28);
          if ( ((a3 >> 8) & 0x1FF) != 0 )
          {
            v15 = v14;
            v16 = (a3 >> 8) & 0x1FF;
            v17 = EngMulDiv(a[0], v16, v14);
            v18 = *(__m128i *)a;
            v19 = EngMulDiv(a[1], v16, v15);
            v20 = EngMulDiv(0, v16, v13) + v17;
            v21 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)a, 4));
            a[0] = v20;
            a[1] = EngMulDiv(v21 - a[1], v16, v13) + v19;
            a[2] = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128(v18, 8)) - _mm_cvtsi128_si32(v18), v16, v13) + a[0];
            v22 = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128(v18, 12)) - v21, v16, v13);
            v10 = v45;
            v9 = HIDWORD(v44);
            v11 = v43;
            a[3] = v22 + a[1];
          }
          if ( v5 < a[0] )
          {
            v23 = a[0] - v5;
          }
          else
          {
            v23 = v5 >= a[2] ? v5 - a[2] + 1 : 0;
          }
          if ( v23 < v11 )
          {
            if ( v9 < a[1] )
            {
              v24 = a[1] - v9;
            }
            else if ( v9 >= a[3] )
            {
              v24 = v9 - a[3] + 1;
            }
            else
            {
              if ( !v23 )
              {
                return v10;
              }
              v24 = 0;
            }
            v25 = v23 * v23;
            if ( v25 < v11 && v25 + v24 < v11 )
            {
              v26 = v24 * v24 + v25;
              if ( v26 < v11 )
              {
                v11 = v26;
                v43 = v26;
                v6 = v10;
              }
            }
          }
        }
        v10 = *(_QWORD *)(v10 + 56);
      }
    }
    return v6;
  }
  else
  {
    if ( a2 >= 2 )
    {
      return 0LL;
    }
    v36 = *(_QWORD *)(DispInfo + 104);
    v37 = HIDWORD(v44);
    while ( v36 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v36 + 40) + 24LL) & 1) != 0 )
      {
        GetMonitorRectForDpi((__m128i *)a, v36, (a3 >> 8) & 0x1FF);
        if ( v5 >= a[0] && v5 < a[2] && v37 >= a[1] && v37 < a[3] )
        {
          return v36;
        }
      }
      v36 = *(_QWORD *)(v36 + 56);
    }
    if ( a2 == 1 )
    {
      return *(_QWORD *)(GetDispInfo() + 96);
    }
    else
    {
      return 0LL;
    }
  }
}
