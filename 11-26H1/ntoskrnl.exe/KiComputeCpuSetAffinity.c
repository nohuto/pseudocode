/*
 * XREFs of KiComputeCpuSetAffinity
 * Callers:
 *     KiComputeThreadAffinity
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KiCopyGroupMasksToAffinityEx
 *     KiGetSystemAllowedSetsAffinityEx
 *     memmove
 *     memset_0
 *     RtlOrAffinityEx
 */

unsigned __int64 __fastcall KiComputeCpuSetAffinity(__int64 a1, struct _KAFFINITY_EX *a2)
{
  __int64 v4; // r15
  unsigned __int16 v5; // si
  _QWORD *v6; // rdi
  _QWORD *v7; // r12
  unsigned __int16 Size; // dx
  unsigned __int16 Count; // di
  char v10; // r15
  unsigned __int16 v11; // cx
  __int64 v12; // rax
  unsigned __int16 v13; // di
  unsigned __int16 j; // cx
  unsigned __int64 result; // rax
  _QWORD *v16; // rdx
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // dx
  int v19; // r14d
  __int64 v20; // rdx
  unsigned __int16 k; // cx
  unsigned __int16 v22; // dx
  int v23; // r9d
  unsigned __int16 v24; // r8
  unsigned __int64 v25; // rax
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // r9
  unsigned __int16 v29; // dx
  unsigned __int16 v30; // r8
  struct _KAFFINITY_EX *v31; // r8
  unsigned __int16 v32; // r10
  unsigned __int16 v33; // r9
  unsigned __int64 v34; // r11
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rdi
  unsigned __int64 *v39; // rcx
  unsigned __int16 i; // cx
  struct _KAFFINITY_EX *v41; // r8
  struct _KAFFINITY_EX v42; // [rsp+30h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v43; // [rsp+140h] [rbp+40h] BYREF
  struct _KAFFINITY_EX v44; // [rsp+250h] [rbp+150h] BYREF

  memset_0(&v43.8, 0, sizeof(v43.8));
  memset_0(&v44.8, 0, sizeof(v44.8));
  memset_0(&v42.8, 0, sizeof(v42.8));
  *(_QWORD *)&v43.Count = 2097153LL;
  memset_0(&v43.8, 0, sizeof(v43.8));
  *(_QWORD *)&v44.Count = 2097153LL;
  memset_0(&v44.8, 0, sizeof(v44.8));
  *(_QWORD *)&v42.Count = 2097153LL;
  memset_0(&v42.8, 0, sizeof(v42.8));
  memset_0(&a2->8, 0, 8LL * a2->Count);
  a2->Count = 1;
  v4 = *(_QWORD *)(a1 + 544);
  v5 = KiMaximumGroups;
  v6 = (_QWORD *)(v4 + 1736);
  v7 = (_QWORD *)(v4 + 1744);
  if ( (*(_DWORD *)(v4 + 1532) & 0x80u) != 0 )
  {
    v6 = (_QWORD *)*v6;
    v7 = (_QWORD *)*v7;
  }
  KiGetSystemAllowedSetsAffinityEx(&v43.Count, KiMaximumGroups, 0);
  if ( *(_BYTE *)(a1 + 959) )
  {
    KiGetSystemAllowedSetsAffinityEx(&a2->Count, v5, *(unsigned __int8 *)(a1 + 959));
    RtlOrAffinityEx(&v43, a2, (__int64)&v43);
  }
  KiCopyGroupMasksToAffinityEx(&a2->Count, (__int64)v6, v5);
  if ( (*(_DWORD *)(v4 + 496) & 0x8000000) != 0 )
  {
    for ( i = 0; i < a2->Count; ++i )
    {
      if ( a2->Bitmap[i] )
      {
        v10 = 0;
        RtlpCopyAffinityEx(&v43, v43.Size, a2);
        RtlpCopyAffinityEx(&v44, v44.Size, v41);
        goto LABEL_13;
      }
    }
  }
  Size = v44.Size;
  Count = v44.Size;
  v10 = 1;
  v44.Reserved = 0;
  if ( v43.Count <= v44.Size )
  {
    Count = v43.Count;
  }
  v11 = 0;
  v44.Count = Count;
  if ( Count )
  {
    memmove(&v44.8, &v43.8, 8LL * Count);
    Size = v44.Size;
    v11 = Count;
  }
  if ( v11 < Size )
  {
    do
    {
      v12 = v11++;
      v44.Bitmap[v12] = 0LL;
    }
    while ( v11 < v44.Size );
  }
  RtlOrAffinityEx(&v43, a2, (__int64)&v43);
LABEL_13:
  v13 = v43.Count;
  for ( j = 0; ; ++j )
  {
    if ( j >= v43.Count )
    {
      result = (unsigned __int64)memset_0(&a2->8, 0, 8LL * a2->Count);
      a2->Count = 1;
      return result;
    }
    if ( v43.Bitmap[j] )
    {
      break;
    }
  }
  v16 = (_QWORD *)(a1 + 1680);
  if ( (*(_DWORD *)(a1 + 1440) & 0x20000) != 0 )
  {
    v16 = (_QWORD *)*v16;
  }
  KiCopyGroupMasksToAffinityEx(&v42.Count, (__int64)v16, v5);
  v17 = v42.Count;
  v18 = 0;
  v19 = 1;
  while ( v18 < v42.Count )
  {
    if ( v42.Bitmap[v18] )
    {
      goto LABEL_32;
    }
    ++v18;
  }
  KiCopyGroupMasksToAffinityEx(&a2->Count, (__int64)v7, v5);
  v20 = a2->Count;
  for ( k = 0; k < (unsigned __int16)v20; ++k )
  {
    if ( a2->Bitmap[k] )
    {
      v31 = a2;
      goto LABEL_52;
    }
  }
  if ( !KiRestrictedSystemCpuSetsActive && v10 )
  {
    result = (unsigned __int64)memset_0(&a2->8, 0, 8 * v20);
    a2->Count = 1;
    return result;
  }
  v31 = &v44;
LABEL_52:
  RtlpCopyAffinityEx(&v42, v42.Size, v31);
  v17 = v42.Count;
LABEL_32:
  v22 = v42.Size;
  v23 = 0;
  v24 = 0;
  if ( v17 < v13 )
  {
    v13 = v17;
  }
  if ( v13 > v42.Size )
  {
    v13 = v42.Size;
  }
  v42.Count = v13;
  if ( v13 )
  {
    do
    {
      v25 = v43.Bitmap[v24];
      v26 = (v25 & v42.Bitmap[v24]) == 0;
      v42.Bitmap[v24] &= v25;
      v13 = v42.Count;
      if ( !v26 )
      {
        v23 = 1;
      }
      ++v24;
    }
    while ( v24 < v42.Count );
    v22 = v42.Size;
  }
  v42.Reserved = 0;
  if ( v24 < v22 )
  {
    do
    {
      v27 = v24++;
      v42.Bitmap[v27] = 0LL;
      v22 = v42.Size;
    }
    while ( v24 < v42.Size );
    v13 = v42.Count;
  }
  if ( !v23 )
  {
    RtlpCopyAffinityEx(&v42, v22, &v43);
    v13 = v42.Count;
  }
  KiCopyGroupMasksToAffinityEx(&a2->Count, (__int64)KiNonParkedCpuSets, v5);
  v28 = a2->Count;
  v29 = 0;
  v30 = v28;
  if ( v13 < (unsigned __int16)v28 )
  {
    v30 = v13;
  }
  while ( v29 < v30 )
  {
    if ( (a2->Bitmap[v29] & v42.Bitmap[v29]) != 0 )
    {
      goto LABEL_54;
    }
    ++v29;
  }
  v19 = 0;
LABEL_54:
  result = (unsigned __int64)memset_0(&a2->8, 0, 8 * v28);
  v32 = a2->Size;
  v33 = 0;
  if ( v5 <= v32 )
  {
    v32 = v5;
  }
  a2->Count = v32;
  if ( v32 )
  {
    do
    {
      result = v33;
      v34 = v33;
      v35 = v42.Bitmap[v34];
      a2->Bitmap[v34] = 0LL;
      if ( v35 )
      {
        v36 = 0LL;
        do
        {
          v37 = KiNonParkedCpuSets[v33];
          _BitScanForward64((unsigned __int64 *)&v38, v35);
          if ( _bittest64(&v37, (unsigned int)v38) || !v19 )
          {
            v36 |= *((_QWORD *)KiCpuSetAffinities + 64 * v33 + (unsigned int)v38);
            v39 = &a2->Bitmap[v34];
          }
          else
          {
            v39 = &a2->Bitmap[v34];
            _bittestandset64((__int64 *)&v36, (unsigned int)v38);
          }
          *v39 = v36;
          result = (unsigned int)v38;
          v35 &= ~(1LL << v38);
        }
        while ( v35 );
      }
      ++v33;
    }
    while ( v33 < v32 );
  }
  return result;
}
