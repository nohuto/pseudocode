/*
 * XREFs of AcquireGPUResourcesFromSegmentSet
 * Callers:
 *     ?VidMmAcquireTemporaryResourcesForLegacyAllocation@@YAJPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     AcquireGpuResources
 * Callees:
 *     _guard_dispatch_icall
 *     AllowPromotionToPartition
 *     QueryFallbackSegment
 *     ValidateSegmentForAcquisitionOfResource
 */

__int64 __fastcall AcquireGPUResourcesFromSegmentSet(__int64 a1, __int64 *a2, int a3, char a4, int a5, __int64 a6)
{
  __int64 v6; // r15
  char v7; // bl
  int v12; // esi
  unsigned __int16 v13; // di
  __int16 v14; // ax
  unsigned __int16 v15; // dx
  __int16 v16; // cx
  __int64 v17; // rcx
  __int64 v18; // r8
  char v19; // r9
  _DWORD *v20; // r10
  int v21; // eax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // eax
  __int64 v27; // rax
  int v28; // [rsp+20h] [rbp-48h]
  int v29; // [rsp+20h] [rbp-48h]
  unsigned __int16 v30; // [rsp+70h] [rbp+8h] BYREF

  v6 = *a2;
  v7 = 0;
  v12 = -1071775488;
  v13 = 0;
  v30 = 0;
  if ( *(_DWORD *)(a1 + 148) )
  {
    v14 = 0;
    v15 = 0;
    do
    {
      if ( a6 != -1 )
      {
        if ( a5 )
        {
          v16 = a5 - 1;
        }
        else
        {
          v16 = *(_WORD *)(a1 + 156);
        }
        if ( a5 )
        {
          v14 = v15;
        }
        if ( v14 != v16 )
        {
          goto LABEL_40;
        }
      }
      v12 = ValidateSegmentForAcquisitionOfResource(a1, a2, v13, a3, a4);
      if ( v12 < 0 )
      {
        goto LABEL_40;
      }
      v18 = *(_QWORD *)(a1 + 1768);
      v19 = *(_BYTE *)(a1 + 572);
      v20 = *(_DWORD **)(v18 + 8LL * v13);
      if ( (v19 & 0x48) != 0 && (v20[16] & 1) != 0 )
      {
        v17 = *(unsigned int *)(*(_QWORD *)(a1 + 56) + 6984LL);
        if ( (v17 & 0x400000) == 0 )
        {
          if ( a4 && ((dword_14008C6A8 & 2) != 0 || (v17 & 0x200000) != 0) )
          {
LABEL_44:
            if ( v19 < 0 )
            {
              goto LABEL_47;
            }
LABEL_45:
            if ( v13 != *(_WORD *)(a1 + 156) )
            {
LABEL_47:
              v12 = (*(__int64 (__fastcall **)(_DWORD *, __int64 *))(*(_QWORD *)v20 + 48LL))(v20, a2);
              goto LABEL_37;
            }
LABEL_46:
            v12 = -1071775488;
            goto LABEL_38;
          }
          if ( (**(_DWORD **)(v6 + 392) & 0x8000) != 0 )
          {
            if ( !a4 )
            {
              goto LABEL_24;
            }
            if ( v19 >= 0 )
            {
              goto LABEL_45;
            }
          }
          if ( g_Feature_IntelligentCarveout && !a4 && AllowPromotionToPartition(v17, v6) )
          {
            v30 = *(_WORD *)(a1 + 158);
            v13 = v30;
            v20 = *(_DWORD **)(v18 + 8LL * v30);
            goto LABEL_24;
          }
          v27 = *(unsigned __int16 *)(a1 + 156);
          v30 = v27;
          v13 = v27;
          v20 = *(_DWORD **)(v18 + 8 * v27);
        }
      }
      if ( a4 )
      {
        goto LABEL_44;
      }
LABEL_24:
      if ( v13 == *(_WORD *)(a1 + 156) && (**(_DWORD **)(v6 + 392) & 0x8000) != 0 )
      {
        goto LABEL_46;
      }
      if ( ((a3 - 3) & 0xFFFFFFFA) == 0 && a3 != 8 )
      {
        v21 = **(_DWORD **)(v6 + 392);
        if ( ((v21 & 0x20000000) == 0 || v21 >= 0) && (v21 & 0x80000) == 0 )
        {
          v7 = 1;
        }
      }
      LOBYTE(v18) = 1;
      LOBYTE(v28) = v7;
      v22 = (*(__int64 (__fastcall **)(_DWORD *, __int64 *, __int64, _QWORD, int, int, __int64))(*(_QWORD *)v20 + 16LL))(
              v20,
              a2,
              v18,
              0LL,
              v28,
              a3,
              a6);
      v12 = v22;
      if ( !g_Feature_IntelligentCarveout )
      {
        goto LABEL_36;
      }
      if ( v22 >= 0 )
      {
        return (unsigned int)v12;
      }
      v23 = QueryFallbackSegment(a1, v6, &v30);
      if ( v23 )
      {
        LOBYTE(v24) = 1;
        LOBYTE(v29) = v7;
        v25 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, _QWORD, int, int, __int64))(*(_QWORD *)v23 + 16LL))(
                v23,
                a2,
                v24,
                0LL,
                v29,
                a3,
                -1LL);
        v13 = v30;
        v12 = v25;
LABEL_36:
        v7 = 0;
LABEL_37:
        if ( v12 >= 0 )
        {
          return (unsigned int)v12;
        }
        goto LABEL_38;
      }
      v13 = v30;
      v7 = 0;
LABEL_38:
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v17) + 24) = v13;
        v7 = 0;
        WdLogGlobalForLineNumber = 3021;
      }
LABEL_40:
      v14 = ++v13;
      v15 = v13;
      v30 = v13;
    }
    while ( (unsigned int)v13 < *(_DWORD *)(a1 + 148) );
  }
  return (unsigned int)v12;
}
