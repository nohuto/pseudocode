/*
 * XREFs of RtlpHpTagQueryTags
 * Callers:
 *     RtlpExtendedHeapInformationWorkerThread
 *     RtlQueryHeapInformation
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpHpTagContextFindMapping
 *     RtlpHpTagQueryHeapsRemote
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpHpTagQueryTags(_QWORD *a1, SIZE_T a2, size_t *a3)
{
  int v5; // ecx
  __int64 v6; // r10
  char v7; // al
  char *v8; // rdi
  unsigned __int64 v9; // r14
  __int64 *v10; // r8
  __int64 v11; // rdx
  char *v12; // r10
  __int64 v13; // rdi
  unsigned int v14; // ebx
  unsigned __int8 *v16; // r9
  __int64 v17; // rbp
  __int64 v18; // rax
  __int64 Mapping; // rax

  if ( a2 < 0x18 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_WORD *)a1 != 1 )
  {
    return (unsigned int)-1073741811;
  }
  v5 = *((unsigned __int16 *)a1 + 1);
  if ( (v5 & 0xFFFFFFFD) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a1[1] != -1LL )
  {
    return (unsigned int)RtlpHpTagQueryHeapsRemote(a1, a2, a3);
  }
  v6 = 2LL;
  if ( (v5 & 2) != 0 && a2 < 0x30 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = (unsigned __int8)RtlpHpHeapFeatures >> 2;
  a1[2] = 0LL;
  if ( (v7 & 1) != 0 )
  {
    v8 = (char *)(a1 + 3);
    *((_WORD *)a1 + 1) = v5 | 1;
    if ( (v5 & 2) != 0 )
    {
      v16 = (unsigned __int8 *)(a1 + 3);
      v17 = 314159LL;
      do
      {
        v18 = *v16;
        v16 += 8;
        v17 = *(v16 - 1)
            + 37
            * (*(v16 - 2)
             + 37
             * (*(v16 - 3)
              + 37 * (*(v16 - 4) + 37 * (*(v16 - 5) + 37 * (*(v16 - 6) + 37 * (*(v16 - 7) + 37 * (v18 + 37 * v17)))))));
        --v6;
      }
      while ( v6 );
      RtlAcquireSRWLockShared(&RtlpHpTagContext);
      Mapping = RtlpHpTagContextFindMapping((__int64)&RtlpHpTagContext, a1 + 3, v17);
      a1[2] = 1LL;
      if ( Mapping )
      {
        a1[5] = *(_QWORD *)(Mapping + 32);
      }
      else
      {
        a1[5] = 0LL;
      }
      RtlReleaseSRWLockShared(&RtlpHpTagContext);
      *a3 = 48LL;
    }
    else
    {
      v9 = (a2 - 24) / 0x18;
      RtlAcquireSRWLockShared(&RtlpHpTagContext);
      if ( (unsigned int)dword_1801C9C08 > v9 )
      {
        v14 = -1073741789;
        *a3 = 24LL * (unsigned int)dword_1801C9C08 + 24;
        RtlReleaseSRWLockShared(&RtlpHpTagContext);
        return v14;
      }
      v10 = (__int64 *)qword_1801C9C10;
      v11 = qword_1801C9C10;
      v12 = (char *)&a1[3 * v9 + 3];
      if ( v8 < v12 )
      {
        while ( v11 )
        {
          v11 = *(_QWORD *)v11;
          if ( (v11 & 1) != 0 )
          {
            break;
          }
LABEL_12:
          if ( v11 )
          {
            *(_OWORD *)v8 = *(_OWORD *)(v11 + 16);
            *((_QWORD *)v8 + 2) = *(_QWORD *)(v11 + 32);
            v8 += 24;
            if ( v8 < v12 )
            {
              continue;
            }
          }
          goto LABEL_14;
        }
        for ( ++v10;
              (unsigned __int64)v10 < qword_1801C9C10 + 8 * ((unsigned __int64)(unsigned int)dword_1801C9C0C >> 5);
              ++v10 )
        {
          v11 = *v10;
          if ( (*v10 & 1) == 0 )
          {
            goto LABEL_12;
          }
        }
      }
LABEL_14:
      RtlReleaseSRWLockShared(&RtlpHpTagContext);
      v13 = v8 - (char *)a1 - 24;
      a1[2] = v13 / 24;
      *a3 = 24 * (v13 / 24) + 24;
    }
  }
  else
  {
    *((_WORD *)a1 + 1) = v5 & 0xFFFE;
    *a3 = 24LL;
  }
  return 0;
}
