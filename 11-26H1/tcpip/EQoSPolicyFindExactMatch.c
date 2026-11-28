/*
 * XREFs of EQoSPolicyFindExactMatch @ 0x1400DDEE4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     InetInspectConnect @ 0x14003F1D0 (InetInspectConnect.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400A4070 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1400DDDC4 (QimUDPFindExactMatch.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1400DDFF4 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSDereferenceQoSProfile @ 0x1400DE444 (EQoSDereferenceQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1400DE6D0 (EQoSGetQoSProfileFlowHandle.c)
 */

__int64 __fastcall EQoSPolicyFindExactMatch(__int64 a1, __int64 a2)
{
  __int16 v4; // ax
  int v5; // eax
  __int64 v6; // rdx
  __int64 ExactMatchByType; // rax
  __int64 v8; // r8
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx

  *(_DWORD *)a2 |= 1u;
  if ( (*(_BYTE *)a1 & 0x7F) != 0x7F
    || (v4 = *(_WORD *)(a1 + 20), v4 != 2) && v4 != 23
    || !*(_QWORD *)(a1 + 48)
    || !*(_QWORD *)(a1 + 56)
    || (v5 = *(_DWORD *)(a1 + 28), v5 != 6) && v5 != 17
    || !*(_QWORD *)(a1 + 32)
    || !*(_QWORD *)(a1 + 40) )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    result = (unsigned int)EQoSPolicyEpoch;
    *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
    return result;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
  LOBYTE(v6) = 1;
  ExactMatchByType = EQoSpPolicyFindExactMatchByType(a1, v6);
  *(_QWORD *)(a2 + 8) = ExactMatchByType;
  if ( !ExactMatchByType )
    *(_QWORD *)(a2 + 8) = EQoSpPolicyFindExactMatchByType(a1, 0LL);
  result = (unsigned int)EQoSPolicyEpoch;
  *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
  _InterlockedDecrement(&dword_140233098);
  v10 = *(_QWORD *)(a2 + 8);
  if ( v10 )
  {
    result = EQoSGetQoSProfileFlowHandle(v10, *(_QWORD *)(a1 + 8), v8, 0LL);
    *(_QWORD *)(a2 + 16) = result;
    if ( result )
    {
      if ( result != -1 )
        return result;
      --*(_DWORD *)(a2 + 24);
    }
    v11 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 16) = 0LL;
    result = EQoSDereferenceQoSProfile(v11);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  return result;
}
