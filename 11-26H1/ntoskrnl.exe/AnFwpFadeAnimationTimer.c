/*
 * XREFs of AnFwpFadeAnimationTimer
 * Callers:
 *     <none>
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwQueryPerformanceCounter
 *     BgpFwReleaseLock
 *     BgpGetBitsPerPixel
 *     BgpGxDrawRectangle
 *     KeCancelTimer
 *     KeSetEvent
 */

void __fastcall AnFwpFadeAnimationTimer(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v5; // rbx
  char v6; // r13
  char v7; // r12
  char v8; // r14
  __int64 v9; // r15
  int v10; // esi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r11
  int v14; // ebp
  int v15; // edi
  __int64 v16; // r10
  __int64 v17; // r9
  __int64 n; // rbx
  int v19; // r8d
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  int v23; // ebx
  __int64 v24; // rax
  __int64 v25; // rax
  LARGE_INTEGER v26; // rax
  __int64 v27; // rbx
  __int64 v28; // r10
  __int64 m; // rdi
  int v30; // r8d
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  __int64 v34; // r9
  __int64 v35; // r10
  __int64 ii; // r11
  int v37; // r8d
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  __int64 v41; // r10
  __int64 v42; // rdx
  __int64 i; // rbx
  int v44; // eax
  unsigned int v45; // ecx
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 j; // r10
  int v49; // eax
  unsigned int v50; // ecx
  __int64 v51; // rdx
  __int64 v52; // r9
  __int64 k; // r10
  int v54; // eax
  unsigned int v55; // ecx
  int v56; // [rsp+20h] [rbp-78h]
  __int64 v57; // [rsp+28h] [rbp-70h]
  __int64 v58; // [rsp+30h] [rbp-68h]
  __int64 v59; // [rsp+38h] [rbp-60h] BYREF
  LARGE_INTEGER v60[11]; // [rsp+40h] [rbp-58h] BYREF

  v59 = 0LL;
  BgpFwAcquireLock();
  if ( byte_140EF03DA )
  {
    qword_140EF0428 = BgpFwQueryPerformanceCounter(0LL).QuadPart;
    qword_140E65420 = qword_140EF0428;
    PerformanceCounter = BgpFwQueryPerformanceCounter(0LL);
    v5 = qword_140E0F0D8;
    v6 = byte_140E0F0A0;
    v7 = byte_140E0F0A1;
    v8 = byte_140E0F0A2;
    v9 = qword_140E0F118;
    qword_140EF0428 = PerformanceCounter.QuadPart;
    qword_140E65410 = PerformanceCounter.QuadPart;
    v59 = qword_140E0F098;
    v58 = qword_140E0F120;
    v56 = HIDWORD(qword_140E0F090);
    v57 = qword_140E0F0D8;
    v10 = qword_140E0F090 - (unsigned int)qword_140E0F090 / (dword_140EF4914 - HIDWORD(qword_140E0F090));
    v60[0].QuadPart = qword_140E0F0E8;
    v14 = 0;
    if ( (unsigned int)BgpGetBitsPerPixel() == 24 )
    {
      if ( !v8 )
      {
        v41 = *(_QWORD *)(v12 + 24);
        v42 = 0LL;
        for ( i = *(_QWORD *)(v11 + 24); (unsigned int)v42 < *(_DWORD *)(v12 + 12); v42 = (unsigned int)(v42 + 1) )
        {
          v44 = *(unsigned __int8 *)(v41 + v42);
          if ( (_BYTE)v44 )
          {
            v45 = (unsigned int)(10 * v10 * v44) >> 10;
            *(_BYTE *)(i + v42) = v45;
            if ( v45 )
            {
              ++v14;
            }
          }
        }
        v5 = v57;
      }
      v15 = 0;
      if ( !v6 )
      {
        v46 = *(_QWORD *)(v13 + 24);
        v47 = 0LL;
        for ( j = *(_QWORD *)(v5 + 24); (unsigned int)v47 < *(_DWORD *)(v13 + 12); v47 = (unsigned int)(v47 + 1) )
        {
          v49 = *(unsigned __int8 *)(v46 + v47);
          if ( (_BYTE)v49 )
          {
            v50 = (unsigned int)(10 * v10 * v49) >> 10;
            *(_BYTE *)(j + v47) = v50;
            if ( v50 )
            {
              ++v15;
            }
          }
        }
      }
      v23 = 0;
      if ( !v7 )
      {
        v51 = 0LL;
        v52 = *(_QWORD *)(v9 + 24);
        for ( k = *(_QWORD *)(v58 + 24); (unsigned int)v51 < *(_DWORD *)(v9 + 12); v51 = (unsigned int)(v51 + 1) )
        {
          v54 = *(unsigned __int8 *)(v52 + v51);
          if ( (_BYTE)v54 )
          {
            v55 = (unsigned int)(10 * v10 * v54) >> 10;
            *(_BYTE *)(k + v51) = v55;
            if ( v55 )
            {
              ++v23;
            }
          }
        }
      }
    }
    else
    {
      if ( !v8 )
      {
        v27 = *(_QWORD *)(v12 + 24);
        v28 = 0LL;
        for ( m = *(_QWORD *)(v11 + 24); (unsigned int)v28 < *(_DWORD *)(v12 + 12); v28 = (unsigned int)(v28 + 4) )
        {
          if ( *(_DWORD *)(v27 + v28) )
          {
            v30 = v14 + 1;
            v31 = (10 * v10 * (unsigned int)*(unsigned __int8 *)(v27 + v28)) >> 10;
            *(_BYTE *)(m + v28) = v31;
            if ( !v31 )
            {
              v30 = v14;
            }
            v14 = v30 + 1;
            v32 = (10 * v10 * (unsigned int)*(unsigned __int8 *)(v27 + (unsigned int)(v28 + 1))) >> 10;
            *(_BYTE *)(m + (unsigned int)(v28 + 1)) = v32;
            if ( !v32 )
            {
              v14 = v30;
            }
            v33 = (10 * v10 * (unsigned int)*(unsigned __int8 *)(v27 + (unsigned int)(v28 + 2))) >> 10;
            *(_BYTE *)(m + (unsigned int)(v28 + 2)) = v33;
            if ( v33 )
            {
              ++v14;
            }
          }
        }
        v5 = v57;
      }
      v15 = 0;
      if ( !v6 )
      {
        v16 = *(_QWORD *)(v13 + 24);
        v17 = 0LL;
        for ( n = *(_QWORD *)(v5 + 24); (unsigned int)v17 < *(_DWORD *)(v13 + 12); v17 = (unsigned int)(v17 + 4) )
        {
          if ( *(_DWORD *)(v16 + v17) )
          {
            v19 = v15 + 1;
            v20 = (10 * v10 * (unsigned int)*(unsigned __int8 *)(v16 + v17)) >> 10;
            *(_BYTE *)(n + v17) = v20;
            if ( !v20 )
            {
              v19 = v15;
            }
            v15 = v19 + 1;
            v21 = (10 * v10 * (unsigned int)*(unsigned __int8 *)(v16 + (unsigned int)(v17 + 1))) >> 10;
            *(_BYTE *)(n + (unsigned int)(v17 + 1)) = v21;
            if ( !v21 )
            {
              v15 = v19;
            }
            v22 = (10 * v10 * (unsigned int)*(unsigned __int8 *)(v16 + (unsigned int)(v17 + 2))) >> 10;
            *(_BYTE *)(n + (unsigned int)(v17 + 2)) = v22;
            if ( v22 )
            {
              ++v15;
            }
          }
        }
      }
      v23 = 0;
      if ( !v7 )
      {
        v34 = 0LL;
        v35 = *(_QWORD *)(v9 + 24);
        for ( ii = *(_QWORD *)(v58 + 24); (unsigned int)v34 < *(_DWORD *)(v9 + 12); v34 = (unsigned int)(v34 + 4) )
        {
          if ( *(_DWORD *)(v35 + v34) )
          {
            v37 = v23 + 1;
            v38 = (10 * v10 * (unsigned int)*(unsigned __int8 *)(v35 + v34)) >> 10;
            *(_BYTE *)(ii + v34) = v38;
            if ( !v38 )
            {
              v37 = v23;
            }
            v23 = v37 + 1;
            v39 = (10 * v10 * (unsigned int)*(unsigned __int8 *)(v35 + (unsigned int)(v34 + 1))) >> 10;
            *(_BYTE *)(ii + (unsigned int)(v34 + 1)) = v39;
            if ( !v39 )
            {
              v23 = v37;
            }
            v40 = (10 * v10 * (unsigned int)*(unsigned __int8 *)(v35 + (unsigned int)(v34 + 2))) >> 10;
            *(_BYTE *)(ii + (unsigned int)(v34 + 2)) = v40;
            if ( v40 )
            {
              ++v23;
            }
          }
        }
      }
    }
    qword_140EF0428 = BgpFwQueryPerformanceCounter(0LL).QuadPart;
    v24 = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E65410;
    qword_140EF0470 += v24;
    qword_140EF0468 = v24;
    qword_140EF0428 = BgpFwQueryPerformanceCounter(0LL).QuadPart;
    qword_140E65408 = qword_140EF0428;
    if ( !v8 )
    {
      BgpGxDrawRectangle(v60[0].QuadPart, (__int64)&v59);
      v8 = v14 == 0;
    }
    if ( !v6 )
    {
      if ( !v56 && !v15 || (BgpGxDrawRectangle(v57, (__int64)&xmmword_140E0F0B0), !v15) )
      {
        v6 = 1;
      }
    }
    if ( !v7 )
    {
      if ( !v56 && !v23 || (BgpGxDrawRectangle(v58, (__int64)&xmmword_140E0F0F0), !v23) )
      {
        v7 = 1;
      }
    }
    qword_140EF0428 = BgpFwQueryPerformanceCounter(0LL).QuadPart;
    v25 = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E65408;
    qword_140EF0478 += v25;
    qword_140EF0468 = v25;
    qword_140EF0428 = BgpFwQueryPerformanceCounter(v60).QuadPart;
    v26.QuadPart = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E65420;
    qword_140EF0468 = v26.QuadPart;
    if ( v26.QuadPart < qword_140E0F2E8 )
    {
      qword_140E0F2E8 = v26.QuadPart;
    }
    if ( v26.QuadPart > qword_140EF0458 )
    {
      qword_140EF0458 = v26.QuadPart;
    }
    qword_140EF0430 += v26.QuadPart;
    qword_140EF0418 += v26.QuadPart;
    ++dword_140EF0448;
    if ( v14 || v23 || v15 )
    {
      byte_140E0F0A0 = v6;
      byte_140E0F0A1 = v7;
      byte_140E0F0A2 = v8;
      LODWORD(qword_140E0F090) = 10 * v10 / 0xAu;
      HIDWORD(qword_140E0F090) = v56 + 1;
    }
    else
    {
      byte_140EF03DA = 0;
      KeCancelTimer(&stru_140E65350);
      KeSetEvent(&stru_140E653D0, 0, 0);
    }
  }
  BgpFwReleaseLock();
}
