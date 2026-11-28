/*
 * XREFs of InetQueryUsoSupport @ 0x14011FE2C
 * Callers:
 *     UdpQueryOffloadSupport @ 0x14011FD44 (UdpQueryOffloadSupport.c)
 * Callees:
 *     IppQueryUso @ 0x14011FEA0 (IppQueryUso.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetQueryUsoSupport(__int64 a1, __int64 a2, char a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, __int64); // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+28h] [rbp-20h]
  __int16 v11; // [rsp+29h] [rbp-1Fh]
  char v12; // [rsp+2Bh] [rbp-1Dh]
  unsigned int v13; // [rsp+2Ch] [rbp-1Ch]
  __int64 v14; // [rsp+30h] [rbp-18h]

  v13 = a4;
  v11 = 0;
  v12 = 0;
  v5 = a2;
  v6 = *(_QWORD *)(a1 + 48);
  v9 = a2;
  v10 = a3;
  v14 = a5;
  v7 = *(__int64 (__fastcall **)(__int64, __int64))(v6 + 336);
  if ( v7 != IpNlpQueryUso )
    return ((__int64 (__fastcall *)(__int64 *))v7)(&v9);
  LOBYTE(a2) = a3;
  return IppQueryUso(v5, a2, a4, a5);
}
