/*
 * XREFs of TxfRebuildWriteFileIsolationDuringRecovery @ 0x14010C3AC
 * Callers:
 *     TxfCLRAndUndoWriteFile @ 0x140108438 (TxfCLRAndUndoWriteFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1401052FC (TxfDirectlyAllocateTopsRange.c)
 *     TxfInsertNewTopsRange @ 0x140105F64 (TxfInsertNewTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfRebuildWriteFileIsolationDuringRecovery(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r13
  __int64 v9; // r14
  ULONG i; // r9d
  __m128i *v11; // rax
  __int64 *v12; // rbx
  PVOID v13; // rax
  char v14; // cl
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __m128i *v19; // r10
  unsigned int v20; // edi
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  __m128i v23; // xmm2
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // r10d
  int v27; // r9d
  int v28; // r10d
  unsigned int v29; // r8d
  _BYTE *inserted; // rax
  char v31; // cl
  __int64 v32; // rdi
  __int64 v33; // r10
  unsigned int v34; // edi
  __int64 j; // r8
  unsigned int v36; // ecx
  BOOLEAN NewElement; // [rsp+41h] [rbp-217h] BYREF
  char v38; // [rsp+42h] [rbp-216h]
  unsigned int v39; // [rsp+44h] [rbp-214h]
  PVOID Entry; // [rsp+48h] [rbp-210h] BYREF
  __int64 v41; // [rsp+50h] [rbp-208h] BYREF
  ULONG DeleteCount; // [rsp+58h] [rbp-200h] BYREF
  PVOID RestartKey; // [rsp+60h] [rbp-1F8h] BYREF
  __int64 v44; // [rsp+68h] [rbp-1F0h]
  __m128i *v45; // [rsp+70h] [rbp-1E8h]
  __int64 v46; // [rsp+78h] [rbp-1E0h]
  __m128i v47; // [rsp+80h] [rbp-1D8h]
  __m128i v48; // [rsp+90h] [rbp-1C8h]
  __m128i v49; // [rsp+A0h] [rbp-1B8h]
  int v50; // [rsp+B0h] [rbp-1A8h]
  __int64 v51; // [rsp+B8h] [rbp-1A0h]
  __int32 *v52; // [rsp+C0h] [rbp-198h]
  __m128i *v53; // [rsp+C8h] [rbp-190h]
  __m128i v54; // [rsp+D0h] [rbp-188h]
  _OWORD v55[19]; // [rsp+E0h] [rbp-178h] BYREF

  v51 = a2;
  memset(v55, 0, 0x124uLL);
  v8 = *(_QWORD *)(a2 + 208);
  DeleteCount = 0;
  RestartKey = 0LL;
  v45 = 0LL;
  v54 = 0LL;
  v44 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0;
  v38 = 0;
  NewElement = 0;
  v41 = 0LL;
  v46 = 0LL;
  Entry = ExAllocateFromLookasideListEx(&TxfTopsRangeEntryLookasideList);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  TxfRebuildTxfStructuresForRecovery(a1, a3, a2, &v41);
  v46 = *(_QWORD *)(*(_QWORD *)(a3 + 528) + 56LL);
  v9 = v46;
  ExReleaseResourceLite(*(PERESOURCE *)(v41 + 136));
  v41 = 0LL;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  v38 = 1;
  for ( i = 0; ; i = 1 )
  {
    v11 = (__m128i *)RtlEnumerateGenericTableLikeADirectory(
                       (PRTL_AVL_TABLE)(v9 + 152),
                       (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                       a4,
                       i,
                       &RestartKey,
                       &DeleteCount,
                       a4);
    v12 = (__int64 *)v11;
    v45 = v11;
    if ( !v11 )
      break;
    v16 = *(_QWORD *)a4;
    v17 = v11->m128i_i64[0];
    if ( v11->m128i_i64[0] >= *(_QWORD *)a4 )
    {
      v32 = a4[6];
      v33 = v11->m128i_i64[1];
      if ( v16 + v32 >= v17 + (unsigned __int64)v11[1].m128i_u32[2] )
      {
        if ( v33 != *((_QWORD *)a4 + 1) )
        {
          TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v33, v11[1].m128i_u32[2], (_DWORD **)&Entry, 0LL);
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), v12);
        }
      }
      else
      {
        v34 = v16 + v32 - v17;
        TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v33, v34, (_DWORD **)&Entry, 0LL);
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v39 = j;
          v36 = *((_DWORD *)v12 + 6) - v34;
          if ( (unsigned int)j >= 8 * v36 )
            break;
          *((_WORD *)&v55[2] + j + 2) = *((_WORD *)&v12[2 * v34 + 4] + (unsigned int)j + 2);
        }
        v12[1] += v34;
        *v12 += v34;
        *((_DWORD *)v12 + 6) = v36;
        *((_DWORD *)v12 + 8) -= v34 << 12;
      }
    }
    else
    {
      v18 = v11[1].m128i_u32[2];
      v52 = &v11[1].m128i_i32[2];
      v19 = v11 + 2;
      v53 = v11 + 2;
      v20 = v16 - v17;
      if ( v16 + (unsigned __int64)a4[6] >= v17 + v18 )
      {
        TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v11->m128i_i64[1] + v20, v18 - v20, (_DWORD **)&Entry, 0LL);
        *v52 = v20;
        v53->m128i_i32[0] = v20 << 12;
      }
      else
      {
        v21 = *v11;
        v54 = v21;
        v47 = v21;
        v48 = v11[1];
        v22 = v48;
        v49 = v11[2];
        v23 = v49;
        v24 = v11[3].m128i_u32[0];
        v44 = v24;
        v50 = v24;
        *((_DWORD *)v12 + 6) = v20;
        v19->m128i_i32[0] = v20 << 12;
        v55[0] = v21;
        v55[1] = v22;
        v55[2] = v23;
        LODWORD(v55[3]) = v24;
        v25 = a4[6];
        v26 = _mm_cvtsi128_si32(_mm_srli_si128(v22, 8));
        v27 = v26 - v25 - *((_DWORD *)v12 + 6);
        DWORD2(v55[1]) = v27;
        LODWORD(v55[2]) = _mm_cvtsi128_si32(v23) - ((_DWORD)v25 << 12) - (*((_DWORD *)v12 + 6) << 12);
        *(_QWORD *)&v55[0] = v25 + *(_QWORD *)a4;
        *((_QWORD *)&v55[0] + 1) = v12[1] + v25 + *((unsigned int *)v12 + 6);
        v28 = v26 - v27;
        v29 = 0;
        v39 = 0;
        while ( v29 < 8 * v27 )
        {
          *((_WORD *)&v55[2] + v29 + 2) = *((_WORD *)&v12[2 * v28 + 4] + v29 + 2);
          v39 = ++v29;
          v27 = DWORD2(v55[1]);
        }
        inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), v55, 16 * (v27 - 1) + 52, &NewElement);
        inserted[30] |= 1u;
        v31 = inserted[30] | 8;
        inserted[30] = v31;
        inserted[30] = v31 | 0x20;
        TxfInsertNewTopsRange(
          *(_QWORD *)(v8 + 16),
          v9,
          v12[1] + *((unsigned int *)v12 + 6),
          a4[6],
          (_DWORD **)&Entry,
          0LL);
      }
    }
  }
  RestartKey = 0LL;
  v13 = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), a4, 16 * (a4[6] - 1) + 52, &NewElement);
  *((_BYTE *)v13 + 30) |= 1u;
  v14 = *((_BYTE *)v13 + 30) | 0x10;
  *((_BYTE *)v13 + 30) = v14;
  *((_BYTE *)v13 + 30) = v14 | 0x20;
  TxfDirectlyAllocateTopsRange(*(_QWORD *)(v51 + 208), v9, *((_QWORD *)v13 + 1), *((_DWORD *)v13 + 6), 0);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  if ( Entry )
    ExFreeToLookasideListEx(&TxfTopsRangeEntryLookasideList, Entry);
  return 0LL;
}
