/*
 * XREFs of PpmParkSteerInterrupts
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     HalQueryMaximumProcessorCount
 *     KeAddProcessorAffinityEx
 *     KeIntSteerPeriodic
 *     KeIntSteerSnapPerf
 *     KeQuerySystemAllowedCpuSetAffinity
 *     KiIntPartGetLowestClassProcessorInMask
 *     memmove
 *     memset_0
 */

__int64 PpmParkSteerInterrupts()
{
  __int64 result; // rax
  unsigned __int16 v1; // dx
  __int64 v2; // rcx
  unsigned __int16 Count; // bx
  __int64 v4; // rax
  unsigned int v5; // esi
  unsigned int v6; // edx
  unsigned __int16 v7; // cx
  unsigned int v8; // r8d
  __int64 v9; // rcx
  unsigned __int16 v10; // di
  __int64 v11; // rax
  unsigned __int16 v12; // bx
  unsigned __int16 v13; // dx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // r15d
  int v17; // esi
  unsigned __int64 v18; // r10
  unsigned __int16 v19; // r9
  __int64 v20; // r11
  unsigned __int64 v21; // rdx
  __int64 v22; // r8
  unsigned int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rax
  unsigned int v26; // r8d
  __int64 v27; // rcx
  int v28; // ebx
  __int64 v29; // rbx
  struct _KAFFINITY_EX *v30; // rsi
  struct _KAFFINITY_EX *v31; // rdi
  unsigned int v32; // r14d
  unsigned int v33; // edx
  unsigned __int16 v34; // r8
  __int64 v35; // rax
  unsigned __int16 i; // r8
  __int64 v37; // rax
  struct _KAFFINITY_EX *v38; // rax
  int MaximumProcessorCount; // eax
  unsigned __int16 Size; // dx
  unsigned __int16 v41; // cx
  unsigned __int16 v42; // di
  __int64 v43; // rax
  unsigned int LowestClassProcessorInMask; // eax
  struct _KAFFINITY_EX *v45; // rcx
  int v46; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v47; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int *v48; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v49; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v50; // [rsp+72h] [rbp-8Eh]
  int v51; // [rsp+74h] [rbp-8Ch]
  _QWORD Src[33]; // [rsp+78h] [rbp-88h] BYREF
  struct _KAFFINITY_EX v53; // [rsp+180h] [rbp+80h] BYREF
  struct _KAFFINITY_EX v54; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v55; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned __int16 v56; // [rsp+3A2h] [rbp+2A2h]
  int v57; // [rsp+3A4h] [rbp+2A4h]
  _QWORD v58[33]; // [rsp+3A8h] [rbp+2A8h] BYREF
  struct _KAFFINITY_EX v59; // [rsp+4B0h] [rbp+3B0h] BYREF
  struct _KAFFINITY_EX v60; // [rsp+5C0h] [rbp+4C0h] BYREF

  memset_0(&v55, 0, 0x108uLL);
  *(_QWORD *)&v47 = 0LL;
  v48 = 0LL;
  memset_0(&v53, 0, sizeof(v53));
  memset_0(&v54, 0, sizeof(v54));
  memset_0(&v59, 0, sizeof(v59));
  memset_0(Src, 0, 0x100uLL);
  result = (__int64)memset_0(&v60, 0, sizeof(v60));
  v46 = 0;
  if ( PpmIntSteerDisabled )
  {
    return result;
  }
  result = (unsigned int)KiIntTrackRootEnabled;
  if ( !KiIntTrackRootEnabled )
  {
    return result;
  }
  if ( !PpmIntSteerTrigger )
  {
    MaximumProcessorCount = HalQueryMaximumProcessorCount();
    result = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * MaximumProcessorCount), 'krTI');
    PpmIntSteerTrigger = result;
    if ( !result )
    {
      return result;
    }
  }
  v56 = 32;
  memset_0(v58, 0, 0x100uLL);
  v1 = v56;
  v2 = 0LL;
  Count = v56;
  v57 = 0;
  if ( KeActiveProcessors.Count <= v56 )
  {
    Count = KeActiveProcessors.Count;
  }
  v55 = Count;
  if ( Count )
  {
    memmove(v58, &KeActiveProcessors.8, 8LL * Count);
    v1 = v56;
    v2 = Count;
  }
  if ( (unsigned __int16)v2 < v1 )
  {
    do
    {
      v4 = (unsigned __int16)v2;
      LOWORD(v2) = v2 + 1;
      v58[v4] = 0LL;
    }
    while ( (unsigned __int16)v2 < v56 );
  }
  KeIntSteerSnapPerf(v2, (int **)&v48, &v46, (LARGE_INTEGER *)&v47);
  v50 = 32;
  memset_0(Src, 0, 0x100uLL);
  v5 = v50;
  v6 = 0;
  v7 = v50;
  if ( PpmPerfCoreParkingMask.Count <= v50 )
  {
    v7 = PpmPerfCoreParkingMask.Count;
  }
  v8 = v7;
  if ( v7 )
  {
    do
    {
      v9 = v6++;
      Src[v9] = ~PpmPerfCoreParkingMask.Bitmap[v9];
    }
    while ( v6 < v8 );
  }
  v51 = 0;
  v10 = v5;
  v49 = v5;
  v50 = v5;
  if ( v6 < v5 )
  {
    do
    {
      v11 = v6++;
      Src[v11] = -1LL;
      v10 = v50;
    }
    while ( v6 < v50 );
    LOWORD(v5) = v49;
  }
  KeQuerySystemAllowedCpuSetAffinity();
  v12 = PpmCachedSystemAllowedCpuSet.Count;
  v13 = 0;
  if ( (unsigned __int16)v5 < PpmCachedSystemAllowedCpuSet.Count )
  {
    v12 = v5;
  }
  if ( v12 > v10 )
  {
    v12 = v10;
  }
  v49 = v12;
  if ( v12 )
  {
    do
    {
      v14 = v13++;
      Src[v14] &= PpmCachedSystemAllowedCpuSet.Bitmap[v14];
      v12 = v49;
    }
    while ( v13 < v49 );
    v10 = v50;
  }
  v51 = 0;
  if ( v13 < v10 )
  {
    do
    {
      v15 = v13++;
      Src[v15] = 0LL;
    }
    while ( v13 < v50 );
    v12 = v49;
  }
  *(_QWORD *)&v54.Count = 2097153LL;
  v16 = 0;
  v17 = 0;
  memset_0(&v54.8, 0, sizeof(v54.8));
  v18 = v58[0];
  v19 = 0;
  v20 = v47;
