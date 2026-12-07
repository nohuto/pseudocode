/*
 * XREFs of IPSecDestroyInboundPacketContext
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPSecCleanupInboundPacketState
 *     IPsecDestroyReassemblyContext
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPsecPacketStateCloneInbound
 * Callees:
 *     IPSecClearNatShimContext
 *     IPSecDeRefSa
 *     PplFreeToLookasideList
 *     PplpLazyInitializeLookasideList
 *     WfpFreeToNPagedLookAsideList
 */

void __fastcall IPSecDestroyInboundPacketContext(_QWORD *Entry)
{
  void *v2; // rcx
  __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  _LOOKASIDE_LIST_EX *v5; // rdi
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+38h] [rbp+10h] BYREF
  PVOID v8; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  IPSecClearNatShimContext((__int64)Entry);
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
      (_NPAGED_LOOKASIDE_LIST *)((char *)&unk_14022C840 + 192 * *(unsigned __int8 *)(v3 + 1)),
      &v8);
    Entry[34] = 0LL;
  }
  v6 = (volatile signed __int32 *)Entry[1];
  if ( (*(_DWORD *)Entry & 8) != 0 )
  {
    v7 = (volatile signed __int32 *)Entry[70];
    v4 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v5 = (_LOOKASIDE_LIST_EX *)((char *)qword_140230CD8 + (v4 | 0x40));
    if ( !*((_BYTE *)qword_140230CD8 + v4 + 176) )
    {
      PplpLazyInitializeLookasideList((__int64)qword_140230CD8, (__int64)v5);
    }
    ExFreeToLookasideListEx(v5, Entry);
  }
  else
  {
    PplFreeToLookasideList((__int64)qword_140230CC8, Entry);
  }
  if ( v6 )
  {
    IPSecDeRefSa(4LL, &v6);
  }
  if ( v7 )
  {
    IPSecDeRefSa(4LL, &v7);
  }
}
