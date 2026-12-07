/*
 * XREFs of AcquireGPUResourcesFromPreferredSegmentSet
 * Callers:
 *     AcquireGpuResources
 * Callees:
 *     _guard_dispatch_icall
 *     AllowPromotionToPartition
 *     QueryFallbackSegment
 *     ValidateSegmentForAcquisitionOfResource
 */

__int64 __fastcall AcquireGPUResourcesFromPreferredSegmentSet(__int64 a1, __int64 *a2, int a3, int a4, unsigned int a5)
{
  __int64 v5; // r15
  int v7; // r9d
  __int64 *v8; // r10
  int v9; // edi
  int v10; // eax
  bool v11; // r13
  unsigned int v12; // ebp
  unsigned int v13; // r14d
  bool v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r9
  __int64 v17; // r8
  _DWORD *v18; // r10
  __int64 v19; // rax
  bool v20; // bl
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rbx
  int v28; // [rsp+20h] [rbp-68h]
  int v29; // [rsp+20h] [rbp-68h]
  __int64 v30; // [rsp+90h] [rbp+8h]
  int v33; // [rsp+A8h] [rbp+20h] BYREF

  v33 = a4;
  v5 = *a2;
  v30 = *a2;
  v7 = a3;
  v8 = a2;
  v9 = -1071775488;
  v11 = ((a3 - 3) & 0xFFFFFFFA) == 0
     && a3 != 8
     && ((v10 = **(_DWORD **)(v5 + 392), (v10 & 0x20000000) == 0) || v10 >= 0)
     && (v10 & 0x80000) == 0;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 56) + 7104LL) || v11 )
  {
    v12 = 2;
  }
  else
  {
    v12 = 0;
  }
  do
  {
    v13 = 0;
    do
    {
      v14 = ((*((_DWORD *)v8 + 12) >> (6 * v13)) & 0x20) == 0;
      if ( *((_DWORD *)v8 + 14) >= 0xA0000000 && (unsigned __int64)v8[2] >= 0x1000000 )
      {
        v14 = ((*((_DWORD *)v8 + 12) >> (6 * v13)) & 0x20) != 0;
      }
      if ( ((*((_DWORD *)v8 + 12) >> (6 * v13)) & 0x1F) != 0 )
      {
        LOWORD(v33) = ((*((_DWORD *)v8 + 12) >> (6 * v13)) & 0x1F) - 1;
        v15 = (unsigned __int16)v33;
        v9 = ValidateSegmentForAcquisitionOfResource(a1, v8, (unsigned __int16)v33, v7, 0);
        if ( v9 >= 0 )
        {
          v17 = *(_QWORD *)(a1 + 1768);
          v18 = *(_DWORD **)(v17 + 8 * v15);
          if ( (*(_BYTE *)(a1 + 572) & 0x48) != 0
            && (v18[16] & 1) != 0
            && (**(_DWORD **)(v5 + 392) & 0x8000) == 0
            && (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 6984LL) & 0x400000) == 0 )
          {
            if ( g_Feature_IntelligentCarveout )
            {
              if ( AllowPromotionToPartition(1LL, v5) )
              {
                v19 = *(unsigned __int16 *)(a1 + 158);
              }
              else
              {
                v19 = *(unsigned __int16 *)(a1 + 156);
              }
              LOWORD(v33) = v19;
              v18 = *(_DWORD **)(v17 + 8 * v19);
            }
            else
            {
              LOWORD(v33) = *(_WORD *)(a1 + 156);
              v18 = *(_DWORD **)(v17 + 8LL * (unsigned __int16)v33);
            }
          }
          v20 = v12 == 1 || v11;
          LOBYTE(v16) = v12 == 0;
          LOBYTE(v17) = v14;
          LOBYTE(v28) = v20;
          v21 = (*(__int64 (__fastcall **)(_DWORD *, __int64 *, __int64, __int64, int, int, __int64))(*(_QWORD *)v18 + 16LL))(
                  v18,
                  a2,
                  v17,
                  v16,
                  v28,
                  a3,
                  -1LL);
          v9 = v21;
          if ( !g_Feature_IntelligentCarveout )
          {
            goto LABEL_36;
          }
          if ( v21 >= 0 )
          {
            return (unsigned int)v9;
          }
          v23 = QueryFallbackSegment(a1, v30, &v33);
          if ( v23 )
          {
            LOBYTE(v25) = v12 == 0;
            LOBYTE(v24) = v14;
            LOBYTE(v29) = v20;
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64, int, int, __int64))(*(_QWORD *)v23 + 16LL))(
                   v23,
                   a2,
                   v24,
                   v25,
                   v29,
                   a3,
                   -1LL);
LABEL_36:
            if ( v9 >= 0 )
            {
              return (unsigned int)v9;
            }
          }
          if ( g_IsInternalReleaseOrDbg )
          {
            v26 = (unsigned __int16)v33;
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v22) + 24) = v26;
            WdLogGlobalForLineNumber = 2829;
          }
          v5 = v30;
        }
        v8 = a2;
        v7 = a3;
      }
      ++v13;
    }
    while ( v13 <= a5 );
    if ( v9 >= 0 )
    {
      break;
    }
    ++v12;
  }
  while ( v12 <= 2 );
  return (unsigned int)v9;
}
