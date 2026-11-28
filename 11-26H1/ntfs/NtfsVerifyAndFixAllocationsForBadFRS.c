/*
 * XREFs of NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BBA64
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400B9FA0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairVolumeBitmap @ 0x1400F19CC (NtfsRepairVolumeBitmap.c)
 *     NtfsRunIsClearOrSet @ 0x140148EB0 (NtfsRunIsClearOrSet.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAndFixAllocationsForBadFRS(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rdi
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  char *v10; // r12
  int v11; // eax
  __int64 v12; // r15
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rbx
  char *v16; // r9
  size_t v17; // r8
  char *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int16 v21; // ax
  __int64 v22; // r9
  __int64 v23; // rbx
  __int64 v24; // r15
  int IsClearOrSet; // eax
  int v26; // eax
  __int64 v27; // rbx
  __int64 v29; // r12
  __int16 *v30; // rbx
  size_t v31; // rax
  size_t v32; // r15
  __int16 *PoolWithTag; // rax
  __int16 *v34; // r15
  __int64 v35; // [rsp+20h] [rbp-C8h]
  __int64 v36; // [rsp+28h] [rbp-C0h]
  __int64 v37; // [rsp+40h] [rbp-A8h] BYREF
  __int16 v38; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-98h]
  __int64 v40; // [rsp+58h] [rbp-90h] BYREF
  __int64 v41; // [rsp+60h] [rbp-88h]
  __int64 v42; // [rsp+68h] [rbp-80h]
  unsigned int v43; // [rsp+70h] [rbp-78h]
  __int64 v44; // [rsp+78h] [rbp-70h]
  __int64 v45; // [rsp+80h] [rbp-68h]
  __int64 v46; // [rsp+88h] [rbp-60h]
  unsigned __int64 v47; // [rsp+90h] [rbp-58h]
  __int64 v48; // [rsp+98h] [rbp-50h]
  __int64 v49; // [rsp+A0h] [rbp-48h]
  __int64 v50; // [rsp+A8h] [rbp-40h]
  __int64 v51; // [rsp+F0h] [rbp+8h]
  unsigned int v52; // [rsp+F8h] [rbp+10h]

  v41 = *(_QWORD *)(a1 + 104);
  v49 = v41;
  v52 = 0;
  for ( i = a2 + *(unsigned __int16 *)(a2 + 20); *(_DWORD *)i != -1; i += *(unsigned int *)(i + 4) )
  {
    if ( *(_BYTE *)(i + 8) )
    {
      v44 = 0LL;
      v8 = i + *(unsigned int *)(i + 4);
      v47 = v8;
      v9 = *(_QWORD *)(i + 16);
      v42 = v9;
      v45 = 0LL;
      v10 = (char *)(i + *(unsigned __int16 *)(i + 32));
      while ( 1 )
      {
        v11 = *v10;
        if ( !*v10 )
          break;
        v12 = v9;
        v39 = v9;
        v13 = v11;
        v14 = v11 & 0xF;
        v15 = (v13 >> 4) & 0xF;
        v16 = v10 + 1;
        if ( (unsigned int)v14 > 8
          || (unsigned int)v15 > 8
          || (unsigned __int64)&v16[(unsigned int)v14 + 1 + (unsigned int)v15] > v8
          || (v10 = &v16[v14], v16[v14 - 1] < 0) )
        {
          LODWORD(v51) = *(_DWORD *)(a2 + 44);
          v21 = *(_WORD *)(a2 + 42);
          HIWORD(v51) = 0;
          *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
          v22 = (unsigned int)((_DWORD)v16 - i);
          goto LABEL_40;
        }
        v37 = 0LL;
        memmove(&v37, v16, (unsigned int)v14);
        v9 = v37 + v42;
        v42 += v37;
        v8 = v47;
        if ( (_DWORD)v15 )
        {
          v17 = (unsigned int)v15;
          v18 = &v10[v15];
          v19 = 0LL;
          if ( *(v18 - 1) < 0 )
            v19 = -1LL;
          v37 = v19;
          memmove(&v37, v10, v17);
          v10 = v18;
          v20 = v37 + v45;
          v45 = v20;
          if ( v42 + v20 - v12 - 1 >= *(_QWORD *)(v41 + 296) )
          {
            LODWORD(v51) = *(_DWORD *)(a2 + 44);
            v21 = *(_WORD *)(a2 + 42);
            HIWORD(v51) = 0;
            *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
            v22 = (unsigned int)((_DWORD)v18 - i);
LABEL_40:
            WORD2(v51) = v21;
            LODWORD(v36) = *(unsigned __int16 *)(i + 14);
            LODWORD(v35) = *(_DWORD *)i;
            NtfsRepairLogAddMsg(a4, 27138LL, L"%x%x%x%I64x", v22, v35, v36, v51);
            return 0;
          }
          v23 = v20;
          v37 = v20;
          v24 = v42 - v39;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v41 + 72), 0);
          do
          {
            v40 = 0LL;
            IsClearOrSet = NtfsRunIsClearOrSet(a1, v41, v23, v24, 1, (__int64)&v40);
            if ( IsClearOrSet == -1073741779 )
            {
              v39 += v40 - v23;
              v48 = v39;
              v37 = v40;
              v24 -= v40 - v23;
              v46 = v24;
              v26 = NtfsRunIsClearOrSet(a1, v41, v40, v24, 0, (__int64)&v40);
              if ( v26 == -1073741791 )
              {
                v27 = v40 - v37;
              }
              else
              {
                if ( v26 == -1073741738 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x2E19E5u);
                  NtfsRaiseStatusInternal(a1, 3221225864LL, 0LL, 0LL, 3021285LL);
                }
                if ( v26 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E19EAu);
                  NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3021290LL);
                }
                v27 = v24;
              }
            }
            else
            {
              if ( IsClearOrSet < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E19F8u);
                NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3021304LL);
              }
              v24 = 0LL;
              v46 = 0LL;
              v27 = 0LL;
            }
            if ( v27 > 0 )
            {
              v43 = ++v52;
              if ( v52 > 0x80 )
              {
                v52 = 0;
                v43 = 0;
                *(_DWORD *)(a4 + 12) |= 1u;
                *(_QWORD *)(a3 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a3, a4);
              }
              NtfsRepairVolumeBitmap(a1, &v37, v27);
              v44 += v27;
              v50 = v44;
              v39 += v27;
              v48 = v39;
              v37 += v27;
              v24 -= v27;
              v46 = v24;
            }
            v23 = v37;
          }
          while ( v24 > 0 );
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v41 + 72) + 184LL), 0);
          v9 = v42;
          v8 = v47;
        }
      }
      v29 = v44;
      if ( v44 )
      {
        v38 = 0;
        v30 = 0LL;
        v31 = *(unsigned __int8 *)(i + 9);
        *(_DWORD *)(a4 + 12) |= 1u;
        if ( (_BYTE)v31 )
        {
          v32 = v31;
          PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)512, 2 * v31 + 2, 0x4846744Eu);
          v30 = PoolWithTag;
          if ( PoolWithTag )
          {
            memmove(PoolWithTag, (const void *)(i + *(unsigned __int16 *)(i + 10)), v32 * 2);
            v30[v32] = 0;
          }
        }
        v34 = &v38;
        if ( v30 )
          v34 = v30;
        *(_QWORD *)(a4 + 96) |= 0x10000000uLL;
        LODWORD(v36) = *(unsigned __int16 *)(i + 14);
        LODWORD(v35) = *(_DWORD *)i;
        NtfsRepairLogAddMsg(a4, 25012LL, L"%I64x%x%x%ls%I64x", *(_QWORD *)(a2 + 32), v35, v36, v34, v29);
        if ( v34 != &v38 )
          ExFreePoolWithTag(v34, 0);
      }
    }
  }
  return 1;
}
