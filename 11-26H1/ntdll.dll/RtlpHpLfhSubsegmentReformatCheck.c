/*
 * XREFs of RtlpHpLfhSubsegmentReformatCheck
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSubsegmentReformatAsMulti
 *     RtlpHpLfhSubsegmentReformatAsSingle
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockShared
 *     RtlpHpLfhSubsegmentConstructCommitState
 *     RtlpHpLfhSubsegmentCountAllocatedBlocks
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpHpLfhSubsegmentReformatCheck(__int64 a1, unsigned __int64 a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v6; // edi
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // ebp
  __int16 *v11; // rsi
  __int64 v12; // r12
  __int16 *v13; // rdi
  __int16 *v14; // r13
  __int16 v15; // cx
  int v16; // eax
  __int16 v17; // dx
  _WORD v18[64]; // [rsp+20h] [rbp-C8h] BYREF

  v6 = *(unsigned __int16 *)(a2 + 34) - *(unsigned __int16 *)(a2 + 32);
  if ( *(_BYTE *)(a2 + 39) == 1 )
  {
    if ( (unsigned int)RtlpHpLfhSubsegmentCountAllocatedBlocks(a2) < v6 )
    {
      return 0LL;
    }
    *a3 = 0;
    result = 1LL;
    *a4 = 0;
  }
  else
  {
    memset_thunk_772440563353939046(v18, 0, 0x80uLL);
    if ( (unsigned int)RtlpHpLfhSubsegmentConstructCommitState(v9, a2, (_QWORD *)(a2 + 64), v18) < v6 )
    {
      return 0LL;
    }
    v10 = 0;
    v11 = v18;
    LODWORD(v12) = 0;
    v13 = (__int16 *)(a2 + 8LL * *(unsigned __int8 *)(a2 + 24));
    v14 = &v13[*(unsigned __int8 *)(a2 + 39)];
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a2 + 56));
    for ( ; v13 < v14; v10 = v16 )
    {
      v15 = *v13;
      v16 = v10 + 1;
      v17 = *v11;
      if ( *v13 )
      {
        v16 = v10;
      }
      if ( v15 != v17 )
      {
        v10 = v16;
        if ( v17 || v15 != -1 )
        {
          break;
        }
        if ( !(_DWORD)v12 )
        {
          v12 = v11 - v18;
        }
      }
      ++v13;
      ++v11;
    }
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a2 + 56));
    if ( v13 < v14 )
    {
      return 0LL;
    }
    else
    {
      *a3 = v12;
      result = 1LL;
      *a4 = v10;
    }
  }
  return result;
}
