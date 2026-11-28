/*
 * XREFs of FlpFreeCloneNbls @ 0x1401B17B4
 * Callers:
 *     FlFlsProviderCloneNbl @ 0x1401B0420 (FlFlsProviderCloneNbl.c)
 *     FlpCloneNbl @ 0x1401B1188 (FlpCloneNbl.c)
 *     FlpFlsProviderNblCompletionRoutine @ 0x1401B1760 (FlpFlsProviderNblCompletionRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpFreeCloneNbls(__int64 a1, struct _NET_BUFFER_LIST *a2, char a3, char a4)
{
  struct _NET_BUFFER_LIST *Alignment; // rdi
  struct _NET_BUFFER_LIST *v8; // rsi
  SLIST_HEADER *v9; // rax
  struct _NET_BUFFER_LIST *v10; // rbp
  PNET_BUFFER FirstNetBuffer; // rbx
  PNET_BUFFER_LIST ParentNetBufferList; // rcx

  if ( a2 )
  {
    Alignment = a2;
    do
    {
      v8 = Alignment;
      v9 = (SLIST_HEADER *)Alignment;
      v10 = Alignment;
      Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
      FirstNetBuffer = v8->FirstNetBuffer;
      v9->Alignment = 0LL;
      if ( (HIDWORD(FirstNetBuffer->ProtocolReserved[1]) & 0x200) != 0 )
      {
        while ( FirstNetBuffer )
        {
          NetioFreeMdl(FirstNetBuffer->MdlChain);
          FirstNetBuffer = (PNET_BUFFER)FirstNetBuffer->Link.Alignment;
        }
      }
      if ( a3 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
      }
      else
      {
        ParentNetBufferList = v8->ParentNetBufferList;
        if ( ParentNetBufferList )
        {
          LOBYTE(a2) = a4;
          NetioDereferenceNetBufferList(ParentNetBufferList, a2);
        }
      }
      NdisFreeCloneNetBufferList(v10, 2u);
    }
    while ( Alignment );
  }
}
