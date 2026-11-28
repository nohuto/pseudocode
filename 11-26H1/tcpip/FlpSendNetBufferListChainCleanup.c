/*
 * XREFs of FlpSendNetBufferListChainCleanup @ 0x1400EF0A0
 * Callers:
 *     FlFlsProviderDropPackets @ 0x1401B07E0 (FlFlsProviderDropPackets.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 */

__int64 __fastcall FlpSendNetBufferListChainCleanup(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // rcx
  __int64 i; // rdx
  int v6; // r8d
  __int64 v7; // rax
  __int64 result; // rax

  do
  {
    if ( *(_DWORD *)(a1 + 312) == 15 )
    {
      v4 = a2 + 33;
      for ( i = a2[33]; i; i = *(_QWORD *)(i + 8) )
      {
        v6 = *(_DWORD *)(i + 16);
        if ( v6 == 65537 )
        {
          while ( 1 )
          {
            v7 = *v4;
            if ( !*v4 )
              break;
            if ( *(_DWORD *)(v7 + 16) == v6 )
            {
              *v4 = *(_QWORD *)(v7 + 8);
              break;
            }
            v4 = (__int64 *)(v7 + 8);
          }
          PplFreeToLookasideList((__int64)FltDlAddressBlockPool, (void *)i);
          break;
        }
      }
    }
    result = WfpNblInfoSetFlags(a2, 1LL);
    a2 = (_QWORD *)*a2;
  }
  while ( a2 );
  return result;
}
