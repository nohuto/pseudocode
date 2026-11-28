/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1400DD3B0
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x14002CF30 (TcpInjectReceive.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x14013D850 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpSelectUrgentTcbDelivery @ 0x1400DD510 (TcpSelectUrgentTcbDelivery.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 *     TcpSwitchTcbInput @ 0x140156C70 (TcpSwitchTcbInput.c)
 */

__int64 __fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  int v5; // ecx
  int v6; // edx
  int v7; // r8d
  __int64 v8; // rcx

  v2 = a2;
  *(_DWORD *)(a1 + 528) += a2;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      result = WPP_SF_qDD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 10LL,
                 &WPP_d4b05c1248773adea6152348c689b8d0_Traceguids,
                 a1,
                 a2,
                 *(_DWORD *)(a1 + 528));
  }
  *(_DWORD *)(a1 + 544) -= v2;
  if ( (*(_BYTE *)(a1 + 776) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 928);
    *(_QWORD *)(*(_QWORD *)result + 48LL) += v2;
  }
  if ( (*(_BYTE *)(a1 + 793) & 0x40) == 0 )
  {
    v5 = *(_DWORD *)(a1 + 124);
    if ( (v5 & 0x40) == 0 )
    {
      if ( (*(_BYTE *)(a1 + 794) & 8) != 0 )
        result = a1 + 552;
      else
        result = *(_QWORD *)(a1 + 656);
      if ( result && *(_QWORD *)(result + 24) )
        return result;
LABEL_13:
      *(_BYTE *)(a1 + 795) &= ~1u;
      return result;
    }
    v6 = *(_DWORD *)(a1 + 120);
    v7 = *(_DWORD *)(a1 + 528);
    if ( (v6 & 0x1000000) == 0 )
    {
      if ( *(_DWORD *)(a1 + 532) - v7 <= 0 )
      {
        *(_DWORD *)(a1 + 120) = v6 | 0x1000000;
        TcpSwitchTcbInput(a1);
      }
LABEL_12:
      result = TcpSelectUrgentTcbDelivery(a1);
      if ( *(_QWORD *)(result + 24) )
        return result;
      goto LABEL_13;
    }
    if ( *(_DWORD *)(a1 + 536) - v7 > 0 )
      goto LABEL_12;
    *(_DWORD *)(a1 + 124) = v5 & 0xFFFFFFBF;
    *(_DWORD *)(a1 + 120) = v6 & 0xFEFFFFFF;
    TcpSwitchTcbInput(a1);
    result = TcpSelectUrgentTcbDelivery(v8);
    if ( !*(_QWORD *)(result + 24) )
      *(_BYTE *)(a1 + 795) |= 1u;
  }
  return result;
}
