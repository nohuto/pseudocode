/*
 * XREFs of RawEndSendMessages @ 0x140006678
 * Callers:
 *     RawSendMessagesDatagramsComplete @ 0x140004F10 (RawSendMessagesDatagramsComplete.c)
 * Callees:
 *     RawDereferenceEndpoint @ 0x1400055C4 (RawDereferenceEndpoint.c)
 *     NetioRestoreNetBufferList @ 0x140006DF0 (NetioRestoreNetBufferList.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RawEndSendMessages(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  PMDL v7; // rcx
  int v8; // eax
  __int64 v9; // rdx

  v3 = *(_QWORD *)(a1 + 8);
  NetioRestoreNetBufferList(a2);
  v7 = *(PMDL *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( (v7->MdlFlags & 0x20) != 0 )
      MmUnmapLockedPages(v7->MappedSystemVa, *(PMDL *)a1);
    ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_QWORD *)a1 = 0LL;
  }
  v8 = *(_DWORD *)(a2 + 140);
  if ( v8 < 0 )
    *(_DWORD *)(v3 + 40) = v8;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v3)(
      *(_QWORD *)(v3 + 8),
      *(unsigned int *)(a2 + 140),
      *(_QWORD *)(v3 + 32));
    RawDereferenceEndpoint(*(volatile signed __int32 **)(v3 + 16));
    PplFreeToLookasideList(RawSendMessageListPool, v3);
  }
  PplFreeToLookasideList(RawSendMessagesPool, a1);
  LOBYTE(v9) = a3;
  return NetioFreeNetBufferAndNetBufferList(a2, v9);
}