LABEL_28:
  LODWORD(v47) = 0;
  while ( 1 )
  {
    if ( v18 )
    {
      _BitScanForward64(&v21, v18);
      v18 &= ~(1LL << v21);
      v22 = *((unsigned int *)qword_140F27D28 + 64 * v19 + (unsigned __int8)v21);
      v23 = *((_DWORD *)KiGlobalState + v22);
      v24 = v23 >> 6;
      if ( (unsigned int)v24 < v12 && ((Src[v24] >> v23) & 1) != 0 )
      {
        ++v17;
        v25 = *(_QWORD *)(PpmIntSteerTrigger + 8 * v22);
        if ( !v25 )
        {
          *(_QWORD *)(PpmIntSteerTrigger + 8 * v22) = v20;
          v25 = v20;
        }
        if ( v20 - v25 >= (unsigned __int64)(10000 * PpmIntSteerTriggerMax) )
        {
          v26 = *((_DWORD *)KiGlobalState + v22);
          v27 = v26 >> 6;
          if ( v54.Count > (unsigned int)v27 )
          {
            goto LABEL_36;
          }
          if ( v54.Size > (unsigned int)v27 )
          {
            v54.Count = v27 + 1;
LABEL_36:
            v54.Bitmap[(unsigned int)v27] = v54.Bitmap[v27] | (1LL << (v26 & 0x3F));
          }
          ++v16;
          goto LABEL_28;
        }
      }
      else
      {
        *(_QWORD *)(PpmIntSteerTrigger + 8 * v22) = 0LL;
      }
      goto LABEL_28;
    }
    if ( ++v19 >= (unsigned int)v55 )
    {
      break;
    }
    v18 = v58[v19];
  }
  if ( !v17 )
  {
    if ( PpmCachedSystemAllowedCpuSet.Count == 1 )
    {
      v47 = PpmCachedSystemAllowedCpuSet.Bitmap[0];
      LowestClassProcessorInMask = KiIntPartGetLowestClassProcessorInMask((__int64)&v47);
    }
    else
    {
      LowestClassProcessorInMask = 0;
    }
    KeAddProcessorAffinityEx(&v49, LowestClassProcessorInMask);
    v12 = v49;
    v17 = 1;
  }
  if ( !v16 )
  {
    Size = v54.Size;
    v41 = 0;
    v54.Reserved = 0;
    v42 = v54.Size;
    if ( v12 <= v54.Size )
    {
      v42 = v12;
    }
    v54.Count = v42;
    if ( v42 )
    {
      memmove(&v54.8, Src, 8LL * v42);
      Size = v54.Size;
      v41 = v42;
    }
    if ( v41 < Size )
    {
      do
      {
        v43 = v41++;
        v54.Bitmap[v43] = 0LL;
      }
      while ( v41 < v54.Size );
    }
    v16 = v17;
  }
  v28 = PpmIntSteerMode;
  switch ( PpmIntSteerMode )
  {
    case 0:
      goto LABEL_51;
    case 1:
      v29 = 0LL;
      v30 = (struct _KAFFINITY_EX *)&v55;
      v31 = 0LL;
      break;
    case 2:
      v29 = 0LL;
      v30 = &v54;
      v31 = 0LL;
      break;
    case 3:
      v29 = 0LL;
      v30 = (struct _KAFFINITY_EX *)&v49;
      v31 = 0LL;
      return KeIntSteerPeriodic(v48, v29, (__int64)v31, (__int64)v30);
    default:
      if ( (unsigned int)(PpmIntSteerMode - 5) < 2 )
      {
        *(_QWORD *)&v53.Count = 2097153LL;
        memset_0(&v53.8, 0, sizeof(v53.8));
        KeAddProcessorAffinityEx(&v53.Count, v28 - 5);
        v29 = 0LL;
        v30 = &v53;
        v31 = 0LL;
      }
      else
      {
LABEL_51:
        v31 = &v54;
        v30 = (struct _KAFFINITY_EX *)&v49;
        v29 = 0LL;
        v32 = (PpmIntSteerLoadMax + v46) / (unsigned int)PpmIntSteerLoadMax;
        if ( v32 < v16 )
        {
          *(_QWORD *)&v53.Count = 2097153LL;
          memset_0(&v53.8, 0, sizeof(v53.8));
          *(_QWORD *)&v60.Count = 2097153LL;
          memset_0(&v60.8, 0, sizeof(v60.8));
          if ( PpmParkPreferenceHandler )
          {
            v45 = &v60;
            LOBYTE(v45) = 1;
            guard_dispatch_icall_no_overrides((__int64)v45, PpmCheckTime, v32, &v54, 0LL, 0LL, &v60, &v53);
          }
          v33 = 0;
          v34 = 0;
          if ( !v53.Count )
          {
            goto LABEL_83;
          }
          do
          {
            v35 = v34++;
            v33 += __popcnt(v53.Bitmap[v35]);
          }
          while ( v34 < v53.Count );
          if ( v33 <= v32 )
          {
LABEL_83:
            if ( v33 < v32 )
            {
              *(_QWORD *)&v59.Count = 2097153LL;
              memset_0(&v59.8, 0, sizeof(v59.8));
              RtlpSubtractAffinityEx(&v54, &v60, &v59, v59.Size);
              RtlpOrAffinityEx(&v53, &v59, &v53, v53.Size);
              v33 = 0;
              for ( i = 0; i < v53.Count; v33 += __popcnt(v53.Bitmap[v37]) )
              {
                v37 = i++;
              }
            }
            v38 = &v53;
            if ( !v33 )
            {
              v38 = 0LL;
            }
            v29 = (__int64)v38;
          }
        }
      }
      break;
  }
  return KeIntSteerPeriodic(v48, v29, (__int64)v31, (__int64)v30);
}
