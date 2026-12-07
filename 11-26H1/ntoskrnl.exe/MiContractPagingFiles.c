/*
 * XREFs of MiContractPagingFiles
 * Callers:
 *     MiSegmentDereferenceWorker
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiExcessCommitExists
 *     MiPageFileVolumeFreeSpace
 *     MiQueuePageFileExtension
 */

void __fastcall MiContractPagingFiles(__int64 a1)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // r14
  unsigned int v4; // edi
  int v5; // r13d
  __int64 v6; // r12
  unsigned int v7; // eax
  __int64 v8; // rsi
  unsigned int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  KIRQL v13; // al
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 i; // rdx
  LONG *v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-99h] BYREF
  unsigned int v19; // [rsp+28h] [rbp-91h]
  unsigned __int64 v20; // [rsp+30h] [rbp-89h]
  unsigned __int64 v21; // [rsp+38h] [rbp-81h]
  _QWORD v22[26]; // [rsp+40h] [rbp-79h]
  unsigned int v23; // [rsp+120h] [rbp+67h]
  __int64 v24; // [rsp+128h] [rbp+6Fh]

  v2 = MiExcessCommitExists(*(_QWORD *)(a1 + 23104), *(_QWORD *)(a1 + 23448));
  if ( v2 )
  {
    memset_0(&v18, 0, 0xA0uLL);
    v3 = v21;
    v4 = v19;
    v5 = 0;
    v24 = 0LL;
    v6 = 0LL;
    v7 = *(_DWORD *)(a1 + 22296);
    v23 = v7;
    v18 = a1;
    v20 = v2;
    while ( (unsigned int)v6 < v7 )
    {
      v8 = *(_QWORD *)(a1 + 8 * v6 + 22304);
      if ( (*(_BYTE *)(v8 + 172) & 0x50) == 0 )
      {
        v9 = *(_DWORD *)v8;
        v10 = *(_DWORD *)(v8 + 8);
        if ( *(_DWORD *)v8 > v10 )
        {
          v11 = *(_DWORD *)(v8 + 12);
          if ( v11 < v9 && v11 > 0x4000 )
          {
            v12 = v9 - v10;
            if ( v11 <= v12 || v12 )
            {
              v14 = MiPageFileVolumeFreeSpace(*(_QWORD *)(a1 + 8 * v6 + 22304)) + v24;
              v24 = v14;
              v15 = 0LL;
              for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 8LL * (*(_WORD *)(v8 + 172) & 0xF) + 22304) + 24LL)
                                  + 16LL); (unsigned int)v15 < v4; v15 = (unsigned int)(v15 + 1) )
              {
                if ( v22[v15] == i )
                {
                  break;
                }
              }
              if ( (_DWORD)v15 == v4 )
              {
                v21 = v14 + v3;
                v22[v15] = i;
                v3 = v21;
                v4 = v19 + 1;
                v2 = v20;
                ++v19;
              }
              if ( v3 >= 0x400000 && v3 >> 4 >= v2 )
              {
                return;
              }
              ++v5;
            }
          }
        }
      }
      v7 = v23;
      v6 = (unsigned int)(v6 + 1);
    }
    if ( v5 )
    {
      v13 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
      if ( *(_QWORD *)(a1 + 688) == -1LL )
      {
        v17 = (LONG *)(a1 + 2112);
        if ( v13 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v17);
        }
        else
        {
          ExReleaseSpinLockExclusive(v17, v13);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 743) |= 0x10u;
        *(_QWORD *)(a1 + 656) = 0LL;
        *(_QWORD *)(a1 + 680) = a1;
        *(_QWORD *)(a1 + 688) = -1LL;
        MiQueuePageFileExtension(a1 + 656, v13);
      }
    }
  }
}
