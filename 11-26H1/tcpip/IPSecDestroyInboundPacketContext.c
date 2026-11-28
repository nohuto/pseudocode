/*
 * XREFs of IPSecDestroyInboundPacketContext @ 0x1402769B4
 * Callers:
 *     IPsecDestroyReassemblyContext @ 0x1400071F0 (IPsecDestroyReassemblyContext.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecCleanupInboundPacketState @ 0x1402767F0 (IPSecCleanupInboundPacketState.c)
 *     IPsecPacketStateCloneInbound @ 0x140278A30 (IPsecPacketStateCloneInbound.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecClearNatShimContext @ 0x140276AF0 (IPSecClearNatShimContext.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 */

void __fastcall IPSecDestroyInboundPacketContext(_QWORD *Entry)
{
  void *v2; // rcx
  __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  struct _LOOKASIDE_LIST_EX *v5; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  PVOID v8; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  IPSecClearNatShimContext();
  v2 = (void *)Entry[33];
  v3 = Entry[35];
  if ( v2 )
  {
    BCryptDestroyHash(v2);
    Entry[33] = 0LL;
  }
  if ( Entry[34] )
  {
    v8 = (PVOID)Entry[34];
    WfpFreeToNPagedLookAsideList(
      (struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_14022C840 + 192 * *(unsigned __int8 *)(v3 + 1)),
      &v8);
    Entry[34] = 0LL;
  }
  v6 = Entry[1];
  if ( (*(_DWORD *)Entry & 8) != 0 )
  {
    v7 = Entry[70];
    v4 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v5 = (struct _LOOKASIDE_LIST_EX *)((char *)qword_140230CD8 + (v4 | 0x40));
    if ( !*((_BYTE *)qword_140230CD8 + v4 + 176) )
      PplpLazyInitializeLookasideList((__int64)qword_140230CD8, (__int64)v5);
    ExFreeToLookasideListEx(v5, Entry);
  }
  else
  {
    PplFreeToLookasideList((__int64)qword_140230CC8, Entry);
  }
  if ( v6 )
    IPSecDeRefSa(4LL, &v6);
  if ( v7 )
    IPSecDeRefSa(4LL, &v7);
}
