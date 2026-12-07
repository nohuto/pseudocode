/*
 * XREFs of IppUpdateAutoConfiguredRoute
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     __security_check_cookie
 *     IppTicksToSeconds
 *     IppUpdateUnicastRoute
 */

__int64 __fastcall IppUpdateAutoConfiguredRoute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        int a7)
{
  unsigned int v8; // eax
  __int64 v9; // r8
  char *v10; // r9
  int v11; // r10d
  KSPIN_LOCK *v12; // r11
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // kr00_8
  _DWORD v16[2]; // [rsp+58h] [rbp-30h] BYREF
  int v17; // [rsp+60h] [rbp-28h]
  int v18; // [rsp+64h] [rbp-24h]
  __m128i si128; // [rsp+68h] [rbp-20h]

  v16[0] = -1;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v8 = IppTicksToSeconds(a6, a2, a3, a2);
  v16[1] = v8;
  if ( v8 == -1 )
  {
    v17 = -1;
  }
  else
  {
    v14 = v8;
    v13 = v8 * (unsigned __int64)(unsigned int)dword_1402309E0;
    v17 = 0;
    if ( is_mul_ok(v14, (unsigned int)dword_1402309E0) )
    {
      v17 = v13 / 0x64;
    }
  }
  v18 = a7;
  if ( v9 )
  {
    v9 = *(_QWORD *)(v9 + 16);
  }
  return IppUpdateUnicastRoute(v11 + 3, v12, v9, a4, a5, 0LL, 0, 3, (unsigned __int8 *)v16, v10);
}
