/*
 * XREFs of RtlpHpLfhOwnerRunMaintenance
 * Callers:
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentConstructCommitState
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentReformatCheck
 */

void __fastcall RtlpHpLfhOwnerRunMaintenance(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r14
  int v7; // ebp
  __int64 *v8; // r15
  __int64 v10; // r10
  int v11; // r15d
  __int64 v12; // rsi
  _WORD *v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // r12d
  __int64 *v17; // r8
  int v18; // r9d
  unsigned int v19; // r8d
  unsigned int v20; // edx
  unsigned int v21; // ecx
  unsigned int v22; // eax
  char v23; // cl
  unsigned int v24; // eax
  unsigned int v25; // r8d
  __int64 v26; // rcx
  size_t v27; // r8
  _WORD *v28; // rdi
  __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  __int64 v32; // rsi
  _WORD *v33; // rdi
  bool v34; // zf
  __int64 *v35; // r8
  __int64 *v36; // r8
  __int64 v37; // r8
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 **v40; // rcx
  __int64 **v41; // r8
  __int64 **v42; // rax
  int v43; // [rsp+30h] [rbp-58h] BYREF
  int v44; // [rsp+34h] [rbp-54h] BYREF
  unsigned int v45; // [rsp+38h] [rbp-50h]
  __int64 v46; // [rsp+40h] [rbp-48h]
  __int16 v48; // [rsp+98h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 24);
  v5 = a2 + 24;
  v7 = a4 & 1;
  v8 = a3;
  v10 = a1;
  if ( v4 != a2 + 24 )
  {
    v11 = a4 & 4;
    do
    {
      v12 = *(_QWORD *)v4;
      if ( *(unsigned __int16 *)(v4 + 18) + *(unsigned __int16 *)(v4 + 32)
        || ((*(_BYTE *)a2 & 1) != 0 || (v4 ^ *(_QWORD *)(a2 + 56)) - 1 > 0xFFE)
        && (v31 = RtlpHpLfhOwnerMoveSubsegment(v10, (char *)a2, (__int64 *)v4, 1, 0), v10 = a1, !v31) )
      {
        if ( v7 && *(_WORD *)(v4 + 18)
          || (v13 = (_WORD *)(v4 + 34),
              *(unsigned __int16 *)(v4 + 18) + *(unsigned __int16 *)(v4 + 32) == *(unsigned __int16 *)(v4 + 34)) )
        {
          v13 = (_WORD *)(v4 + 34);
          if ( *(_WORD *)(v4 + 18) )
          {
            v46 = 0LL;
            LODWORD(v46) = _InterlockedExchange((volatile __int32 *)(v4 + 16), 0);
            RtlpHpLfhSubsegmentDelayFreeListProcess(v10, v4, v46);
          }
        }
        if ( *(_WORD *)(v4 + 32) == *v13 )
        {
          RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v4, 3, 0);
          v37 = *a3;
          if ( *(__int64 **)(*a3 + 8) != a3 )
          {
            goto LABEL_48;
          }
          *(_QWORD *)v4 = v37;
          *(_QWORD *)(v4 + 8) = a3;
          *(_QWORD *)(v37 + 8) = v4;
          *a3 = v4;
        }
        else if ( v11
               && *(_BYTE *)(v4 + 39) == 1
               && *(_BYTE *)(v4 + 38)
               && ((*(_BYTE *)a2 & 1) != 0 || (v4 ^ *(_QWORD *)(a2 + 56)) - 1 > 0xFFE) )
        {
          v18 = *(unsigned __int8 *)(v4 + 38);
          v19 = 4096 << *(_BYTE *)(v4 + 38);
          v43 = 0;
          LODWORD(v46) = 0;
          if ( (RtlpHpAppCompatFlags & 2) != 0 )
          {
            v22 = v19;
          }
          else
          {
            LODWORD(v46) = 0;
            v20 = 2 * (unsigned __int16)(qword_1801C3EC8 ^ *(_WORD *)(v4 + 40) ^ (v4 >> 12));
            if ( ((v20 - 1) & v20) != 0 )
            {
              _BitScanReverse(&v21, v20);
              v20 = 1 << (v21 + 1);
            }
            if ( v20 <= 0x1000 )
            {
              v20 = 4096;
            }
            v22 = v19 >> 6;
            if ( v20 > v19 >> 6 )
            {
              v22 = v20;
            }
            if ( v22 >= v19 )
            {
              v22 = v19;
            }
          }
          _BitScanForward(&v22, v22 >> 12);
          v45 = v22;
          if ( v22 != v18 )
          {
            v23 = v22;
            v24 = (unsigned __int16)*v13;
            v25 = v19 >> 12 >> v23;
            v26 = v25 * *(unsigned __int16 *)(v4 + 32);
            LODWORD(v46) = v25;
            if ( (unsigned int)v26 >= v24 )
            {
              v44 = 0;
              if ( (unsigned int)RtlpHpLfhSubsegmentReformatCheck(v26, v4, &v44, &v43) )
              {
                HIBYTE(v48) = v46;
                v27 = 2LL * (unsigned int)v46;
                LOBYTE(v48) = v45;
                *(_WORD *)(v4 + 38) = v48;
                v28 = (_WORD *)(v4 + 8LL * *(unsigned __int8 *)(v4 + 24));
                memset_thunk_772440563353939046(v28, 0, v27);
                RtlpHpLfhSubsegmentConstructCommitState(v29, v4, (_QWORD *)(v4 + 64), v28);
                v30 = RtlpHpLfhSubsegmentCountEmptyUnits(v4);
                if ( v30 )
                {
                  RtlpHpLfhContextUpdateFreeCommitCount(
                    a1,
                    v4,
                    (unsigned __int64)(unsigned int)(v30 << 12 << *(_BYTE *)(v4 + 38)) >> 12);
                }
              }
            }
          }
        }
        v10 = a1;
      }
      v4 = v12;
    }
    while ( v12 != v5 );
    v8 = a3;
  }
  v14 = _InterlockedExchange64((volatile __int64 *)(a2 + 8), 0LL);
  if ( v14 )
  {
    while ( 1 )
    {
      v32 = *(_QWORD *)(v14 + 24);
      if ( v7 && *(_WORD *)(v14 + 18)
        || (v33 = (_WORD *)(v14 + 32),
            *(unsigned __int16 *)(v14 + 18) + *(unsigned __int16 *)(v14 + 32) == *(unsigned __int16 *)(v14 + 34)) )
      {
        v33 = (_WORD *)(v14 + 32);
        if ( *(_WORD *)(v14 + 18) )
        {
          RtlpHpLfhSubsegmentDelayFreeListProcess(v10, v14, _InterlockedExchange((volatile __int32 *)(v14 + 16), 0));
        }
      }
      v34 = *v33 == *(_WORD *)(v14 + 34);
      v15 = a1;
      if ( v34 )
      {
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v14, 3, 0);
        v38 = *v8;
        if ( *(__int64 **)(*v8 + 8) != v8 )
        {
          goto LABEL_48;
        }
        *(_QWORD *)v14 = v38;
        *(_QWORD *)(v14 + 8) = v8;
        *(_QWORD *)(v38 + 8) = v14;
        *v8 = v14;
      }
      else if ( !(unsigned int)RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v14, 0, 0) )
      {
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, v35, 3, 0);
        v36 = (__int64 *)v8[1];
        if ( (__int64 *)*v36 != v8 )
        {
          goto LABEL_48;
        }
        *(_QWORD *)v14 = v8;
        *(_QWORD *)(v14 + 8) = v36;
        *v36 = v14;
        v8[1] = v14;
      }
      v14 = v32 & 0xFFFFFFFFFFFFF000uLL;
      if ( (v32 & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        break;
      }
      v10 = a1;
    }
  }
  else
  {
    v15 = a1;
  }
  v16 = a4 & 2;
  do
  {
    if ( (__int64 *)*v8 == v8 )
    {
      return;
    }
    v17 = (__int64 *)v8[1];
    if ( *((_WORD *)v17 + 16) == *((_WORD *)v17 + 17) )
    {
      if ( v16 )
      {
        return;
      }
    }
    v39 = *v17;
    if ( *(__int64 **)(*v17 + 8) != v17 )
    {
      goto LABEL_48;
    }
    v40 = (__int64 **)v17[1];
    if ( *v40 != v17 )
    {
      goto LABEL_48;
    }
    *v40 = (__int64 *)v39;
    *(_QWORD *)(v39 + 8) = v40;
  }
  while ( (unsigned int)RtlpHpLfhOwnerMoveSubsegment(v15, (char *)a2, v17, 0, 0) );
  v42 = (__int64 **)v8[1];
  if ( *v42 != v8 )
  {
LABEL_48:
    __fastfail(3u);
  }
  *v41 = v8;
  v41[1] = (__int64 *)v42;
  *v42 = (__int64 *)v41;
  v8[1] = (__int64)v41;
}
