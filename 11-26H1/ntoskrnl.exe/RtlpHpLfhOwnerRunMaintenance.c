/*
 * XREFs of RtlpHpLfhOwnerRunMaintenance
 * Callers:
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhPrivateSlotShutdown
 * Callees:
 *     memset_0
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentConstructCommitState
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentReformatCheck
 */

void __fastcall RtlpHpLfhOwnerRunMaintenance(__int64 *a1, __int64 a2, _QWORD *a3, char a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r14
  char v6; // r15
  int v7; // r13d
  _QWORD *v8; // r12
  __int64 v10; // r10
  int v11; // r15d
  __int64 v12; // rsi
  _WORD *v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // r15d
  __int64 *v17; // r8
  __int64 v18; // rax
  __int64 **v19; // rcx
  _QWORD *v20; // r8
  _QWORD *v21; // rax
  int v22; // eax
  int v23; // r8d
  int v24; // eax
  unsigned int v25; // r15d
  unsigned int v26; // edx
  unsigned int v27; // ecx
  unsigned int v28; // eax
  int v29; // r12d
  unsigned int v30; // r15d
  _WORD *v31; // rdi
  bool v32; // zf
  __int64 *v33; // r8
  __int64 *v34; // r8
  __int64 v35; // rsi
  _WORD *v36; // rdi
  int v37; // eax
  __int64 v38; // r8
  __int64 v39; // r8
  int v40; // [rsp+30h] [rbp-68h] BYREF
  __int64 v41; // [rsp+38h] [rbp-60h] BYREF
  int v42; // [rsp+40h] [rbp-58h]
  __int16 v44; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 24);
  v5 = a2 + 24;
  v6 = a4;
  v7 = a4 & 1;
  v8 = a3;
  v10 = (__int64)a1;
  if ( v4 != a2 + 24 )
  {
    v11 = a4 & 4;
    v42 = v11;
    do
    {
      v12 = *(_QWORD *)v4;
      if ( *(unsigned __int16 *)(v4 + 18) + *(unsigned __int16 *)(v4 + 32)
        || ((*(_BYTE *)a2 & 1) != 0 || (v4 ^ *(_QWORD *)(a2 + 56)) - 1 > 0xFFE)
        && (v22 = RtlpHpLfhOwnerMoveSubsegment(v10, (char *)a2, (__int64 *)v4, 1, 2), v10 = (__int64)a1, !v22) )
      {
        if ( v7 && *(_WORD *)(v4 + 18)
          || (v13 = (_WORD *)(v4 + 34),
              *(unsigned __int16 *)(v4 + 18) + *(unsigned __int16 *)(v4 + 32) == *(unsigned __int16 *)(v4 + 34)) )
        {
          v13 = (_WORD *)(v4 + 34);
          if ( *(_WORD *)(v4 + 18) )
          {
            v41 = 0LL;
            LODWORD(v41) = _InterlockedExchange((volatile __int32 *)(v4 + 16), 0);
            RtlpHpLfhSubsegmentDelayFreeListProcess(v10, v4, v41);
          }
        }
        if ( *(_WORD *)(v4 + 32) == *v13 )
        {
          RtlpHpLfhOwnerMoveSubsegment((__int64)a1, (char *)a2, (__int64 *)v4, 3, 2);
          v38 = *v8;
          if ( *(_QWORD **)(*v8 + 8LL) != v8 )
          {
            goto LABEL_48;
          }
          *(_QWORD *)v4 = v38;
          *(_QWORD *)(v4 + 8) = v8;
          *(_QWORD *)(v38 + 8) = v4;
          *v8 = v4;
        }
        else if ( v11
               && *(_BYTE *)(v4 + 39) == 1
               && *(_BYTE *)(v4 + 38)
               && ((*(_BYTE *)a2 & 1) != 0 || (v4 ^ *(_QWORD *)(a2 + 56)) - 1 > 0xFFE) )
        {
          v23 = *(unsigned __int8 *)(v4 + 38);
          v24 = (unsigned __int16)(qword_140E278C8 ^ *(_WORD *)(v4 + 40) ^ (v4 >> 12));
          v25 = 4096 << *(_BYTE *)(v4 + 38);
          v40 = 0;
          v26 = 2 * v24;
          LODWORD(v41) = 0;
          if ( ((2 * v24 - 1) & (2 * v24)) != 0 )
          {
            _BitScanReverse(&v27, v26);
            v26 = 1 << (v27 + 1);
          }
          if ( v26 <= 0x1000 )
          {
            v26 = 4096;
          }
          v28 = v25 >> 6;
          if ( v26 > v25 >> 6 )
          {
            v28 = v26;
          }
          if ( v28 >= v25 )
          {
            v28 = v25;
          }
          _BitScanForward((unsigned int *)&v29, v28 >> 12);
          if ( v29 != v23 )
          {
            v30 = v25 >> 12 >> v29;
            if ( v30 * *(unsigned __int16 *)(v4 + 32) >= (unsigned __int16)*v13 )
            {
              LODWORD(v41) = 0;
              if ( (unsigned int)RtlpHpLfhSubsegmentReformatCheck((__int64)a1, v4, &v41, &v40) )
              {
                LOBYTE(v44) = v29;
                HIBYTE(v44) = v30;
                *(_WORD *)(v4 + 38) = v44;
                v36 = (_WORD *)(v4 + 8LL * *(unsigned __int8 *)(v4 + 24));
                memset_0(v36, 0, 2LL * v30);
                RtlpHpLfhSubsegmentConstructCommitState((__int64)a1, v4, (unsigned __int64 *)(v4 + 64), v36);
                v37 = RtlpHpLfhSubsegmentCountEmptyUnits(v4);
                if ( v37 )
                {
                  RtlpHpLfhContextUpdateFreeCommitCount(
                    a1,
                    v4,
                    (unsigned __int64)(unsigned int)(v37 << 12 << *(_BYTE *)(v4 + 38)) >> 12);
                }
              }
            }
          }
          v11 = v42;
          v8 = a3;
        }
        v10 = (__int64)a1;
      }
      v4 = v12;
    }
    while ( v12 != v5 );
    v6 = a4;
  }
  v14 = _InterlockedExchange64((volatile __int64 *)(a2 + 8), 0LL);
  if ( v14 )
  {
    while ( 1 )
    {
      v35 = *(_QWORD *)(v14 + 24);
      if ( v7 && *(_WORD *)(v14 + 18)
        || (v31 = (_WORD *)(v14 + 32),
            *(unsigned __int16 *)(v14 + 18) + *(unsigned __int16 *)(v14 + 32) == *(unsigned __int16 *)(v14 + 34)) )
      {
        v31 = (_WORD *)(v14 + 32);
        if ( *(_WORD *)(v14 + 18) )
        {
          RtlpHpLfhSubsegmentDelayFreeListProcess(v10, v14, _InterlockedExchange((volatile __int32 *)(v14 + 16), 0));
        }
      }
      v32 = *v31 == *(_WORD *)(v14 + 34);
      v15 = (__int64)a1;
      if ( v32 )
      {
        RtlpHpLfhOwnerMoveSubsegment((__int64)a1, (char *)a2, (__int64 *)v14, 3, 2);
        v39 = *v8;
        if ( *(_QWORD **)(*v8 + 8LL) != v8 )
        {
          goto LABEL_48;
        }
        *(_QWORD *)v14 = v39;
        *(_QWORD *)(v14 + 8) = v8;
        *(_QWORD *)(v39 + 8) = v14;
        *v8 = v14;
      }
      else
      {
        if ( !(unsigned int)RtlpHpLfhOwnerMoveSubsegment((__int64)a1, (char *)a2, (__int64 *)v14, 0, 2) )
        {
          RtlpHpLfhOwnerMoveSubsegment((__int64)a1, (char *)a2, v33, 3, 2);
          v34 = (__int64 *)v8[1];
          if ( (_QWORD *)*v34 != v8 )
          {
            goto LABEL_48;
          }
          *(_QWORD *)v14 = v8;
          *(_QWORD *)(v14 + 8) = v34;
          *v34 = v14;
          v8[1] = v14;
        }
        v15 = (__int64)a1;
      }
      v14 = v35 & 0xFFFFFFFFFFFFF000uLL;
      if ( (v35 & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        break;
      }
      v10 = (__int64)a1;
    }
  }
  else
  {
    v15 = (__int64)a1;
  }
  v16 = v6 & 2;
  do
  {
    if ( (_QWORD *)*v8 == v8 )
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
    v18 = *v17;
    if ( *(__int64 **)(*v17 + 8) != v17 )
    {
      goto LABEL_48;
    }
    v19 = (__int64 **)v17[1];
    if ( *v19 != v17 )
    {
      goto LABEL_48;
    }
    *v19 = (__int64 *)v18;
    *(_QWORD *)(v18 + 8) = v19;
  }
  while ( (unsigned int)RtlpHpLfhOwnerMoveSubsegment(v15, (char *)a2, v17, 0, 2) );
  v21 = (_QWORD *)v8[1];
  if ( (_QWORD *)*v21 != v8 )
  {
LABEL_48:
    __fastfail(3u);
  }
  *v20 = v8;
  v20[1] = v21;
  *v21 = v20;
  v8[1] = v20;
}
