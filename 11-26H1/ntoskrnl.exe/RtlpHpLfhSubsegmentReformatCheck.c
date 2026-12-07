/*
 * XREFs of RtlpHpLfhSubsegmentReformatCheck
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSubsegmentReformatAsMulti
 *     RtlpHpLfhSubsegmentReformatAsSingle
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlpHpAcquireLockShared
 *     RtlpHpLfhSubsegmentConstructCommitState
 *     RtlpHpLfhSubsegmentCountAllocatedBlocks
 *     RtlpHpReleaseLockShared
 */

__int64 __fastcall RtlpHpLfhSubsegmentReformatCheck(__int64 a1, unsigned __int64 a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v6; // ebx
  unsigned int v9; // ebx
  __int16 *v11; // r15
  __int64 v12; // rsi
  int v13; // ebp
  __int16 *v14; // r14
  KIRQL v15; // r9
  __int16 v16; // cx
  int v17; // edx
  __int16 v18; // r8
  __int16 *v19; // [rsp+20h] [rbp-F8h]
  _WORD v21[64]; // [rsp+40h] [rbp-D8h] BYREF

  v6 = *(unsigned __int16 *)(a2 + 34) - *(unsigned __int16 *)(a2 + 32);
  if ( *(_BYTE *)(a2 + 39) == 1 )
  {
    if ( (unsigned int)RtlpHpLfhSubsegmentCountAllocatedBlocks(a2) >= v6 )
    {
      *a3 = 0;
      *a4 = 0;
      return 1;
    }
    return 0;
  }
  memset_0(v21, 0, sizeof(v21));
  if ( (unsigned int)RtlpHpLfhSubsegmentConstructCommitState(a1, a2, (unsigned __int64 *)(a2 + 64), v21) < v6 )
  {
    return 0;
  }
  v11 = v21;
  v9 = 0;
  LODWORD(v12) = 0;
  v13 = 0;
  v14 = (__int16 *)(a2 + 8LL * *(unsigned __int8 *)(a2 + 24));
  v19 = &v14[*(unsigned __int8 *)(a2 + 39)];
  v15 = RtlpHpAcquireLockShared((struct _KTHREAD *)(a2 + 56), *(unsigned __int8 *)(a1 + 65));
  while ( v14 < v19 )
  {
    v16 = *v14;
    v17 = v13 + 1;
    v18 = *v11;
    if ( *v14 )
    {
      v17 = v13;
    }
    if ( v16 != v18 )
    {
      v13 = v17;
      if ( v18 || v16 != -1 )
      {
        break;
      }
      if ( !(_DWORD)v12 )
      {
        v12 = v11 - v21;
      }
    }
    ++v14;
    v13 = v17;
    ++v11;
  }
  RtlpHpReleaseLockShared((volatile signed __int32 *)(a2 + 56), *(unsigned __int8 *)(a1 + 65), v15);
  if ( v14 >= v19 )
  {
    *a3 = v12;
    *a4 = v13;
    return 1;
  }
  return v9;
}
