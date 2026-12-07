/*
 * XREFs of RtlpFlsAlloc
 * Callers:
 *     RtlFlsAlloc
 *     RtlFlsAllocEx
 *     RtlpHpEnvTlsAlloc
 * Callees:
 *     ?ChunkAllocate@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$07$03@@SAPEAURTL_BINARY_ARRAY_CHUNK@1@PEAU1@K@Z
 *     ?SlotFree@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$07$03@@SAXPEAU1@K@Z
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpFlsAlloc(PRTL_SRWLOCK SRWLock, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  __int64 v8; // r14
  __int64 i; // rbx
  unsigned int *Value; // r8
  unsigned int v11; // edx
  unsigned int j; // r9d
  unsigned int v13; // edx
  unsigned int v14; // ebx
  int v15; // r9d
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // ebx
  int v21; // ecx
  unsigned __int64 v22; // r9
  __int64 v23; // rax

  RtlAcquireSRWLockExclusive(SRWLock);
  v8 = 8LL;
  while ( 1 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 8 )
      {
        goto LABEL_24;
      }
      Value = (unsigned int *)SRWLock[i + 1].Value;
      if ( !Value )
      {
        Value = (unsigned int *)RTL_BINARY_ARRAY<RTLP_FLS_CALLBACK_ENTRY,8,4>::ChunkAllocate((__int64)&SRWLock[1], i);
        if ( !Value )
        {
          goto LABEL_24;
        }
      }
      v11 = 1 << (i + 4);
      if ( *Value < v11 )
      {
        break;
      }
    }
    for ( j = *Value; *(_QWORD *)&Value[6 * j + 4]; j = (v11 - 1) & (j + 1) )
    {
      ;
    }
    v13 = j | v11;
    ++*Value;
    if ( v13 == -1 )
    {
      goto LABEL_24;
    }
    v14 = v13 - 16;
    if ( v13 != 16 )
    {
      break;
    }
    _BitScanReverse((unsigned int *)&v21, 0x10u);
    v22 = SRWLock[(unsigned int)(v21 - 4) + 1].Value;
    if ( v22 )
    {
      v23 = v22 + 8 * (((1 << v21) ^ 0x10u) + 2 * (((1 << v21) ^ 0x10u) + 1LL));
    }
    else
    {
      v23 = 8LL;
    }
    *(_QWORD *)v23 = -1LL;
  }
  if ( v14 >= 0xFF0 )
  {
    RTL_BINARY_ARRAY<RTLP_FLS_CALLBACK_ENTRY,8,4>::SlotFree((__int64)&SRWLock[1], v13);
LABEL_24:
    v19 = -1073741801;
    RtlReleaseSRWLockExclusive(SRWLock);
    return v19;
  }
  _BitScanReverse((unsigned int *)&v15, v13);
  v16 = SRWLock[(unsigned int)(v15 - 4) + 1].Value;
  if ( v16 )
  {
    v17 = 3LL * (v13 ^ (1 << v15));
    v8 = v16 + 8 * (v17 + 2);
    v18 = v16 + 8 * (v17 + 3);
  }
  else
  {
    v18 = 16LL;
  }
  if ( !a3 )
  {
    a3 = -1LL;
  }
  *(_QWORD *)v8 = a3;
  *(_QWORD *)v18 = a4;
  if ( v14 > *(_DWORD *)&SRWLock[11].0 )
  {
    *(_DWORD *)&SRWLock[11].0 = v14;
  }
  RtlReleaseSRWLockExclusive(SRWLock);
  *a5 = v14;
  return 0;
}
