/*
 * XREFs of FlSendNetBufferListChainComplete @ 0x1400EF130
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 */

void __fastcall FlSendNetBufferListChainComplete(__int64 a1, _QWORD *a2, char a3)
{
  unsigned __int8 v4; // si
  _QWORD *v6; // rbx
  __int64 *v7; // rcx
  __int64 i; // rdx
  int v9; // r8d
  __int64 v10; // rax
  ULONG v11; // eax

  v4 = a3 & 1;
  v6 = a2;
  do
  {
    if ( *(_DWORD *)(a1 + 312) == 15 )
    {
      v7 = v6 + 33;
      for ( i = v6[33]; i; i = *(_QWORD *)(i + 8) )
      {
        v9 = *(_DWORD *)(i + 16);
        if ( v9 == 65537 )
        {
          while ( 1 )
          {
            v10 = *v7;
            if ( !*v7 )
              break;
            if ( *(_DWORD *)(v10 + 16) == v9 )
            {
              *v7 = *(_QWORD *)(v10 + 8);
              break;
            }
            v7 = (__int64 *)(v10 + 8);
          }
          PplFreeToLookasideList((__int64)FltDlAddressBlockPool, (void *)i);
          break;
        }
      }
    }
    WfpNblInfoSetFlags(v6, 1LL);
    v6 = (_QWORD *)*v6;
  }
  while ( v6 );
  v11 = NetioDereferenceNetBufferListChain(a2, v4);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v11);
}
