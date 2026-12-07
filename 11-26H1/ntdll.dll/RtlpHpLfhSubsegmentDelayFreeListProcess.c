/*
 * XREFs of RtlpHpLfhSubsegmentDelayFreeListProcess
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerFreeListProcess
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentDecommitPages
 *     RtlpHpLfhSubsegmentDelayFreeListBatch
 *     RtlpLogHeapFailure
 */

unsigned __int64 __fastcall RtlpHpLfhSubsegmentDelayFreeListProcess(__int64 a1, unsigned __int64 a2, int a3)
{
  int v3; // edi
  __int16 v5; // bx
  unsigned __int64 v7; // r12
  unsigned __int64 result; // rax
  char v9; // r14
  __int64 v10; // r13
  int v11; // ecx
  unsigned __int16 v12; // bp
  unsigned int v13; // edi
  unsigned __int64 v14; // rbx
  char v15; // cl
  __int64 v16; // r8
  unsigned __int64 v17; // r10
  char *v18; // r9
  int v19; // eax
  int v20; // edx
  unsigned __int64 v21; // rcx
  signed __int16 v22; // ax
  unsigned __int64 v23; // r8
  __int64 v24; // rdx
  signed __int64 v25; // rcx
  bool v26; // zf
  signed __int64 v27; // rax
  unsigned __int64 v28; // [rsp+30h] [rbp-48h]
  unsigned int v29; // [rsp+88h] [rbp+10h]
  int v30; // [rsp+98h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 34);
  v5 = HIWORD(a3);
  v29 = HIWORD(a3);
  if ( v3 == HIWORD(a3) + *(unsigned __int16 *)(a2 + 32) && *(_BYTE *)(a2 + 39) == 1 )
  {
    memset_thunk_772440563353939046((void *)(a2 + 64), 0, 8LL * ((unsigned int)(v3 + 31) >> 5));
    *(_QWORD *)(a2 + 8LL * (((unsigned int)(v3 + 31) >> 5) - 1) + 64) = (unsigned int)~(0xFFFFFFFFuLL >> (-(char)v3 & 0x1F));
    result = v29;
    *(_WORD *)(a2 + 32) += v29;
    *(_BYTE *)(a2 + 36) = 0;
  }
  else
  {
    v7 = a2 >> 12;
    result = (unsigned int)qword_1801C3EC8 ^ *(_DWORD *)(a2 + 40) ^ (unsigned int)(a2 >> 12);
    v9 = *(_BYTE *)(a2 + 51) & 1;
    v10 = a2 + (result >> 16);
    v11 = (unsigned __int16)(qword_1801C3EC8 ^ *(_WORD *)(a2 + 40) ^ (a2 >> 12));
    v28 = a2 >> 12;
    v30 = v11;
    if ( *(_BYTE *)(a2 + 39) != 1
      || v9
      || (result = (unsigned int)*(unsigned __int8 *)(a2 + 24) - 8, HIWORD(a3) <= (unsigned int)result) )
    {
      v12 = a3;
      if ( (_WORD)a3 )
      {
        do
        {
          v13 = v12 - 1;
          v14 = v10 + v11 * v13;
          v12 = *(_WORD *)v14;
          if ( *(_DWORD *)(v14 + 8) != ((unsigned int)v14 ^ HIDWORD(*(_QWORD *)(a1 + 80)) ^ __ROL4__(
                                                                                              *(_DWORD *)v14 ^ *(_QWORD *)(a1 + 80),
                                                                                              *(_WORD *)v14)) )
          {
            RtlpLogHeapFailure(23, a1, v14, a2, v13, 0LL);
            NT_ASSERT("0");
          }
          if ( !v9 && *(_BYTE *)(a2 + 39) > 1u )
          {
            v15 = *(_BYTE *)(a2 + 38);
            v16 = (unsigned int)(v14 - a2) >> 12 >> v15;
            v17 = a2 + 8LL * *(unsigned __int8 *)(a2 + 24);
            v18 = (char *)(v17 + 2 * v16);
            _m_prefetchw(v18);
            v19 = *(_DWORD *)(a2 + 40) ^ v7;
            LODWORD(v7) = -1;
            v20 = 0;
            v21 = v17
                + 2
                * (v16
                 + (((_DWORD)v14 - (_DWORD)a2 - 1 + (unsigned int)(unsigned __int16)(qword_1801C3EC8 ^ v19)) >> 12 >> v15)
                 - (unsigned int)v16
                 + 1);
            if ( (unsigned __int64)v18 < v21 )
            {
              do
              {
                v22 = _InterlockedDecrement16((volatile signed __int16 *)v18);
                if ( v22 )
                {
                  if ( v22 == -1 )
                  {
                    --v20;
                  }
                }
                else
                {
                  ++v20;
                  if ( (_DWORD)v7 == -1 )
                  {
                    v7 = (__int64)&v18[-v17] >> 1;
                  }
                }
                v18 += 2;
              }
              while ( (unsigned __int64)v18 < v21 );
              if ( v20 )
              {
                RtlpHpLfhContextUpdateFreeCommitCount(a1, a2, (v20 << 12 << *(_BYTE *)(a2 + 38)) / 4096);
              }
              if ( (_DWORD)v7 != -1 )
              {
                RtlpHpLfhSubsegmentDecommitPages(a1, a2, v7, *(unsigned __int8 *)(a1 + 74));
              }
            }
            LODWORD(v7) = v28;
          }
          v23 = (unsigned __int64)v13 >> 5;
          v24 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v13 & 0x1F);
          if ( v9 )
          {
            v25 = *(_QWORD *)(a2 + 8 * v23 + 64);
            *(_QWORD *)(a2 + 8 * v23 + 64) = v24 & v25;
          }
          else
          {
            _m_prefetchw((const void *)(a2 + 8 * v23 + 64));
            v25 = *(_QWORD *)(a2 + 8 * v23 + 64);
            do
            {
              v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8 * v23 + 64), v24 & v25, v25);
              v26 = v25 == v27;
              v25 = v27;
            }
            while ( !v26 );
          }
          result = (unsigned int)v25;
          if ( ((unsigned int)v25 & ~(_DWORD)v24) == 0 )
          {
            RtlpLogHeapFailure(17, *(_QWORD *)a1, v14, a2, v13, 0LL);
            NT_ASSERT("0");
          }
          v11 = v30;
        }
        while ( v12 );
        v5 = v29;
      }
    }
    else
    {
      result = RtlpHpLfhSubsegmentDelayFreeListBatch((__int64 *)a1, a2, a3, v10, v11);
    }
    *(_WORD *)(a2 + 32) += v5;
  }
  return result;
}
