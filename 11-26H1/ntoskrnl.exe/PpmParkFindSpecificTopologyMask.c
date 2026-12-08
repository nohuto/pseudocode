/*
 * XREFs of PpmParkFindSpecificTopologyMask
 * Callers:
 *     PpmParkComputeUnparkMask
 * Callees:
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ?RtlpSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeFindNextProcessorIndexEx
 *     KeGetPrcb
 *     KeGetTopologySiblingAffinityForProcessor
 *     memmove
 *     memset_0
 *     PpmParkSeedToIndex
 *     RtlSubtractAffinityEx
 */

void __fastcall PpmParkFindSpecificTopologyMask(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3,
        unsigned __int64 a4,
        unsigned int a5,
        int a6,
        char a7,
        struct _KAFFINITY_EX *a8,
        struct _KAFFINITY_EX *a9,
        _BYTE *a10)
{
  struct _KAFFINITY_EX *v12; // r13
  unsigned int NextProcessorIndex; // ebx
  struct _KPRCB *Prcb; // rax
  unsigned __int16 Size; // dx
  unsigned __int16 Count; // r15
  unsigned __int16 v17; // cx
  __int64 v18; // rax
  unsigned int v19; // eax
  struct _KPRCB *v20; // rax
  unsigned __int16 v21; // r8
  unsigned __int16 i; // dx
  struct _KAFFINITY_EX v25; // [rsp+30h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v26; // [rsp+140h] [rbp+40h] BYREF
  struct _KAFFINITY_EX v27; // [rsp+250h] [rbp+150h] BYREF

  v12 = a1;
  memset_0(&v26.8, 0, sizeof(v26.8));
  memset_0(&v25.8, 0, sizeof(v25.8));
  memset_0(&v27.8, 0, sizeof(v27.8));
  *(_QWORD *)&v26.Count = 2097153LL;
  memset_0(&v26.8, 0, sizeof(v26.8));
  *(_QWORD *)&v25.Count = 2097153LL;
  memset_0(&v25.8, 0, sizeof(v25.8));
  *(_QWORD *)&v27.Count = 2097153LL;
  memset_0(&v27.8, 0, sizeof(v27.8));
  RtlpAndAffinityEx(a3, a2, &v25, 0x20u);
  if ( a7 )
  {
    NextProcessorIndex = -1;
    if ( a8 )
    {
      if ( a5 != -1 )
      {
        KeAddProcessorAffinityEx(&a8->Count, a5);
      }
      if ( (unsigned int)RtlpAndAffinityEx(a8, a2, &v26, v26.Size) )
      {
        NextProcessorIndex = KeFindNextProcessorIndexEx(&v26.Count, 0);
      }
      RtlSubtractAffinityEx(a8, a2, a8);
    }
    else
    {
      NextProcessorIndex = a5;
    }
    if ( NextProcessorIndex == -1 )
    {
      if ( a9 )
      {
        RtlSubtractAffinityEx(a9, a2, a9);
      }
      if ( a10 )
      {
        *a10 = 0;
      }
    }
    else
    {
      Prcb = (struct _KPRCB *)KeGetPrcb(NextProcessorIndex);
      KeGetTopologySiblingAffinityForProcessor(Prcb, a6, &v27.Count);
      if ( a7 == 1 )
      {
        if ( (unsigned int)RtlpSubtractAffinityEx(&v25, &v27, &v26, v26.Size) )
        {
          Size = v25.Size;
          Count = v25.Size;
          v25.Reserved = 0;
          if ( v26.Count <= v25.Size )
          {
            Count = v26.Count;
          }
          v17 = 0;
          v25.Count = Count;
          if ( Count )
          {
            memmove(&v25.8, &v26.8, 8LL * Count);
            Size = v25.Size;
            v17 = Count;
          }
          if ( v17 < Size )
          {
            do
            {
              v18 = v17++;
              v25.Bitmap[v18] = 0LL;
            }
            while ( v17 < v25.Size );
            v12 = a1;
          }
        }
      }
      else
      {
        if ( a7 != 2 )
        {
          return;
        }
        v21 = v27.Count;
        if ( v25.Count < v27.Count )
        {
          v21 = v25.Count;
        }
        for ( i = 0; i < v21; ++i )
        {
          if ( (v25.Bitmap[i] & v27.Bitmap[i]) != 0 )
          {
            goto LABEL_18;
          }
        }
      }
      if ( a10 && *a10 || a9 && (unsigned int)RtlpAndAffinityExNoResult(a9, a2) )
      {
        RtlpAndAffinityEx(v12, a2, &v26, v26.Size);
        NextProcessorIndex = PpmParkSeedToIndex(&v26.Count, a4);
        if ( a9 )
        {
          RtlSubtractAffinityEx(a9, a2, a9);
        }
        if ( a10 )
        {
          *a10 = 0;
        }
      }
      v19 = KeFindNextProcessorIndexEx(&v25.Count, NextProcessorIndex);
      v20 = (struct _KPRCB *)KeGetPrcb(v19);
      KeGetTopologySiblingAffinityForProcessor(v20, a6, &v27.Count);
LABEL_18:
      RtlpCopyAffinityEx(a2, a2->Size, &v27);
    }
  }
}
