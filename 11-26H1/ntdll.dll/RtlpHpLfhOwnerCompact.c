/*
 * XREFs of RtlpHpLfhOwnerCompact
 * Callers:
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotListCompact
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentConstructCommitState
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentFindEmptyUnits
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentReformatCheck
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpHpLfhOwnerCompact(__int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v3; // r9d
  unsigned __int8 *v6; // rdi
  _RTL_SRWLOCK *i; // r13
  unsigned __int64 *v8; // r14
  char v9; // bl
  bool v10; // zf
  volatile signed __int32 *v11; // rdx
  _QWORD *SchedulerSharedDataSlot; // rcx
  __int64 j; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  int v16; // eax
  unsigned __int64 v17; // rdi
  __int64 v18; // r12
  _WORD *v19; // rbx
  __int64 v20; // rbx
  __int64 *v21; // r8
  bool v22; // bl
  __int64 v23; // rcx
  __int64 *v24; // r8
  __int64 v25; // rax
  _RTL_SRWLOCK *v26; // rbx
  __int64 v27; // rsi
  bool v28; // cc
  int v29; // r13d
  _RTL_SRWLOCK *v30; // rbx
  unsigned int v31; // r12d
  unsigned int EmptyUnits; // eax
  __int64 v33; // rbx
  unsigned int v34; // eax
  unsigned __int16 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r14
  unsigned int v38; // r13d
  int v39; // r9d
  unsigned int v40; // r8d
  unsigned int v41; // edx
  unsigned int v42; // ecx
  unsigned int v43; // eax
  char v44; // cl
  unsigned int v45; // eax
  unsigned int v46; // r8d
  __int64 v47; // rcx
  size_t v48; // r8
  _WORD *v49; // rbx
  __int64 v50; // rcx
  int v51; // eax
  _WORD *v52; // rdi
  _WORD *v53; // r12
  char v54; // cl
  __int64 v55; // rax
  unsigned int v56; // edi
  unsigned int v57; // ebx
  __int64 *v58; // rdi
  __int64 **v59; // rax
  __int64 *v60; // r8
  __int64 *v61; // r8
  __int64 v62; // r8
  __int64 v63; // r8
  __int64 *v64; // rax
  __int64 **v65; // rcx
  __int64 *v66; // r8
  __int64 *v67; // rax
  __int64 v68; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v69; // [rsp+38h] [rbp-C8h]
  unsigned int v70; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 *v71; // [rsp+48h] [rbp-B8h]
  __int16 v72; // [rsp+50h] [rbp-B0h]
  int v73; // [rsp+54h] [rbp-ACh] BYREF
  int v74; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v75; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v76[128]; // [rsp+70h] [rbp-90h]

  v70 = a3;
  v3 = a3;
  if ( (*a2 & 1) != 0 )
  {
    v33 = 0LL;
    v34 = 0;
    for ( i = (_RTL_SRWLOCK *)a2; v34 < *(unsigned __int8 *)(a1 + 64); ++v34 )
    {
      v35 = *(_WORD *)(a1 + 2 * (((unsigned __int64)v34 << 7) + ((unsigned __int64)*a2 >> 1)) + 1472);
      v36 = 0LL;
      if ( (_DWORD)v33 )
      {
        while ( v76[2 * v36] != v35 )
        {
          v36 = (unsigned int)(v36 + 1);
          if ( (unsigned int)v36 >= (unsigned int)v33 )
          {
            goto LABEL_66;
          }
        }
        ++v76[2 * v36 + 1];
      }
      else
      {
LABEL_66:
        *(_DWORD *)&v76[2 * v33] = 0;
        v76[2 * v33] = v35;
        v76[2 * v33 + 1] = 1;
        v33 = (unsigned int)(v33 + 1);
      }
    }
    v6 = 0LL;
    v37 = 0LL;
    if ( (_DWORD)v33 )
    {
      v38 = v3;
      do
      {
        v6 = (unsigned __int8 *)(a1 + ((unsigned __int64)v76[2 * v37] << 6));
        RtlpHpLfhOwnerCompact(a1, v6, v38);
        v37 = (unsigned int)(v37 + 1);
      }
      while ( (unsigned int)v37 < (unsigned int)v33 );
      v3 = v70;
      i = (_RTL_SRWLOCK *)a2;
    }
  }
  else
  {
    v6 = a2;
    i = (_RTL_SRWLOCK *)(a1 + ((unsigned __int64)*((unsigned __int16 *)a2 + 1) << 6));
  }
  v8 = (unsigned __int64 *)(a2 + 24);
  if ( (unsigned __int64 *)*v8 != v8 || *((unsigned __int8 **)a2 + 5) != a2 + 40 )
  {
    v9 = 7;
    if ( v3 )
    {
      v9 = 3;
    }
    v10 = (*a2 & 1) == 0;
    v68 = (__int64)&v68;
    v69 = &v68;
    if ( !v10 || !*((_WORD *)a2 + 2) )
    {
      v11 = (volatile signed __int32 *)(a2 + 16);
      SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( SchedulerSharedDataSlot )
      {
        for ( j = 0LL; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
        {
          if ( !SchedulerSharedDataSlot[j] )
          {
            SchedulerSharedDataSlot[j] = v11;
            break;
          }
        }
      }
      if ( _interlockedbittestandset64(v11, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)a2 + 2, (__int64)v11);
      }
    }
    if ( !(*a2 & 1) && (v9 & 4) != 0 )
    {
      v14 = _InterlockedExchange64((volatile __int64 *)v6 + 7, 0LL);
      v71 = (unsigned __int8 *)v14;
      v15 = v14 & 0xFFFFFFFFFFFFF000uLL;
      if ( (v14 & 0xFFF) == 0 )
      {
        v15 = 0LL;
      }
      v16 = v14 & 0xFFF;
      if ( v16 )
      {
        *(_WORD *)(v15 + 32) += v16;
      }
    }
    v17 = *v8;
    if ( (unsigned __int64 *)*v8 != v8 )
    {
      do
      {
        v18 = *(_QWORD *)v17;
        if ( *(unsigned __int16 *)(v17 + 18) + *(unsigned __int16 *)(v17 + 32)
          || ((*a2 & 1) != 0 || (v17 ^ *((_QWORD *)a2 + 7)) - 1 > 0xFFE)
          && !(unsigned int)RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v17, 1, 0) )
        {
          if ( *(_WORD *)(v17 + 18)
            || (v19 = (_WORD *)(v17 + 34),
                *(unsigned __int16 *)(v17 + 18) + *(unsigned __int16 *)(v17 + 32) == *(unsigned __int16 *)(v17 + 34)) )
          {
            v19 = (_WORD *)(v17 + 34);
            if ( *(_WORD *)(v17 + 18) )
            {
              v71 = 0LL;
              LODWORD(v71) = _InterlockedExchange((volatile __int32 *)(v17 + 16), 0);
              RtlpHpLfhSubsegmentDelayFreeListProcess(a1, v17, (int)v71);
            }
          }
          if ( *(_WORD *)(v17 + 32) == *v19 )
          {
            RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v17, 3, 0);
            v62 = v68;
            if ( *(__int64 **)(v68 + 8) != &v68 )
            {
              goto LABEL_111;
            }
            *(_QWORD *)v17 = v68;
            *(_QWORD *)(v17 + 8) = &v68;
            *(_QWORD *)(v62 + 8) = v17;
            v68 = v17;
          }
          else if ( !v70
                 && *(_BYTE *)(v17 + 39) == 1
                 && *(_BYTE *)(v17 + 38)
                 && ((*a2 & 1) != 0 || (v17 ^ *((_QWORD *)a2 + 7)) - 1 > 0xFFE) )
          {
            v39 = *(unsigned __int8 *)(v17 + 38);
            v40 = 4096 << *(_BYTE *)(v17 + 38);
            v73 = 0;
            LODWORD(v71) = 0;
            if ( (RtlpHpAppCompatFlags & 2) != 0 )
            {
              v43 = v40;
            }
            else
            {
              LODWORD(v71) = 0;
              v41 = 2 * (unsigned __int16)(qword_1801C3EC8 ^ *(_WORD *)(v17 + 40) ^ (v17 >> 12));
              if ( ((v41 - 1) & v41) != 0 )
              {
                _BitScanReverse(&v42, v41);
                v41 = 1 << (v42 + 1);
              }
              if ( v41 <= 0x1000 )
              {
                v41 = 4096;
              }
              v43 = v40 >> 6;
              if ( v41 > v40 >> 6 )
              {
                v43 = v41;
              }
              if ( v43 >= v40 )
              {
                v43 = v40;
              }
            }
            _BitScanForward(&v43, v43 >> 12);
            LODWORD(v75) = v43;
            if ( v43 != v39 )
            {
              v44 = v43;
              v45 = (unsigned __int16)*v19;
              v46 = v40 >> 12 >> v44;
              v47 = v46 * *(unsigned __int16 *)(v17 + 32);
              LODWORD(v71) = v46;
              if ( (unsigned int)v47 >= v45 )
              {
                v74 = 0;
                if ( (unsigned int)RtlpHpLfhSubsegmentReformatCheck(v47, v17, &v74, &v73) )
                {
                  HIBYTE(v72) = (_BYTE)v71;
                  v48 = 2LL * (unsigned int)v71;
                  LOBYTE(v72) = v75;
                  *(_WORD *)(v17 + 38) = v72;
                  v49 = (_WORD *)(v17 + 8LL * *(unsigned __int8 *)(v17 + 24));
                  memset_thunk_772440563353939046(v49, 0, v48);
                  RtlpHpLfhSubsegmentConstructCommitState(v50, v17, (_QWORD *)(v17 + 64), v49);
                  v51 = RtlpHpLfhSubsegmentCountEmptyUnits(v17);
                  if ( v51 )
                  {
                    RtlpHpLfhContextUpdateFreeCommitCount(
                      a1,
                      v17,
                      (unsigned __int64)(unsigned int)(v51 << 12 << *(_BYTE *)(v17 + 38)) >> 12);
                  }
                }
              }
            }
          }
        }
        v17 = v18;
      }
      while ( (unsigned __int64 *)v18 != v8 );
    }
    v20 = _InterlockedExchange64((volatile __int64 *)a2 + 1, 0LL);
    if ( v20 )
    {
      while ( 1 )
      {
        v75 = *(_QWORD *)(v20 + 24);
        if ( *(_WORD *)(v20 + 18)
          || (v53 = (_WORD *)(v20 + 32),
              v52 = (_WORD *)(v20 + 34),
              *(unsigned __int16 *)(v20 + 18) + *(unsigned __int16 *)(v20 + 32) == *(unsigned __int16 *)(v20 + 34)) )
        {
          v52 = (_WORD *)(v20 + 34);
          v53 = (_WORD *)(v20 + 32);
          if ( *(_WORD *)(v20 + 18) )
          {
            v71 = 0LL;
            LODWORD(v71) = _InterlockedExchange((volatile __int32 *)(v20 + 16), 0);
            RtlpHpLfhSubsegmentDelayFreeListProcess(a1, v20, (int)v71);
          }
        }
        if ( *v53 == *v52 )
        {
          RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v20, 3, 0);
          v63 = v68;
          if ( *(__int64 **)(v68 + 8) != &v68 )
          {
            goto LABEL_111;
          }
          *(_QWORD *)v20 = v68;
          *(_QWORD *)(v20 + 8) = &v68;
          *(_QWORD *)(v63 + 8) = v20;
          v68 = v20;
        }
        else if ( !(unsigned int)RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v20, 0, 0) )
        {
          RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, v60, 3, 0);
          v61 = v69;
          if ( (__int64 *)*v69 != &v68 )
          {
            goto LABEL_111;
          }
          *(_QWORD *)(v20 + 8) = v69;
          *(_QWORD *)v20 = &v68;
          *v61 = v20;
          v69 = (__int64 *)v20;
        }
        v20 = v75 & 0xFFFFFFFFFFFFF000uLL;
        if ( (v75 & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          goto LABEL_28;
        }
      }
    }
    do
    {
LABEL_28:
      if ( (__int64 *)v68 == &v68 )
      {
        goto LABEL_30;
      }
      v21 = v69;
      if ( *((_WORD *)v69 + 16) == *((_WORD *)v69 + 17) )
      {
        goto LABEL_30;
      }
      v64 = (__int64 *)*v69;
      if ( *(__int64 **)(*v69 + 8) != v69 )
      {
        goto LABEL_111;
      }
      v65 = (__int64 **)v69[1];
      if ( *v65 != v69 )
      {
        goto LABEL_111;
      }
      *v65 = v64;
      v64[1] = (__int64)v65;
    }
    while ( (unsigned int)RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, v21, 0, 0) );
    v67 = v69;
    if ( (__int64 *)*v69 != &v68 )
    {
LABEL_111:
      __fastfail(3u);
    }
    v66[1] = (__int64)v69;
    *v66 = (__int64)&v68;
    *v67 = (__int64)v66;
    v69 = v66;
LABEL_30:
    if ( (*a2 & 1) != 0 || !*((_WORD *)a2 + 2) )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2 + 2);
    }
    v22 = (*a2 & 1) == 0 && *((_WORD *)a2 + 2);
    v23 = v68;
    if ( (__int64 *)v68 != &v68 )
    {
      do
      {
        v58 = *(__int64 **)v23;
        if ( v22 || *(_WORD *)(v23 + 32) != *(_WORD *)(v23 + 34) )
        {
          if ( (*(_BYTE *)(v23 + 51) & 1) != 0 )
          {
            *(_BYTE *)(v23 + 51) &= ~1u;
          }
        }
        else
        {
          if ( v58[1] != v23 )
          {
            goto LABEL_111;
          }
          v59 = *(__int64 ***)(v23 + 8);
          if ( *v59 != (__int64 *)v23 )
          {
            goto LABEL_111;
          }
          *v59 = v58;
          v58[1] = (__int64)v59;
          RtlpHpLfhSubsegmentFree(a1, v23, (volatile signed __int64 *)i);
        }
        v23 = (__int64)v58;
      }
      while ( v58 != &v68 );
    }
    if ( (__int64 *)v68 != &v68 )
    {
      RtlAcquireSRWLockExclusive(i + 2);
      v24 = (__int64 *)v68;
      do
      {
        if ( (__int64 *)v24[1] != &v68 )
        {
          goto LABEL_111;
        }
        v25 = *v24;
        if ( *(__int64 **)(*v24 + 8) != v24 )
        {
          goto LABEL_111;
        }
        v68 = *v24;
        *(_QWORD *)(v25 + 8) = &v68;
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)i, v24, 0, 0);
        v24 = (__int64 *)v68;
      }
      while ( (__int64 *)v68 != &v68 );
      RtlReleaseSRWLockExclusive(i + 2);
    }
    if ( (*a2 & 1) != 0 || !*((_WORD *)a2 + 2) )
    {
      v26 = (_RTL_SRWLOCK *)(a2 + 16);
      v71 = a2 + 16;
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)a2 + 2);
      v27 = *v8;
      if ( (unsigned __int64 *)*v8 != v8 )
      {
        do
        {
          v28 = *(_BYTE *)(v27 + 39) <= 1u;
          if ( *(_BYTE *)(v27 + 39) != 1 )
          {
            v70 = 0;
            if ( !v28 )
            {
              v29 = 0;
              v30 = (_RTL_SRWLOCK *)(v27 + 56);
              v31 = 1;
              do
              {
                EmptyUnits = RtlpHpLfhSubsegmentFindEmptyUnits(v27, v31, &v70);
                v31 = EmptyUnits;
                if ( EmptyUnits == -1 )
                {
                  break;
                }
                if ( v70 )
                {
                  if ( v29 )
                  {
                    v54 = *(_BYTE *)(v27 + 38);
                    v55 = EmptyUnits << 12 << v54;
                    v56 = v55;
                    v57 = v70 << 12 << v54;
                    ((void (__fastcall *)(_QWORD, __int64, _QWORD))(RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32) ^ a1))(
                      *(_QWORD *)a1,
                      v27 + v55,
                      v57);
                    RtlpHpLfhSubsegmentDecBlockCounts(a1, v27, v56, v57);
                    v31 += v70;
                    v30 = (_RTL_SRWLOCK *)(v27 + 56);
                  }
                  else
                  {
                    v29 = 2;
                    RtlAcquireSRWLockExclusive(v30);
                  }
                }
              }
              while ( v31 < *(unsigned __int8 *)(v27 + 39) );
              if ( v29 )
              {
                RtlReleaseSRWLockExclusive(v30);
              }
            }
          }
          v27 = *(_QWORD *)v27;
        }
        while ( (unsigned __int64 *)v27 != v8 );
        v26 = (_RTL_SRWLOCK *)v71;
      }
      RtlReleaseSRWLockShared(v26);
    }
  }
}
