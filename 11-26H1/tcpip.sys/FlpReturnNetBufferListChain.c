/*
 * XREFs of FlpReturnNetBufferListChain
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisReturnNetBufferListsWrapper
 */

void __fastcall FlpReturnNetBufferListChain(_NET_BUFFER_LIST *a1, unsigned int a2, char a3)
{
  __int64 v3; // r15
  SLIST_HEADER *Alignment; // rdi
  ULONGLONG Region; // rbx
  int v9; // esi
  bool v10; // zf
  int v11; // esi
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rcx

  v3 = (__int64)a1->ProtocolReserved[3];
  Alignment = (SLIST_HEADER *)a1;
  do
  {
    Region = Alignment->Region;
    v9 = *(_DWORD *)(Region + 40) + *(_DWORD *)(Region + 88) - *(_DWORD *)(Region + 84) - *(_DWORD *)(Region + 80);
    v10 = *(_DWORD *)(Region + 24) + v9 == 0;
    v11 = *(_DWORD *)(Region + 24) + v9;
    *(_DWORD *)(Region + 88) = 0;
    if ( !v10 )
    {
      do
      {
        v14 = *(_QWORD *)(Region + 32);
        *(_QWORD *)(Region + 32) = *(_QWORD *)v14;
        v11 -= *(_DWORD *)(v14 + 40);
        NetioFreeMdl();
      }
      while ( v11 );
    }
    v12 = *(_QWORD *)(Region + 32);
    *(_DWORD *)(Region + 24) = *(_DWORD *)(Region + 84);
    v13 = *(_DWORD *)(Region + 80);
    *(_DWORD *)(Region + 40) = v13;
    *(_QWORD *)(Region + 8) = v12;
    *(_DWORD *)(Region + 16) = v13;
    if ( v12 && v13 > *(_DWORD *)(v12 + 40) )
    {
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)Region);
    }
    WfpNblInfoClearFlags((__int64)Alignment, 1LL);
    Alignment = (SLIST_HEADER *)Alignment->Alignment;
  }
  while ( Alignment );
  FlpNdisReturnNetBufferListsWrapper(v3, a1, a3 != 0, a2);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 72), a2);
}
