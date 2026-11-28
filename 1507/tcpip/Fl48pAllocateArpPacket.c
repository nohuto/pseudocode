/*
 * XREFs of Fl48pAllocateArpPacket @ 0x1C0074330
 * Callers:
 *     Fl48pSendArpPacket @ 0x1C00730C8 (Fl48pSendArpPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 */

char *__fastcall Fl48pAllocateArpPacket(__int64 *a1, int a2, unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  char *v9; // rdx

  v6 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         NetioCompleteNetBufferAndNetBufferListChain,
         0LL,
         0LL,
         0LL,
         0,
         0);
  *a1 = v6;
  if ( !v6 )
    return 0LL;
  v7 = *(_QWORD *)(v6 + 8);
  if ( (int)NetioRetreatNetBuffer(v7, a2 - a3, a3) < 0 )
  {
    NetioDereferenceNetBufferList(*a1, 0LL);
    return 0LL;
  }
  v8 = *(_QWORD *)(v7 + 8);
  if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
    v9 = *(char **)(v8 + 24);
  else
    v9 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
  return &v9[*(unsigned int *)(v7 + 16)];
}
