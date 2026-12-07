/*
 * XREFs of MiPfConvertFileOffsetToProto
 * Callers:
 *     MiPfPrepareReadList
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     MiEndingOffsetWithLock
 *     MiLocateSubsectionNode
 *     MiPfReferenceDataSubsection
 *     MiStartingOffset
 */

__int64 __fastcall MiPfConvertFileOffsetToProto(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // r15
  unsigned __int64 v4; // rbp
  _DWORD *SubsectionNode; // r14
  unsigned __int64 v8; // rsi
  int v9; // r12d
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  int v13; // eax
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // esi
  unsigned __int64 v17; // rax
  LONG *v18; // r12
  KIRQL v19; // [rsp+60h] [rbp+8h]
  int v20; // [rsp+68h] [rbp+10h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 32);
  SubsectionNode = *(_DWORD **)(a1 + 24);
  if ( a2 >= v4 )
  {
    v8 = *(_QWORD *)(a1 + 40);
    v9 = 0;
    if ( a2 < v8 )
    {
      goto LABEL_3;
    }
  }
  v13 = *(_DWORD *)(v2 + 56) & 0x20;
  v14 = (_DWORD *)(v2 + 128);
  v20 = v13;
  while ( 1 )
  {
    if ( v13 && !SubsectionNode[9] && SubsectionNode != v14 )
    {
      SubsectionNode = (_DWORD *)*((_QWORD *)SubsectionNode + 2);
      goto LABEL_32;
    }
    v15 = *(_QWORD *)SubsectionNode;
    v16 = *(_DWORD *)(a1 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)SubsectionNode + 56LL) & 0x20) != 0 || !*(_QWORD *)(v15 + 64) )
    {
      v4 = MiStartingOffset((__int64)SubsectionNode, *((_QWORD *)SubsectionNode + 1), v16);
    }
    else
    {
      v18 = (LONG *)(v15 + 72);
      v19 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v15 + 72));
      v4 = MiStartingOffset((__int64)SubsectionNode, *((_QWORD *)SubsectionNode + 1), v16);
      if ( v19 != 17 )
      {
        ExReleaseSpinLockShared(v18, v19);
      }
    }
    v17 = MiEndingOffsetWithLock(SubsectionNode);
    v8 = v17;
    if ( v4 > a2 )
    {
      return 3221225550LL;
    }
    if ( a2 < v17 )
    {
      break;
    }
    v13 = v20;
    if ( v20 )
    {
      SubsectionNode = (_DWORD *)*((_QWORD *)SubsectionNode + 2);
    }
    else
    {
      if ( a2 > 0x40000000000000LL )
      {
        return 3221225536LL;
      }
      SubsectionNode = MiLocateSubsectionNode(v2, a2, 0);
      v13 = 0;
    }
    v14 = (_DWORD *)(v2 + 128);
LABEL_32:
    if ( !SubsectionNode )
    {
      return 3221225536LL;
    }
  }
  v9 = 1;
  if ( !v20 && (int)MiPfReferenceDataSubsection((__int64 *)a1, (__int64)SubsectionNode) < 0 )
  {
    return 3221225626LL;
  }
LABEL_3:
  v10 = (a2 - v4) >> 12;
  if ( v10 >= (unsigned int)SubsectionNode[11] )
  {
    return 3221225536LL;
  }
  if ( (SubsectionNode[8] & 0x20000) != 0 && (*(_DWORD *)(v2 + 56) & 8) != 0 && (*(_DWORD *)(v2 + 56) & 0x20) != 0 )
  {
    return 3221225550LL;
  }
  v11 = *((_QWORD *)SubsectionNode + 1);
  *(_QWORD *)(a1 + 48) = v11 + 8 * v10;
  if ( v9 )
  {
    *(_QWORD *)(a1 + 24) = SubsectionNode;
    *(_QWORD *)(a1 + 32) = v4;
    *(_QWORD *)(a1 + 40) = v8;
  }
  if ( (((_WORD)v8 - (_WORD)v4) & 0xFFF) != 0 )
  {
    v3 = v11 + 8 * (((v8 - v4 + 4095) >> 12) - 1);
  }
  *(_QWORD *)(a1 + 56) = v3;
  return 0LL;
}
