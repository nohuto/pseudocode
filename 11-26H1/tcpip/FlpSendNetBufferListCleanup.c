/*
 * XREFs of FlpSendNetBufferListCleanup @ 0x1400F07F0
 * Callers:
 *     FlpSendPacketsHelper @ 0x14006D030 (FlpSendPacketsHelper.c)
 *     FlpNdisSendNbls @ 0x14006D8C0 (FlpNdisSendNbls.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 */

__int64 __fastcall FlpSendNetBufferListCleanup(__int64 a1, __int64 a2)
{
  __int64 *v3; // rcx
  __int64 i; // rdx
  int v5; // r8d
  __int64 v6; // rax

  if ( *(_DWORD *)(a1 + 312) == 15 )
  {
    v3 = (__int64 *)(a2 + 264);
    for ( i = *(_QWORD *)(a2 + 264); i; i = *(_QWORD *)(i + 8) )
    {
      v5 = *(_DWORD *)(i + 16);
      if ( v5 == 65537 )
      {
        while ( 1 )
        {
          v6 = *v3;
          if ( !*v3 )
            break;
          if ( *(_DWORD *)(v6 + 16) == v5 )
          {
            *v3 = *(_QWORD *)(v6 + 8);
            break;
          }
          v3 = (__int64 *)(v6 + 8);
        }
        PplFreeToLookasideList((__int64)FltDlAddressBlockPool, (void *)i);
        return WfpNblInfoSetFlags(a2, 1LL);
      }
    }
  }
  return WfpNblInfoSetFlags(a2, 1LL);
}
