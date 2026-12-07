/*
 * XREFs of IppRandomizeIdentifier
 * Callers:
 *     IpFlcUpdateInterface
 *     IppCreateInterface
 *     IppDadFailed
 *     IppUpdateInterface
 * Callees:
 *     __security_check_cookie
 */

char __fastcall IppRandomizeIdentifier(__int64 a1)
{
  __int64 v2; // rax
  char result; // al
  __int64 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+30h] [rbp-48h]
  __int128 v6; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x80u) == 0 )
  {
    return 0;
  }
  v2 = *(_QWORD *)(a1 + 520);
  LODWORD(v5) = 16;
  v6 = *(_OWORD *)(a1 + 60);
  v7 = v2;
  LODWORD(v4) = 24;
  if ( (int)BCryptHash((__int64)IppMd5ProviderHandle, 0LL, 0LL, (__int64)&v6, v4, (__int64)&v8, v5) < 0 )
  {
    return 0;
  }
  *(_QWORD *)(a1 + 520) = v8;
  result = 1;
  *(_BYTE *)(a1 + 520) &= ~2u;
  return result;
}
