/*
 * XREFs of FlpReturnNetBufferListChain @ 0x1400CB020
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1400CB130 (FlpNdisReturnNetBufferListsWrapper.c)
 */

void __fastcall FlpReturnNetBufferListChain(_QWORD *a1, ULONG a2, char a3)
{
  __int64 v3; // r15
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  int v9; // esi
  bool v10; // zf
  int v11; // esi
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rcx

  v3 = a1[11];
  v7 = a1;
  do
  {
    v8 = v7[1];
    v9 = *(_DWORD *)(v8 + 40) + *(_DWORD *)(v8 + 88) - *(_DWORD *)(v8 + 84) - *(_DWORD *)(v8 + 80);
    v10 = *(_DWORD *)(v8 + 24) + v9 == 0;
    v11 = *(_DWORD *)(v8 + 24) + v9;
    *(_DWORD *)(v8 + 88) = 0;
    if ( !v10 )
    {
      do
      {
        v14 = *(_QWORD *)(v8 + 32);
        *(_QWORD *)(v8 + 32) = *(_QWORD *)v14;
        v11 -= *(_DWORD *)(v14 + 40);
        NetioFreeMdl(v14);
      }
      while ( v11 );
    }
    v12 = *(_QWORD *)(v8 + 32);
    *(_DWORD *)(v8 + 24) = *(_DWORD *)(v8 + 84);
    v13 = *(_DWORD *)(v8 + 80);
    *(_DWORD *)(v8 + 40) = v13;
    *(_QWORD *)(v8 + 8) = v12;
    *(_DWORD *)(v8 + 16) = v13;
    if ( v12 && v13 > *(_DWORD *)(v12 + 40) )
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v8);
    WfpNblInfoClearFlags(v7, 1LL);
    v7 = (_QWORD *)*v7;
  }
  while ( v7 );
  FlpNdisReturnNetBufferListsWrapper(v3, a1, a3 != 0, a2);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 72), a2);
}
