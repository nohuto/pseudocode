/*
 * XREFs of TcpAdvanceTcbRcvWnd
 * Callers:
 *     TcpDeliverDataToClient
 *     TcpDeliverInput
 *     TcpDeliverReceive
 *     TcpInjectReceive
 *     TcpTcbFastDatagram
 * Callees:
 *     TcpSelectUrgentTcbDelivery
 *     TcpSwitchTcbInput
 *     WPP_SF_qDD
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
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 0x80u) != 0LL )
    {
      result = WPP_SF_qDD(
                 WPP_GLOBAL_Control->Logger,
                 0xAu,
                 (__int64)&WPP_d4b05c1248773adea6152348c689b8d0_Traceguids,
                 a1,
                 a2,
                 *(_DWORD *)(a1 + 528));
    }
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
      {
        result = a1 + 552;
      }
      else
      {
        result = *(_QWORD *)(a1 + 656);
      }
      if ( result && *(_QWORD *)(result + 24) )
      {
        return result;
      }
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
      {
        return result;
      }
      goto LABEL_13;
    }
    if ( *(_DWORD *)(a1 + 536) - v7 > 0 )
    {
      goto LABEL_12;
    }
    *(_DWORD *)(a1 + 124) = v5 & 0xFFFFFFBF;
    *(_DWORD *)(a1 + 120) = v6 & 0xFEFFFFFF;
    TcpSwitchTcbInput(a1);
    result = TcpSelectUrgentTcbDelivery(v8);
    if ( !*(_QWORD *)(result + 24) )
    {
      *(_BYTE *)(a1 + 795) |= 1u;
    }
  }
  return result;
}
