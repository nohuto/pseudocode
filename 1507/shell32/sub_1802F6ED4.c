/*
 * XREFs of sub_1802F6ED4 @ 0x1802F6ED4
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1802F8140 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredic.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_1802F7044 @ 0x1802F7044 (sub_1802F7044.c)
 *     sub_1802F71A0 @ 0x1802F71A0 (sub_1802F71A0.c)
 */

__int64 __fastcall sub_1802F6ED4(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rax
  unsigned __int32 v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  bool v7; // zf
  signed __int32 v8; // eax
  signed __int32 v10; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v11[4]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF

  v1 = *a1;
  v2 = a1[4];
  v11[0] = &v12;
  v11[1] = a1[1];
  v11[2] = a1[2];
  v3 = a1[3];
  v12 = v1;
  v4 = *(_DWORD *)(v1 + 64);
  v11[3] = v3;
  while ( 1 )
  {
    v5 = sub_1802F71A0(v11, v4, &v10);
    v6 = (unsigned int)v5;
    if ( v5 < 0 )
      break;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 64), v10, v4);
    v7 = v4 == v8;
    v4 = v8;
    if ( v7 )
      break;
    sub_1802F7044(v2, v6);
  }
  return (unsigned int)v6;
}
