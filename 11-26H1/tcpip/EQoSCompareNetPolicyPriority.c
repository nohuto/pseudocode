/*
 * XREFs of EQoSCompareNetPolicyPriority @ 0x14017F6A8
 * Callers:
 *     EQoSInsertNetPolicyBlock @ 0x140152A74 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025D7E8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSPrefixLengthFromAddrInfo @ 0x140180614 (EQoSPrefixLengthFromAddrInfo.c)
 *     EQoSpPolicyComparePortRanges @ 0x140181444 (EQoSpPolicyComparePortRanges.c)
 *     EQoSpPolicyCountNonWildcardTuples @ 0x1401814F8 (EQoSpPolicyCountNonWildcardTuples.c)
 *     EQoSpPolicyDetectConflict @ 0x140181588 (EQoSpPolicyDetectConflict.c)
 *     EQoSCompareProfilePriorities @ 0x140185098 (EQoSCompareProfilePriorities.c)
 */

__int64 __fastcall EQoSCompareNetPolicyPriority(char a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned int v4; // eax
  unsigned __int16 v9; // si
  unsigned __int16 v10; // ax
  unsigned int v11; // eax
  unsigned int v12; // r9d
  bool v13; // cf
  bool v14; // cc
  unsigned int v15; // eax
  unsigned int v16; // r9d
  __int64 result; // rax
  unsigned int v18; // esi
  __int64 v19; // r11

  v4 = *(_DWORD *)(a3 + 24);
  *a4 = 0;
  if ( *(_DWORD *)(a2 + 24) < v4 )
    return 2LL;
  if ( *(_DWORD *)(a2 + 24) > v4 )
    return 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 128) + 20LL) < *(_DWORD *)(*(_QWORD *)(a3 + 128) + 20LL) )
    return 0LL;
  v9 = EQoSpPolicyCountNonWildcardTuples(a2);
  v10 = EQoSpPolicyCountNonWildcardTuples(a3);
  if ( v9 > v10 )
    return 0LL;
  if ( v9 < v10 )
    return 2LL;
  EQoSPrefixLengthFromAddrInfo(a2 + 68);
  v11 = EQoSPrefixLengthFromAddrInfo(a3 + 68);
  v13 = v12 < v11;
  v14 = v12 <= v11;
  if ( v12 == v11 )
  {
    EQoSPrefixLengthFromAddrInfo(a2 + 96);
    v15 = EQoSPrefixLengthFromAddrInfo(a3 + 96);
    v13 = v16 < v15;
    v14 = v16 <= v15;
  }
  if ( !v14 )
    return 0LL;
  if ( v13 )
    return 2LL;
  result = EQoSpPolicyComparePortRanges(a2, a3);
  if ( (_DWORD)result == 1 )
  {
    if ( a1 )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(a2 + 136) + 16LL));
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(a3 + 136) + 16LL));
    }
    v18 = EQoSCompareProfilePriorities(*(_QWORD *)(a2 + 136), *(_QWORD *)(a3 + 136));
    if ( a1 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 136) + 24LL));
    }
    if ( v18 == 1 )
      *a4 = EQoSpPolicyDetectConflict(a2, a3);
    return v18;
  }
  return result;
}
