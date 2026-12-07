/*
 * XREFs of _GetPointerDeviceRects
 * Callers:
 *     ?_HitTestEdgyRegion@Edgy@@YA?AUtagHIT_TEST_RESULT@1@AEBUtagEDGY_DATA@@PEAXUtagPOINT@@W4tagPOINTER_DEVICE_TYPE@@H@Z
 *     ?CreateEdgePalmRejectionZones@PalmRejection@@YAHPEAX@Z
 *     ?ProcessInertia@Edgy@@YAXPEBUINERTIA_INFO_INTERNAL@@@Z
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     NtUserGetPointerDeviceRects
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     EnsurePointerDeviceHasMonitor
 *     ExpandedMonitorSpace
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorRectForDpi
 *     GetScreenRectForDpi
 *     VirtualizeMultiMonDigitizerSize
 */

__int64 __fastcall GetPointerDeviceRects(__int64 a1, _OWORD *a2, __m128i *a3, __int64 a4)
{
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int16 CurrentThreadCompositedDpi; // r14
  __int64 *DispInfo; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __m128i si128; // xmm2
  __int128 v15; // xmm6
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __m128i v20; // xmm6
  __m128i *ScreenRectForDpi; // rax
  __m128i v22; // xmm7
  __int64 v24; // r15
  int v25; // r13d
  int v26; // ebx
  __m128i *MonitorRectForDpi; // rax
  INT v28; // r8d
  INT v29; // edx
  __m128i v30; // xmm0
  __int64 v31; // rax
  unsigned __int64 v32; // xmm0_8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v42; // [rsp+28h] [rbp-49h]
  int v43; // [rsp+38h] [rbp-39h]
  int v44; // [rsp+40h] [rbp-31h]
  __int64 v45; // [rsp+48h] [rbp-29h] BYREF
  INT a[4]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v47[8]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v48; // [rsp+70h] [rbp-1h]
  __m128i v49[3]; // [rsp+78h] [rbp+7h] BYREF
  int v50; // [rsp+F0h] [rbp+7Fh] BYREF

  v50 = 0;
  v45 = 0LL;
  v7 = 1;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v47, (__int64)a2, (__int64)a3, a4);
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v45, (__int64)&v50) )
  {
    v7 = 0;
    goto LABEL_12;
  }
  CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
  if ( v50 )
  {
    if ( a3 )
    {
      DispInfo = (__int64 *)GetDispInfo(v9, v8);
      v13 = *DispInfo;
      if ( CurrentThreadCompositedDpi )
      {
        if ( *(_DWORD *)v13 == 1 )
        {
          v40 = GetDispInfo(v13, v12);
          si128 = *GetMonitorRectForDpi((__m128i *)a, *(_QWORD *)(v40 + 96), CurrentThreadCompositedDpi);
        }
        else
        {
          v24 = DispInfo[13];
          si128 = 0LL;
          *(_OWORD *)a = 0LL;
          if ( v24 )
          {
            v42 = _mm_cvtsi128_si32((__m128i)0LL);
            v25 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
            v26 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
            v43 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
            do
            {
              v44 = v26;
              if ( (*(_DWORD *)(*(_QWORD *)(v24 + 40) + 24LL) & 1) != 0 )
              {
                MonitorRectForDpi = GetMonitorRectForDpi(v49, v24, CurrentThreadCompositedDpi);
                v28 = v42;
                v29 = v43;
                v30 = *MonitorRectForDpi;
                v31 = MonitorRectForDpi->m128i_i64[0];
                v32 = _mm_srli_si128(v30, 8).m128i_u64[0];
                if ( v42 >= (int)v31 )
                {
                  v28 = v31;
                }
                v26 = HIDWORD(v31);
                v42 = v28;
                if ( v44 < SHIDWORD(v31) )
                {
                  v26 = v44;
                }
                a[0] = v28;
                if ( v43 <= (int)v32 )
                {
                  v29 = v32;
                }
                a[1] = v26;
                v43 = v29;
                a[2] = v29;
                if ( v25 <= SHIDWORD(v32) )
                {
                  v25 = HIDWORD(v32);
                  a[3] = HIDWORD(v32);
                  a[1] = v26;
                }
                si128 = _mm_load_si128((const __m128i *)a);
              }
              v24 = *(_QWORD *)(v24 + 56);
            }
            while ( v24 );
          }
        }
      }
      else
      {
        si128 = *(__m128i *)(v13 + 24);
      }
      *a3 = si128;
    }
    if ( a2 )
    {
      v15 = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v49);
      *(_OWORD *)a = v15;
      if ( ***(_DWORD ***)(W32GetUserSessionState(v17, v16, v18, v19) + 58104) > 1u && CurrentThreadCompositedDpi )
      {
        v20 = *(__m128i *)ExpandedMonitorSpace((__int64)v49, CurrentThreadCompositedDpi);
        ScreenRectForDpi = GetScreenRectForDpi(v49, CurrentThreadCompositedDpi);
        v22 = *ScreenRectForDpi;
        a[2] = EngMulDiv(
                 a[2],
                 _mm_cvtsi128_si32(_mm_srli_si128(*ScreenRectForDpi, 8)) - _mm_cvtsi128_si32(*ScreenRectForDpi),
                 _mm_cvtsi128_si32(_mm_srli_si128(v20, 8)) - _mm_cvtsi128_si32(v20));
        a[3] = EngMulDiv(
                 a[3],
                 _mm_cvtsi128_si32(_mm_srli_si128(v22, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v22, 4)),
                 _mm_cvtsi128_si32(_mm_srli_si128(v20, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v20, 4)));
        v15 = *(_OWORD *)a;
      }
      *a2 = v15;
    }
    goto LABEL_12;
  }
  EnsurePointerDeviceHasMonitor(v45, v8);
  if ( !a2 )
  {
    goto LABEL_33;
  }
  v37 = v45;
  *a2 = *(_OWORD *)(v45 + 176);
  v38 = *(_QWORD *)(v37 + 16);
  if ( ***(_DWORD ***)(W32GetUserSessionState(v34, v33, v35, v36) + 58104) <= 1u || *(_DWORD *)(v38 + 1352) )
  {
    goto LABEL_33;
  }
  v39 = v45;
  if ( *(_DWORD *)(v45 + 24) != 7 )
  {
    VirtualizeMultiMonDigitizerSize((__int64)a2, CurrentThreadCompositedDpi);
LABEL_33:
    v39 = v45;
  }
  if ( a3 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v39 + 16) + 1352LL) )
    {
      *a3 = *(__m128i *)(v39 + 160);
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v39);
      PhysicalToLogicalDPIRect((__int64)a3, (__int64)a3, CurrentThreadDpiAwarenessContext, 0LL);
    }
    else
    {
      *a3 = *GetScreenRectForDpi(v49, CurrentThreadCompositedDpi);
    }
  }
LABEL_12:
  if ( v47[0] )
  {
    --*(_DWORD *)(v48 + 28);
  }
  return v7;
}
