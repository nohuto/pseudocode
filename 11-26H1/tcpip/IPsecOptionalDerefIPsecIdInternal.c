/*
 * XREFs of IPsecOptionalDerefIPsecIdInternal @ 0x1402757D4
 * Callers:
 *     IPsecFreeIPsecId @ 0x140275834 (IPsecFreeIPsecId.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x14027D9F4 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 * Callees:
 *     WfpAleReleaseTokenInformationById @ 0x1400AF734 (WfpAleReleaseTokenInformationById.c)
 */

void __fastcall IPsecOptionalDerefIPsecIdInternal(__int64 a1, unsigned int a2)
{
  __int64 v4; // rsi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v5 = *(_QWORD *)(a1 + 24);
      WfpAleReleaseTokenInformationById(&v5);
    }
    if ( a2 )
    {
      v4 = 0LL;
      do
      {
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 24 * v4 + 16);
        WfpAleReleaseTokenInformationById(&v5);
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < a2 );
    }
    *(_DWORD *)(a1 + 48) = 0;
  }
}
