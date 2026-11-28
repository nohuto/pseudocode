/*
 * XREFs of LedbatEtwEvent @ 0x14004BC90
 * Callers:
 *     CcmClientTimeout @ 0x140043C74 (CcmClientTimeout.c)
 *     LedbatCumulativeAck @ 0x14004ABD0 (LedbatCumulativeAck.c)
 *     LedbatEnterLossRecovery @ 0x14004D008 (LedbatEnterLossRecovery.c)
 *     CcmClientSpuriousTimeout @ 0x1400B2240 (CcmClientSpuriousTimeout.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer @ 0x140033C00 (McTemplateK0pqqqqhhqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall LedbatEtwEvent(__int16 *a1, char a2, unsigned __int64 a3)
{
  __int64 v4; // r10
  int v5; // r10d
  int v6; // r8d
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rdx
  int v10; // [rsp+50h] [rbp-38h]
  int v11; // [rsp+58h] [rbp-30h]
  _QWORD v12[2]; // [rsp+60h] [rbp-28h] BYREF

  if ( (byte_14023682A & 0x10) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)a1 + 596) < 0) )
  {
    v4 = *((int *)a1 + 4);
    if ( (_DWORD)v4 && (v9 = *((_QWORD *)a1 + 3), v9 + v4 > a3) )
      v5 = v9 + v4 - a3;
    else
      v5 = 0;
    v6 = a1[10];
    v7 = 100 * *a1;
    v12[1] = 0LL;
    v12[0] = a1 - 104;
    v11 = v7 / v6;
    v10 = v5;
    return McTemplateK0pqqqqhhqd_EtwWriteTransfer(
             (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
             v7 % v6,
             (__int64)v12,
             (__int64)(a1 - 104),
             a2,
             *((_DWORD *)a1 - 3),
             *((_DWORD *)a1 - 2),
             *((_DWORD *)a1 - 12),
             a1[2],
             a1[1],
             v10,
             v11);
  }
  return result;
}
