/*
 * XREFs of RtlpHpLfhSubsegmentDelayFreeListProcess
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerFreeListProcess
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpLfhBlockBitmapInitialize
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentDelayFreeListBatch
 *     RtlpHpLfhSubsegmentSetWitheldBlocks
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseLockShared
 *     RtlpLogHeapFailure
 */

char __fastcall RtlpHpLfhSubsegmentDelayFreeListProcess(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // r14
  int v4; // ecx
  unsigned __int64 v6; // r11
  __int16 v7; // si
  unsigned int v8; // ebx
  signed __int64 v9; // rax
  unsigned __int64 v10; // rcx
  int v11; // edx
  unsigned __int16 v12; // bx
  unsigned int v13; // r8d
  unsigned __int64 v14; // r13
  char v15; // cl
  __int64 v16; // r8
  unsigned __int64 v17; // r10
  char *v18; // r9
  __int64 v19; // rsi
  int v20; // edx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rdx
  signed __int64 v25; // rdx
  signed __int16 v26; // ax
  unsigned int v27; // ebx
  __int64 v28; // rdx
  int v29; // r12d
  __int64 v30; // rax
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rbp
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdi
  unsigned int v35; // ecx
  int v36; // edi
  unsigned int v37; // ebp
  __int64 v38; // rbx
  __int64 v39; // r9
  unsigned __int64 v40; // r8
  unsigned __int64 v41; // rdx
  _WORD *v42; // rax
  __int64 v43; // r14
  volatile signed __int64 *v44; // rcx
  int v45; // edx
  _WORD *i; // r14
  __int16 v47; // cx
  _WORD *v48; // rax
  char v49; // cl
  unsigned int v50; // edi
  unsigned int v51; // ebx
  int v52; // r9d
  int v53; // eax
  unsigned __int64 v54; // rcx
  __int64 v57; // rdx
  bool v58; // zf
  __int64 v59; // rcx
  int v61; // [rsp+30h] [rbp-68h]
  unsigned int v62; // [rsp+34h] [rbp-64h]
  int v63; // [rsp+38h] [rbp-60h]
  __int16 v64; // [rsp+3Ch] [rbp-5Ch]
  unsigned __int64 v65; // [rsp+40h] [rbp-58h]
  unsigned __int64 v66; // [rsp+48h] [rbp-50h]
  char v68; // [rsp+A8h] [rbp+10h]
  char v69; // [rsp+B0h] [rbp+18h]
  unsigned __int16 v70; // [rsp+B8h] [rbp+20h]

  v3 = a1;
  v4 = *(unsigned __int16 *)(a2 + 34);
  v6 = a2 >> 12;
  v7 = HIWORD(a3);
  v8 = qword_140E278C8 ^ *(_DWORD *)(a2 + 40) ^ (a2 >> 12);
  v65 = a2 >> 12;
  v64 = HIWORD(a3);
  if ( v4 != HIWORD(a3) + *(unsigned __int16 *)(a2 + 32) || *(_BYTE *)(a2 + 39) != 1 )
  {
    LOBYTE(v9) = *(_BYTE *)(a2 + 51) & 1;
    v10 = a2 + ((unsigned __int64)v8 >> 16);
    v11 = (unsigned __int16)v8;
    v68 = v9;
    v63 = (unsigned __int16)v8;
    v66 = a2 + ((unsigned __int64)v8 >> 16);
    if ( *(_BYTE *)(a2 + 39) == 1 && !(_BYTE)v9 )
    {
      LODWORD(v9) = *(unsigned __int8 *)(a2 + 24) - 8;
      if ( HIWORD(a3) > (unsigned int)v9 )
      {
        LOBYTE(v9) = RtlpHpLfhSubsegmentDelayFreeListBatch(
                       (__int64 *)v3,
                       a2,
                       a3,
                       a2 + ((unsigned __int64)v8 >> 16),
                       (unsigned __int16)v8);
        *(_WORD *)(a2 + 32) += v7;
        return v9;
      }
    }
    v12 = a3;
    if ( !(_WORD)a3 )
    {
      goto LABEL_14;
    }
LABEL_4:
    v13 = v12 - 1;
    v62 = v13;
    v14 = v10 + v11 * v13;
    v12 = *(_WORD *)v14;
    v70 = *(_WORD *)v14;
    if ( *(_DWORD *)(v14 + 8) != ((unsigned int)v14 ^ HIDWORD(*(_QWORD *)(v3 + 80)) ^ __ROL4__(
                                                                                        *(_DWORD *)v14 ^ *(_QWORD *)(v3 + 80),
                                                                                        *(_WORD *)v14)) )
    {
      RtlpLogHeapFailure(23, v3, v14, a2, v13, 0LL);
      NT_ASSERT("0");
    }
    if ( v68 )
    {
      goto LABEL_9;
    }
    if ( *(_BYTE *)(a2 + 39) <= 1u )
    {
      goto LABEL_9;
    }
    v15 = *(_BYTE *)(a2 + 38);
    v16 = (unsigned int)(v14 - a2) >> 12 >> v15;
    v17 = a2 + 8LL * *(unsigned __int8 *)(a2 + 24);
    v18 = (char *)(v17 + 2 * v16);
    _m_prefetchw(v18);
    LODWORD(v19) = -1;
    v20 = 0;
    v21 = v17
        + 2
        * (v16
         + (((_DWORD)v14 - (_DWORD)a2 - 1 + (unsigned int)(unsigned __int16)(qword_140E278C8 ^ *(_WORD *)(a2 + 40) ^ v6)) >> 12 >> v15)
         - (unsigned int)v16
         + 1);
    if ( (unsigned __int64)v18 >= v21 )
    {
      goto LABEL_9;
    }
    do
    {
      v26 = _InterlockedDecrement16((volatile signed __int16 *)v18);
      if ( v26 )
      {
        if ( v26 == -1 )
        {
          --v20;
        }
      }
      else
      {
        ++v20;
        if ( (_DWORD)v19 == -1 )
        {
          v19 = (__int64)&v18[-v17] >> 1;
        }
      }
      v18 += 2;
    }
    while ( (unsigned __int64)v18 < v21 );
    if ( v20 )
    {
      v53 = (v20 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(v3 + 66) + v3 + 24), v53);
      if ( v53 > 0 )
      {
        v54 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
        if ( !*(_BYTE *)(v54 + v3 + 92) )
        {
          *(_BYTE *)(v54 + v3 + 92) = 1;
          if ( !(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v3 + 56LL) + 1LL) == 1
               ? ExpHpGCScheduledNonPaged
               : ExpHpGCScheduledPaged) )
          {
            RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)v3 + 56LL));
          }
        }
      }
    }
    if ( (_DWORD)v19 == -1 )
    {
      goto LABEL_9;
    }
    v27 = *(unsigned __int8 *)(v3 + 74);
    if ( (int)v19 < 0 )
    {
      LODWORD(v19) = 1;
      v29 = 1;
    }
    else
    {
      v28 = *(_QWORD *)v3;
      v29 = 0;
      if ( (*(_BYTE *)(*(_QWORD *)v3 + 13LL) & 8) == 0 )
      {
        v30 = *(__int16 *)(v28 + 22);
        v31 = *(_QWORD *)(v30 + v28 + 8);
        v32 = *(_QWORD *)(v30 + v28 + 16) + *(_QWORD *)(v30 + v28 + 24);
        v33 = v31 >> *(_BYTE *)(v28 + 11);
        if ( v33 <= 8 )
        {
          v33 = 8LL;
        }
        v34 = v31 >> *(_BYTE *)(v28 + 12);
        if ( v34 <= 8 )
        {
          v34 = 8LL;
        }
        if ( v32 <= v33 || (int)RtlpHpEnvCompactionSchedule(*(_QWORD *)(v28 + 56)) >= 0 && v32 <= v34 )
        {
LABEL_47:
          v12 = v70;
          goto LABEL_9;
        }
      }
    }
    v35 = *(unsigned __int8 *)(a2 + 39);
    v36 = 0;
    v69 = -1;
    v37 = v27;
    v61 = 0;
    if ( (unsigned int)v19 >= v35 )
    {
      goto LABEL_47;
    }
    v38 = a1;
    while ( 1 )
    {
      v39 = 8LL * *(unsigned __int8 *)(a2 + 24);
      v40 = v39 + a2;
      v41 = v39 + a2 + 2LL * (unsigned __int8)v35;
      v42 = (_WORD *)(v39 + a2 + 2LL * (unsigned int)v19);
      if ( *v42 )
      {
        if ( (unsigned __int64)v42 >= v41 )
        {
          goto LABEL_44;
        }
        while ( *v42 )
        {
          if ( (unsigned __int64)++v42 >= v41 )
          {
            goto LABEL_44;
          }
        }
        v19 = (__int64)((__int64)v42 - v40) >> 1;
      }
      else
      {
        v47 = *(v42 - 1);
        v48 = v42 - 1;
        if ( !v47 )
        {
          while ( !*--v48 )
          {
            ;
          }
        }
        v42 = v48 + 1;
      }
      for ( i = (_WORD *)(a2 + (v39 | 2) + 2LL * (unsigned int)v19); (unsigned __int64)i < v41; ++i )
      {
        if ( *i )
        {
          break;
        }
      }
      v19 = (__int64)((__int64)v42 - v40) >> 1;
      if ( (_DWORD)v19 == -1 )
      {
LABEL_44:
        if ( !v36 )
        {
          v3 = a1;
          goto LABEL_47;
        }
LABEL_45:
        v3 = a1;
        v44 = (volatile signed __int64 *)(a2 + 56);
        v45 = *(unsigned __int8 *)(a1 + 65);
        if ( v36 == 2 )
        {
          RtlpHpReleaseLockExclusive(v44, v45, v69);
          goto LABEL_47;
        }
        RtlpHpReleaseLockShared((volatile signed __int32 *)v44, v45, v69);
        v12 = v70;
LABEL_9:
        v22 = (unsigned __int64)v62 >> 6;
        v23 = __ROL8__(-2LL, v62 & 0x3F);
        v24 = ~v23;
        if ( v68 )
        {
          v59 = *(_QWORD *)(a2 + 8 * v22 + 64);
          LOBYTE(v9) = v23 & v59;
          *(_QWORD *)(a2 + 8 * v22 + 64) = v23 & v59;
          v25 = v59 & v24;
        }
        else
        {
          _m_prefetchw((const void *)(a2 + 8 * v22 + 64));
          v9 = _InterlockedAnd64((volatile signed __int64 *)(a2 + 8 * v22 + 64), v23);
          v25 = v9 & v24;
        }
        if ( !v25 )
        {
          RtlpLogHeapFailure(17, *(_QWORD *)v3, v14, a2, v62, 0LL);
          NT_ASSERT("0");
        }
        v10 = v66;
        v11 = v63;
        LOWORD(v6) = v65;
        if ( !v12 )
        {
          v7 = v64;
          goto LABEL_14;
        }
        goto LABEL_4;
      }
      v43 = i - v42;
      if ( (unsigned int)v43 >= v37 )
      {
        if ( !v36 )
        {
          v36 = 2;
          v61 = 2;
          v69 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a2 + 56), *(unsigned __int8 *)(v38 + 65));
          goto LABEL_43;
        }
        v49 = *(_BYTE *)(a2 + 38);
        v50 = (_DWORD)v19 << 12 << v49;
        v51 = (_DWORD)v43 << 12 << v49;
        guard_dispatch_icall_no_overrides(*(_QWORD *)a1, a2 + v50, v51);
        v52 = v51;
        v38 = a1;
        RtlpHpLfhSubsegmentDecBlockCounts((__int16 *)a1, a2, v50, v52);
        v36 = v61;
        if ( !v29 )
        {
          goto LABEL_45;
        }
      }
      else if ( !v29 )
      {
        goto LABEL_44;
      }
      LODWORD(v19) = v43 + v19;
LABEL_43:
      v35 = *(unsigned __int8 *)(a2 + 39);
      if ( (unsigned int)v19 >= v35 )
      {
        goto LABEL_44;
      }
    }
  }
  LOBYTE(v9) = RtlpHpLfhBlockBitmapInitialize((void *)(a2 + 64), v4 + (unsigned int)*(unsigned __int8 *)(a2 + 37));
  v58 = *(_BYTE *)(a2 + 37) == 0;
  *(_BYTE *)(a2 + 36) = 0;
  if ( v58 )
  {
LABEL_14:
    *(_WORD *)(a2 + 32) += v7;
  }
  else
  {
    LOBYTE(v9) = RtlpHpLfhSubsegmentSetWitheldBlocks(
                   a2 + 64,
                   v57,
                   v3 + ((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6),
                   v8,
                   HIBYTE(*(unsigned __int16 *)(a2 + 38)) << 12 << *(_WORD *)(a2 + 38));
    *(_WORD *)(a2 + 32) += v7;
  }
  return v9;
}
