/*
 * XREFs of RawSendMessagesDatagramsComplete @ 0x1C0093AF0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0093BC8 (NetioRestoreNetBuffer.c)
 *     RawCleanupEndpoint @ 0x1C0094878 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v5; // rbp
  __int64 v6; // rsi
  struct _NET_BUFFER *Alignment; // rbx
  __int64 v8; // rdi
  PMDL v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 result; // rax
  __int64 v13; // rcx

  do
  {
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = v5[11];
    Alignment = (struct _NET_BUFFER *)v5[1];
    v8 = *(_QWORD *)(v6 + 8);
    while ( Alignment )
    {
      NetioRestoreNetBuffer(Alignment);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
    }
    v9 = *(PMDL *)v6;
    if ( *(_QWORD *)v6 )
    {
      if ( (v9->MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(v9->MappedSystemVa, *(PMDL *)v6);
      ExFreePoolWithTag(*(PVOID *)v6, 0);
      *(_QWORD *)v6 = 0LL;
    }
    v10 = *((_DWORD *)v5 + 35);
    if ( v10 < 0 )
      *(_DWORD *)(v8 + 40) = v10;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 24), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v8)(
        *(_QWORD *)(v8 + 8),
        *((unsigned int *)v5 + 35),
        *(_QWORD *)(v8 + 32));
      v13 = *(_QWORD *)(v8 + 16);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 16), 0xFFFFFFFF) == 1 )
        RawCleanupEndpoint(v13);
      FsbFree(v8);
    }
    FsbFree(v6);
    LOBYTE(v11) = a3;
    result = NetioFreeNetBufferAndNetBufferList(v5, v11);
  }
  while ( a1 );
  return result;
}
