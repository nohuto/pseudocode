/*
 * XREFs of HalpTimerPerformanceCounterPowerChange
 * Callers:
 *     HalpTimerPowerChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerCalibratePerformanceCounter
 *     HalpTimerGetInternalData
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 */

void __fastcall HalpTimerPerformanceCounterPowerChange(ULONG_PTR BugCheckParameter3, char a2)
{
  ULONG_PTR v2; // rbp
  __int64 InternalData; // rax
  int v4; // eax
  ULONG_PTR v5; // rbx
  __int64 v6; // r12
  __int64 v7; // r15
  __int64 v8; // rax
  unsigned __int64 v9; // r9
  signed __int64 v10; // r10
  int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // r14
  unsigned __int64 v14; // r14
  signed __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 CounterSafe; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // r11
  unsigned __int64 v20; // rdx
  int v21; // eax
  ULONG_PTR v22; // rbx
  ULONG_PTR v23; // r13
  __int64 v24; // r14
  __int64 v25; // r15
  __int64 v26; // rbp
  __int64 v27; // rax
  unsigned __int64 v28; // r10
  signed __int64 v29; // r11
  int v30; // r9d
  __int64 v31; // rax
  __int64 v32; // r8
  unsigned __int64 v33; // r8
  signed __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rax
  unsigned __int64 v37; // r12
  ULONG_PTR v38; // rbx
  __int64 v39; // r15
  __int64 v40; // rbp
  __int64 v41; // rax
  unsigned __int64 v42; // r10
  signed __int64 v43; // r11
  int v44; // r9d
  __int64 v45; // rax
  __int64 v46; // r8
  unsigned __int64 v47; // r8
  signed __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rax
  ULONG_PTR v51; // rbx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // r15
  __int64 v55; // rbp
  __int64 v56; // rax
  unsigned __int64 v57; // r9
  signed __int64 v58; // r10
  int v59; // r8d
  __int64 v60; // rax
  unsigned __int64 v61; // r14
  signed __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rax
  unsigned __int64 v65; // rax
  ULONG_PTR v66; // r11
  int v67; // eax
  signed __int32 v68[8]; // [rsp+0h] [rbp-68h] BYREF

  v2 = HalpTimerSavedPerformanceCounter;
  if ( HalpTimerSavedPerformanceCounter )
  {
    if ( BugCheckParameter3 == HalpTimerSavedPerformanceCounter && a2 )
    {
      InternalData = HalpTimerGetInternalData(HalpTimerSavedPerformanceCounter);
      v4 = guard_dispatch_icall_no_overrides(InternalData);
      if ( v4 < 0 )
      {
        KeBugCheckEx(0x5Cu, 0x113uLL, 0xFuLL, v2, v4);
      }
      if ( HalpTimerAlwaysOnQueryCounterStall )
      {
        *(_DWORD *)(HalpPerformanceCounter + 188) = HalpTimerAlwaysOnQueryCounterIndex;
        HalpTimerAlwaysOnQueryCounterStall = 0;
      }
      v5 = HalpPerformanceCounter;
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
        v6 = *(_QWORD *)(v5 + 208);
        v15 = CounterSafe;
      }
      else
      {
        do
        {
          v6 = *(_QWORD *)(v5 + 208);
          do
          {
            v7 = *(_QWORD *)(v5 + 200);
            v8 = HalpTimerQueryCounterSafe(v5);
            v9 = v8;
            _InterlockedOr(v68, 0);
            v10 = *(_QWORD *)(v5 + 200);
          }
          while ( v7 != v10 );
        }
        while ( v6 != *(_QWORD *)(v5 + 208) );
        v11 = *(_DWORD *)(v5 + 220);
        v12 = v7 ^ v8;
        if ( _bittest64(&v12, (unsigned __int8)(v11 - 1)) )
        {
          v13 = -1LL;
          if ( v11 != 64 )
          {
            v13 = (1LL << v11) - 1;
          }
          v14 = v7 & v13;
          v15 = (1LL << v11) + (v9 | v7 ^ v14);
          if ( v9 >= v14 )
          {
            v15 = v9 | v7 ^ v14;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 200), v15, v10);
        }
        else
        {
          if ( v11 == 64 )
          {
            v16 = -1LL;
          }
          else
          {
            v16 = (1LL << v11) - 1;
          }
          v15 = v9 | v7 & ~v16;
        }
      }
      v18 = HalpTimerScaleCounter(
              v6 + v15,
              *(_QWORD *)(HalpPerformanceCounter + 192),
              *(_QWORD *)(HalpTimerSavedPerformanceCounter + 192));
      v20 = *(_QWORD *)(v19 + 16);
      if ( v18 >= v20 )
      {
        v20 = v18;
      }
      v21 = HalpTimerCalibratePerformanceCounter(v2, v20);
      if ( v21 < 0 )
      {
        KeBugCheckEx(0x5Cu, 0x113uLL, 0x26uLL, v2, v21);
      }
      HalpPerformanceCounter = v2;
      HalpTimerSavedPerformanceCounter = 0LL;
    }
  }
  else
  {
    v22 = HalpPerformanceCounter;
    if ( BugCheckParameter3 == HalpPerformanceCounter && !a2 )
    {
      v23 = HalpAlwaysOnCounter;
      HalpTimerSavedPerformanceCounter = HalpPerformanceCounter;
      if ( !HalpAlwaysOnCounter )
      {
        KeBugCheckEx(0x5Cu, 0x113uLL, 0x22uLL, BugCheckParameter3, 0LL);
      }
      v24 = -1LL;
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        v36 = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
        v25 = *(_QWORD *)(v22 + 208);
        v34 = v36;
      }
      else
      {
        do
        {
          v25 = *(_QWORD *)(v22 + 208);
          do
          {
            v26 = *(_QWORD *)(v22 + 200);
            v27 = HalpTimerQueryCounterSafe(v22);
            v28 = v27;
            _InterlockedOr(v68, 0);
            v29 = *(_QWORD *)(v22 + 200);
          }
          while ( v26 != v29 );
        }
        while ( v25 != *(_QWORD *)(v22 + 208) );
        v30 = *(_DWORD *)(v22 + 220);
        v31 = v26 ^ v27;
        if ( _bittest64(&v31, (unsigned __int8)(v30 - 1)) )
        {
          v32 = -1LL;
          if ( v30 != 64 )
          {
            v32 = (1LL << v30) - 1;
          }
          v33 = v26 & v32;
          v34 = (v28 | v26 ^ v33) + (1LL << v30);
          if ( v28 >= v33 )
          {
            v34 = v28 | v26 ^ v33;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 200), v34, v29);
        }
        else
        {
          if ( v30 == 64 )
          {
            v35 = -1LL;
          }
          else
          {
            v35 = (1LL << v30) - 1;
          }
          v34 = v28 | v26 & ~v35;
        }
      }
      v37 = v25 + v34;
      v38 = HalpAlwaysOnCounter;
      *(_QWORD *)(HalpPerformanceCounter + 16) = v25 + v34;
      if ( *(_DWORD *)(v38 + 220) == 64 )
      {
        v50 = HalpTimerQueryCounterSafe(v38);
        v39 = *(_QWORD *)(v38 + 208);
        v48 = v50;
      }
      else
      {
        do
        {
          v39 = *(_QWORD *)(v38 + 208);
          do
          {
            v40 = *(_QWORD *)(v38 + 200);
            v41 = HalpTimerQueryCounterSafe(v38);
            v42 = v41;
            _InterlockedOr(v68, 0);
            v43 = *(_QWORD *)(v38 + 200);
          }
          while ( v40 != v43 );
        }
        while ( v39 != *(_QWORD *)(v38 + 208) );
        v44 = *(_DWORD *)(v38 + 220);
        v45 = v40 ^ v41;
        if ( _bittest64(&v45, (unsigned __int8)(v44 - 1)) )
        {
          v46 = -1LL;
          if ( v44 != 64 )
          {
            v46 = (1LL << v44) - 1;
          }
          v47 = v40 & v46;
          v48 = (v42 | v40 ^ v47) + (1LL << v44);
          if ( v42 >= v47 )
          {
            v48 = v42 | v40 ^ v47;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v38 + 200), v48, v43);
        }
        else
        {
          if ( v44 == 64 )
          {
            v49 = -1LL;
          }
          else
          {
            v49 = (1LL << v44) - 1;
          }
          v48 = v42 | v40 & ~v49;
        }
      }
      v51 = HalpPerformanceCounter;
      v52 = HalpTimerScaleCounter(
              v39 + v48,
              *(_QWORD *)(HalpAlwaysOnCounter + 192),
              *(_QWORD *)(HalpPerformanceCounter + 192));
      v53 = v37 - v52;
      if ( v37 <= v52 )
      {
        v53 = v52 - v37;
      }
      if ( v53 > HalpTimerMaximumAllowableDrift )
      {
        ++HalpTimerDriftReadjustmentCount;
        if ( *(_DWORD *)(v51 + 220) == 64 )
        {
          v64 = HalpTimerQueryCounterSafe(v51);
          v54 = *(_QWORD *)(v51 + 208);
          v62 = v64;
        }
        else
        {
          do
          {
            v54 = *(_QWORD *)(v51 + 208);
            do
            {
              v55 = *(_QWORD *)(v51 + 200);
              v56 = HalpTimerQueryCounterSafe(v51);
              v57 = v56;
              _InterlockedOr(v68, 0);
              v58 = *(_QWORD *)(v51 + 200);
            }
            while ( v55 != v58 );
          }
          while ( v54 != *(_QWORD *)(v51 + 208) );
          v59 = *(_DWORD *)(v51 + 220);
          v60 = v55 ^ v56;
          if ( _bittest64(&v60, (unsigned __int8)(v59 - 1)) )
          {
            if ( v59 != 64 )
            {
              v24 = (1LL << v59) - 1;
            }
            v61 = v55 & v24;
            v62 = (v57 | v55 ^ v61) + (1LL << v59);
            if ( v57 >= v61 )
            {
              v62 = v57 | v55 ^ v61;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v51 + 200), v62, v58);
          }
          else
          {
            if ( v59 == 64 )
            {
              v63 = -1LL;
            }
            else
            {
              v63 = (1LL << v59) - 1;
            }
            v62 = v57 | v55 & ~v63;
          }
        }
        v65 = HalpTimerScaleCounter(
                v54 + v62,
                *(_QWORD *)(HalpPerformanceCounter + 192),
                *(_QWORD *)(HalpAlwaysOnCounter + 192));
        v67 = HalpTimerCalibratePerformanceCounter(v66, v65);
        if ( v67 < 0 )
        {
          KeBugCheckEx(0x5Cu, 0x113uLL, 0x26uLL, HalpAlwaysOnCounter, v67);
        }
      }
      HalpTimerAlwaysOnQueryCounterIndex = *(_DWORD *)(v23 + 188);
      *(_DWORD *)(v23 + 188) = HalpTimerDelayedQueryCounterIndex;
      HalpTimerSavedPerformanceCounter = HalpPerformanceCounter;
      HalpPerformanceCounter = HalpAlwaysOnCounter;
      HalpTimerAlwaysOnQueryCounterStall = 1;
    }
  }
}
