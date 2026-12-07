/*
 * XREFs of ExpAllocatePoolWithQuotaTag
 * Callers:
 *     ExAllocatePool3
 *     ExAllocatePoolMm
 * Callees:
 *     ExFreePoolWithTag
 *     ExpAllocatePoolWithTagFromNode
 *     ExpStampBigPoolEntry
 *     ObfReferenceObjectWithTag
 *     PspExpandQuota
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpVaMgrCtxQuery
 */

ULONG_PTR __fastcall ExpAllocatePoolWithQuotaTag(__int64 a1, ULONG_PTR a2, __int64 a3, ULONG a4, int a5)
{
  ULONG_PTR v6; // rbx
  _KPROCESS *Process; // rsi
  __int64 PoolWithTagFromNode; // rax
  ULONG_PTR v9; // rdi
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  int i; // edx
  ULONG_PTR v15; // rdx
  __int16 v16; // cx
  int v17; // eax
  __int64 v18; // rbp
  _KSCHEDULING_GROUP *SchedulingGroup; // rax
  unsigned int v20; // r10d
  char v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r15
  unsigned __int64 v24; // r13
  char v25; // r9
  volatile __int64 *v26; // rcx
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rdx
  bool v29; // zf
  signed __int64 v30; // rax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rcx
  ULONG_PTR v33; // rcx
  __int64 v34; // rax
  unsigned __int64 v35; // rdx
  unsigned __int64 *v36; // r8
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rcx
  ULONG_PTR v39; // rbp
  ULONG_PTR v40; // rdx
  unsigned int v41; // eax
  __int64 v43; // rax
  unsigned __int64 v44; // rax
  signed __int32 v45[8]; // [rsp+0h] [rbp-B8h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-98h]
  char v47; // [rsp+30h] [rbp-88h]
  char v48; // [rsp+31h] [rbp-87h]
  _DWORD v49[3]; // [rsp+34h] [rbp-84h] BYREF
  __int64 v50; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v51; // [rsp+48h] [rbp-70h]
  volatile __int64 *v52; // [rsp+50h] [rbp-68h]
  ULONG_PTR v53; // [rsp+58h] [rbp-60h]
  __int64 v54; // [rsp+60h] [rbp-58h]
  __int128 v55; // [rsp+68h] [rbp-50h] BYREF
  __int128 v56; // [rsp+78h] [rbp-40h]

  v49[0] = 0;
  v6 = a2;
  v50 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( Process == PsInitialSystemProcess )
  {
    v6 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
  }
  LODWORD(BugCheckParameter4) = a5;
  PoolWithTagFromNode = ExpAllocatePoolWithTagFromNode(a1, v6);
  v9 = PoolWithTagFromNode;
  if ( !PoolWithTagFromNode || (v6 & 1) == 0 )
  {
    return v9;
  }
  if ( ExpSpecialAllocations )
  {
    if ( (_WORD)PoolWithTagFromNode )
    {
      v10 = 0;
    }
    else
    {
      v43 = RtlCSparseBitmapBitmaskRead(
              (__int64)&unk_140E68A50,
              2 * ((unsigned __int64)(PoolWithTagFromNode - qword_140E68A48) >> 20));
      if ( !v43 || (v10 = v43 - 1, (_DWORD)v43 == 3) )
      {
        v55 = 0LL;
        v56 = 0LL;
        RtlpHpVaMgrCtxQuery((__int64)&unk_140E68A98, v9, (__int64)&v55);
        v13 = *(_QWORD *)v56;
LABEL_9:
        if ( !v13 )
        {
          KeBugCheckEx(0xC2u, 0LL, 0LL, v9, 0LL);
        }
        for ( i = 0; i < 4; ++i )
        {
          if ( v13 == qword_140EEF3C0[i] )
          {
            return v9;
          }
        }
        goto LABEL_12;
      }
    }
    *(_QWORD *)&v49[1] = 0x100000000100000LL;
    v11 = 192LL * v10;
    v12 = v9 & -(__int64)(unsigned int)v49[v10 + 1];
    v13 = (RtlpHpHeapGlobals ^ *(_QWORD *)(v12 + 16) ^ v12) - v11 - 320;
    goto LABEL_9;
  }
LABEL_12:
  if ( (v9 & 0xFFF) != 0 )
  {
    v15 = v9 - 16;
    if ( (*(_BYTE *)(v9 - 13) & 4) != 0 )
    {
      v15 -= 16LL * (unsigned __int8)*(_WORD *)v15;
    }
    v16 = *(_WORD *)(v15 + 2);
    v17 = *(_DWORD *)(v15 + 4);
    v18 = 16LL * (unsigned __int8)v16;
    v50 = v18;
    v49[0] = v17;
    if ( (v16 & 0x800) != 0 )
    {
      *(_QWORD *)(v15 + 8) = ExpPoolQuotaCookie ^ v15;
    }
  }
  else
  {
    ExpStampBigPoolEntry(v9, v6, 0LL, &v50, v49);
    v18 = v50;
  }
  if ( Process == PsInitialSystemProcess )
  {
LABEL_35:
    if ( (v9 & 0xFFF) != 0 )
    {
      v39 = v9 - 16;
      if ( (*(_BYTE *)(v9 - 13) & 4) != 0 )
      {
        v39 -= 16LL * (unsigned __int8)*(_WORD *)v39;
      }
      if ( (*(_BYTE *)(v39 + 3) & 8) != 0 )
      {
        v40 = ExpPoolQuotaCookie ^ *(_QWORD *)(v39 + 8) ^ v39;
        *(_QWORD *)(v39 + 8) = (unsigned __int64)Process ^ ExpPoolQuotaCookie ^ v39;
      }
      else
      {
        v40 = -1LL;
      }
    }
    else
    {
      v39 = 0LL;
      v40 = ExpStampBigPoolEntry(v9, v6, (__int64)Process, &v50, v49);
    }
    if ( v40 - 1 <= 0xFFFFFFFFFFFFFFFDuLL && (v40 < 0xFFFF800000000000uLL || (*(_BYTE *)v40 & 0x7F) != 3) )
    {
      if ( v39 )
      {
        v41 = *(_DWORD *)(v39 + 4);
      }
      else
      {
        v41 = 0;
      }
      KeBugCheckEx(0xC2u, 0xDuLL, v9, v41, v40);
    }
    ObfReferenceObjectWithTag(Process, a4);
  }
  else
  {
    SchedulingGroup = Process[1].SchedulingGroup;
    v53 = v6 & 0x100;
    v20 = (v6 & 0x100) != 0;
    v51 = v20;
    v54 = v53 != 0;
    v21 = PspResourceFlags[8 * v54];
    v22 = v54 << 7;
    v48 = v21;
    v23 = (__int64)SchedulingGroup + v22;
    _m_prefetchw((char *)SchedulingGroup + 128 * v54);
    v24 = *(unsigned __int64 *)((char *)&SchedulingGroup->Policy + v22);
    _InterlockedOr(v45, 0);
    v25 = v21 & 1;
    v26 = (volatile __int64 *)((char *)SchedulingGroup + (v22 | 0x48));
    v47 = v25;
    v52 = v26;
LABEL_19:
    v27 = *(_QWORD *)(v23 + 64);
LABEL_20:
    *(_QWORD *)&v49[1] = v27;
    while ( 1 )
    {
      v28 = v24 + v18;
      if ( v24 + v18 < v24 )
      {
        break;
      }
      if ( v28 <= v27 )
      {
        v30 = _InterlockedCompareExchange64((volatile signed __int64 *)v23, v28, v24);
        v29 = v24 == v30;
        v24 = v30;
        if ( !v29 )
        {
          goto LABEL_19;
        }
        _m_prefetchw((const void *)(v23 + 8));
        v31 = *(_QWORD *)(v23 + 8);
        do
        {
          if ( v28 <= v31 )
          {
            break;
          }
          v32 = v31;
          v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 8), v28, v31);
        }
        while ( v31 != v32 );
        if ( (v48 & 4) != 0 )
        {
          v33 = v53;
          v34 = 512LL;
          if ( v53 )
          {
            v34 = 520LL;
          }
          v35 = v18 + _InterlockedExchangeAdd64((volatile signed __int64 *)((char *)&Process->Header.Lock + v34), v18);
          v36 = &Process[1].DeepFreezeStartTime + (v33 != 0);
          _m_prefetchw(v36);
          v37 = *v36;
          do
          {
            if ( v35 <= v37 )
            {
              break;
            }
            v38 = v37;
            v37 = _InterlockedCompareExchange64((volatile signed __int64 *)v36, v35, v37);
          }
          while ( v37 != v38 );
        }
        goto LABEL_35;
      }
      if ( !v25 || !*(_QWORD *)(v23 + 80) )
      {
        break;
      }
      v44 = _InterlockedExchange64(v26, 0LL);
      if ( v44 )
      {
        v27 = v44 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v23 + 64), v44);
        goto LABEL_20;
      }
      if ( !PspExpandQuota(v20, v23, v24, v18, (unsigned __int64 *)&v49[1]) )
      {
        break;
      }
      v27 = *(_QWORD *)&v49[1];
      v26 = v52;
      v25 = v47;
      v20 = v51;
    }
    if ( dword_140FC245C[2 * v54] >= 0 )
    {
      goto LABEL_35;
    }
    ExFreePoolWithTag((PVOID)v9, a4);
    return 0LL;
  }
  return v9;
}
