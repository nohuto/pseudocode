/*
 * XREFs of FlpAcceptPacket @ 0x14014DF60
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1400D3D48 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpValidateNetBufferListChain @ 0x1400D5214 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     FlpLogPacketDiscardWithType @ 0x1400D2F30 (FlpLogPacketDiscardWithType.c)
 *     FlpLookupGroup @ 0x14011CFC4 (FlpLookupGroup.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

char __fastcall FlpAcceptPacket(const void *a1, int a2, __int64 a3, char a4, char a5, __int64 a6)
{
  size_t v6; // rbp
  char v8; // si
  char v10; // r10
  struct _NDIS_RW_LOCK_EX *v11; // rcx
  _QWORD *v12; // rbx
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp+10h] BYREF

  v6 = *(unsigned __int8 *)(a3 + 1162);
  v8 = a2;
  v10 = 1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
        return v10;
      goto LABEL_11;
    }
LABEL_9:
    if ( (*(_DWORD *)(a3 + 1192) & 4) != 0 )
      return v10;
    v11 = *(struct _NDIS_RW_LOCK_EX **)(a3 + 40);
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    NdisAcquireRWLockRead(v11, &LockState, a4 != 0);
    v12 = FlpLookupGroup(a3 + 328, a1, v6);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a3 + 40), &LockState);
    if ( !v12 )
      goto LABEL_11;
    return 1;
  }
  if ( *(_DWORD *)(a3 + 316) != 32 )
    return v10;
  if ( *(_DWORD *)(a3 + 1168) == 3 )
    goto LABEL_9;
  if ( !memcmp(a1, (const void *)(a3 + 1464), v6) )
    return 1;
LABEL_11:
  v10 = 0;
  if ( !a5 )
  {
    FlpLogPacketDiscardWithType(
      *(_QWORD *)(a3 + 288),
      a6,
      1,
      1,
      6u,
      v8,
      *(_DWORD *)(*(_QWORD *)(a3 + 288) + 204LL),
      -536854522);
    return 0;
  }
  return v10;
}
