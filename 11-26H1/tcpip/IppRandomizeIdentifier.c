/*
 * XREFs of IppRandomizeIdentifier @ 0x14012946C
 * Callers:
 *     IppUpdateInterface @ 0x140021E00 (IppUpdateInterface.c)
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     IpFlcUpdateInterface @ 0x1400CFA20 (IpFlcUpdateInterface.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

char __fastcall IppRandomizeIdentifier(__int64 a1)
{
  __int64 v2; // rax
  char result; // al
  __int128 v4; // [rsp+40h] [rbp-38h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+58h] [rbp-20h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x80u) == 0 )
    return 0;
  v2 = *(_QWORD *)(a1 + 520);
  v4 = *(_OWORD *)(a1 + 60);
  v5 = v2;
  if ( (int)BCryptHash(IppMd5ProviderHandle, 0LL, 0LL, &v4, 24, &v6, 16) < 0 )
    return 0;
  *(_QWORD *)(a1 + 520) = v6;
  result = 1;
  *(_BYTE *)(a1 + 520) &= ~2u;
  return result;
}
