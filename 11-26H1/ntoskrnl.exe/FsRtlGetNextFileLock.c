/*
 * XREFs of FsRtlGetNextFileLock
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlFindFirstOverlappingExclusiveNode
 *     FsRtlFindFirstOverlappingSharedNode
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlRealSuccessor
 */

PFILE_LOCK_INFO __stdcall FsRtlGetNextFileLock(PFILE_LOCK FileLock, BOOLEAN Restart)
{
  _QWORD *LockInformation; // rdi
  PFILE_LOCK v4; // r13
  PRTL_SPLAY_LINKS LastReturnedLock; // rbx
  FILE_LOCK_INFO *p_LastReturnedLockInfo; // r15
  __m128i v7; // xmm7
  char v8; // si
  __m128i v9; // xmm6
  __int128 v10; // xmm8
  PRTL_SPLAY_LINKS FirstOverlappingExclusiveNode; // rax
  RTL_SPLAY_LINKS *v12; // rcx
  __int64 v13; // rax
  PFILE_LOCK_INFO result; // rax
  _RTL_SPLAY_LINKS *v15; // rcx
  unsigned __int64 v16; // r12
  int v17; // r13d
  unsigned __int64 v18; // xmm0_8
  __int64 FirstOverlappingSharedNode; // rax
  RTL_SPLAY_LINKS *v20; // rcx
  _RTL_SPLAY_LINKS *Parent; // rax
  unsigned __int64 v22; // r9
  int v23; // r10d
  unsigned __int64 v24; // xmm0_8
  bool v25; // cf
  PRTL_SPLAY_LINKS v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  PRTL_SPLAY_LINKS Links; // [rsp+38h] [rbp-59h] BYREF
  FILE_LOCK_INFO *v30; // [rsp+40h] [rbp-51h]
  PKSPIN_LOCK SpinLock; // [rsp+48h] [rbp-49h]
  _OWORD v32[2]; // [rsp+50h] [rbp-41h] BYREF
  _OWORD v33[4]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v35; // [rsp+108h] [rbp+77h] BYREF
  KIRQL NewIrql; // [rsp+110h] [rbp+7Fh]

  LockInformation = FileLock->LockInformation;
  v4 = FileLock;
  Links = 0LL;
  LOBYTE(v35) = 0;
  if ( !LockInformation )
  {
    return 0LL;
  }
  LastReturnedLock = (PRTL_SPLAY_LINKS)FileLock->LastReturnedLock;
  p_LastReturnedLockInfo = &FileLock->LastReturnedLockInfo;
  v7 = *(__m128i *)&FileLock->LastReturnedLockInfo.StartingByte.LowPart;
  v8 = 0;
  v9 = *(__m128i *)&FileLock->LastReturnedLockInfo.ExclusiveLock;
  v30 = &FileLock->LastReturnedLockInfo;
  v10 = *(_OWORD *)&FileLock->LastReturnedLockInfo.ProcessId;
  SpinLock = LockInformation + 3;
  v32[0] = v7;
  v32[1] = v9;
  v33[0] = v10;
  NewIrql = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
  if ( Restart )
  {
    v27 = LockInformation[5];
    if ( v27 )
    {
      LastReturnedLock = (PRTL_SPLAY_LINKS)LockInformation[5];
      if ( *(_QWORD *)(v27 + 8) )
      {
        do
        {
          LastReturnedLock = LastReturnedLock->LeftChild;
        }
        while ( LastReturnedLock->LeftChild );
      }
      v7 = *(__m128i *)&LastReturnedLock[1].Parent;
      v9 = *(__m128i *)&LastReturnedLock[1].RightChild;
      v10 = *(_OWORD *)&LastReturnedLock[2].LeftChild;
    }
    else
    {
      v28 = LockInformation[4];
      if ( !v28 )
      {
        goto LABEL_10;
      }
      while ( *(_QWORD *)(v28 + 8) )
      {
        v28 = *(_QWORD *)(v28 + 8);
      }
      LastReturnedLock = *(PRTL_SPLAY_LINKS *)(v28 - 24);
      v7 = *(__m128i *)&LastReturnedLock->LeftChild;
      v9 = *(__m128i *)&LastReturnedLock[1].Parent;
      v10 = *(_OWORD *)&LastReturnedLock[1].RightChild;
    }
LABEL_56:
    v8 = 1;
    goto LABEL_10;
  }
  if ( (unsigned __int8)_mm_cvtsi128_si32(v9) )
  {
    FirstOverlappingExclusiveNode = (PRTL_SPLAY_LINKS)FsRtlFindFirstOverlappingExclusiveNode(
                                                        (_QWORD *)LockInformation[5],
                                                        (unsigned __int64 *)v32,
                                                        (unsigned __int64 *)v33 + 1,
                                                        &Links,
                                                        &v35);
    if ( FirstOverlappingExclusiveNode )
    {
      v15 = (_RTL_SPLAY_LINKS *)v7.m128i_i64[0];
      v16 = _mm_srli_si128(v9, 8).m128i_u64[0];
      v17 = _mm_cvtsi128_si32(_mm_srli_si128(v9, 4));
      v18 = _mm_srli_si128(v7, 8).m128i_u64[0];
      v35 = v7.m128i_i64[0];
      while ( FirstOverlappingExclusiveNode )
      {
        if ( LastReturnedLock == FirstOverlappingExclusiveNode
          && v15 == FirstOverlappingExclusiveNode[1].Parent
          && (_RTL_SPLAY_LINKS *)v18 == FirstOverlappingExclusiveNode[1].LeftChild
          && v17 == HIDWORD(FirstOverlappingExclusiveNode[1].RightChild)
          && (_RTL_SPLAY_LINKS *)v16 == FirstOverlappingExclusiveNode[2].Parent
          && (_RTL_SPLAY_LINKS *)v10 == FirstOverlappingExclusiveNode[2].LeftChild )
        {
          v12 = FirstOverlappingExclusiveNode;
          goto LABEL_24;
        }
        if ( FirstOverlappingExclusiveNode[1].LeftChild || v18 )
        {
          goto LABEL_26;
        }
        FirstOverlappingExclusiveNode = RtlRealSuccessor(FirstOverlappingExclusiveNode);
        v15 = (_RTL_SPLAY_LINKS *)v35;
      }
      goto LABEL_8;
    }
    if ( (_BYTE)v35 )
    {
      FirstOverlappingExclusiveNode = Links;
    }
    else
    {
      v12 = Links;
      if ( !Links )
      {
        goto LABEL_8;
      }
LABEL_24:
      FirstOverlappingExclusiveNode = RtlRealSuccessor(v12);
    }
    if ( FirstOverlappingExclusiveNode )
    {
LABEL_26:
      v7 = *(__m128i *)&FirstOverlappingExclusiveNode[1].Parent;
      LastReturnedLock = FirstOverlappingExclusiveNode;
      v9 = *(__m128i *)&FirstOverlappingExclusiveNode[1].RightChild;
      v10 = *(_OWORD *)&FirstOverlappingExclusiveNode[2].LeftChild;
      goto LABEL_27;
    }
LABEL_8:
    v13 = LockInformation[4];
    if ( !v13 )
    {
LABEL_9:
      p_LastReturnedLockInfo = v30;
      v4 = FileLock;
      goto LABEL_10;
    }
    while ( *(_QWORD *)(v13 + 8) )
    {
      v13 = *(_QWORD *)(v13 + 8);
    }
    LastReturnedLock = *(PRTL_SPLAY_LINKS *)(v13 - 24);
    v7 = *(__m128i *)&LastReturnedLock->LeftChild;
    v9 = *(__m128i *)&LastReturnedLock[1].Parent;
    v10 = *(_OWORD *)&LastReturnedLock[1].RightChild;
LABEL_27:
    v8 = 1;
    goto LABEL_9;
  }
  FirstOverlappingSharedNode = FsRtlFindFirstOverlappingSharedNode(
                                 LockInformation[4],
                                 (unsigned __int64 *)v32,
                                 (unsigned __int64 *)v33 + 1,
                                 &Links,
                                 &v35);
  v20 = (RTL_SPLAY_LINKS *)FirstOverlappingSharedNode;
  if ( !FirstOverlappingSharedNode )
  {
    v20 = Links;
    if ( !Links )
    {
      goto LABEL_10;
    }
    if ( (_BYTE)v35 )
    {
      FirstOverlappingSharedNode = (__int64)Links;
    }
    else
    {
      FirstOverlappingSharedNode = (__int64)RtlRealSuccessor(Links);
      v20 = (RTL_SPLAY_LINKS *)FirstOverlappingSharedNode;
      if ( !FirstOverlappingSharedNode )
      {
        goto LABEL_10;
      }
    }
  }
  Parent = (_RTL_SPLAY_LINKS *)(FirstOverlappingSharedNode - 24);
  if ( Parent )
  {
    v22 = _mm_srli_si128(v9, 8).m128i_u64[0];
    v23 = _mm_cvtsi128_si32(_mm_srli_si128(v9, 4));
    v24 = _mm_srli_si128(v7, 8).m128i_u64[0];
    while ( 1 )
    {
      Parent = Parent->Parent;
      if ( !Parent )
      {
        goto LABEL_49;
      }
      if ( LastReturnedLock != Parent )
      {
        goto LABEL_45;
      }
      v25 = (_RTL_SPLAY_LINKS *)v7.m128i_i64[0] < Parent->LeftChild;
      if ( (_RTL_SPLAY_LINKS *)v7.m128i_i64[0] == Parent->LeftChild )
      {
        break;
      }
LABEL_46:
      if ( v25 )
      {
        goto LABEL_51;
      }
    }
    if ( (_RTL_SPLAY_LINKS *)v24 == Parent->RightChild
      && v23 == HIDWORD(Parent[1].Parent)
      && (_RTL_SPLAY_LINKS *)v22 == Parent[1].LeftChild
      && (_RTL_SPLAY_LINKS *)v10 == Parent[1].RightChild )
    {
      Parent = Parent->Parent;
      if ( Parent )
      {
LABEL_51:
        v7 = *(__m128i *)&Parent->LeftChild;
        LastReturnedLock = Parent;
        v9 = *(__m128i *)&Parent[1].Parent;
        v10 = *(_OWORD *)&Parent[1].RightChild;
        goto LABEL_56;
      }
LABEL_49:
      v26 = RtlRealSuccessor(v20);
      if ( v26 )
      {
        Parent = v26[-1].Parent;
        if ( Parent )
        {
          goto LABEL_51;
        }
      }
      goto LABEL_10;
    }
LABEL_45:
    v25 = (_RTL_SPLAY_LINKS *)v7.m128i_i64[0] < Parent->LeftChild;
    goto LABEL_46;
  }
LABEL_10:
  KeReleaseSpinLock(SpinLock, NewIrql);
  if ( !v8 )
  {
    return 0LL;
  }
  *(__m128i *)&p_LastReturnedLockInfo->StartingByte.LowPart = v7;
  v4->LastReturnedLock = LastReturnedLock;
  result = p_LastReturnedLockInfo;
  *(__m128i *)&p_LastReturnedLockInfo->ExclusiveLock = v9;
  *(_OWORD *)&p_LastReturnedLockInfo->ProcessId = v10;
  return result;
}
