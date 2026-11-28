/*
 * XREFs of InetJoinPathAf @ 0x1400565F0
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400BD6D0 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetJoinPathAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        int a8,
        __int64 a9,
        __int16 a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 a14,
        int a15,
        _QWORD *a16)
{
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(_QWORD *, __int64); // rax
  __int64 result; // rax
  _QWORD v24[25]; // [rsp+20h] [rbp-C8h] BYREF

  memset(v24, 0, 0xA0uLL);
  v24[2] = a13;
  LODWORD(v24[3]) = a15;
  v24[4] = a14;
  LODWORD(v24[7]) = a11;
  v24[8] = a9;
  if ( a3 )
    v24[0] = a3;
  else
    LODWORD(v24[1]) = a4;
  if ( a5 )
  {
    v24[9] = a5;
  }
  else
  {
    v24[11] = a6;
    LODWORD(v24[10]) = a8;
  }
  v20 = *(_QWORD **)(a2 + 40);
  WORD2(v24[19]) = a7;
  HIWORD(v24[19]) = a10;
  LODWORD(v24[19]) = a12;
  v21 = *(_QWORD *)(a2 + 48);
  v24[16] = a1;
  v22 = *(__int64 (__fastcall **)(_QWORD *, __int64))(v21 + 64);
  if ( v22 == IpNlpJoinPath )
    result = IppJoinPath(*v20, v24);
  else
    result = v22(v20, (__int64)v24);
  *a16 = v24[15];
  return result;
}
