/*
 * XREFs of IppTraceGroupChangeAtFl @ 0x140021B64
 * Callers:
 *     IppLeaveGroupAtFl @ 0x140021834 (IppLeaveGroupAtFl.c)
 *     IpFlcAddGroupComplete @ 0x140021A80 (IpFlcAddGroupComplete.c)
 *     IppJoinGroupAtFl @ 0x140021BEC (IppJoinGroupAtFl.c)
 * Callees:
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x14018EFF0 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceGroupChangeAtFl(unsigned __int8 a1, __int64 a2, int a3, char a4)
{
  _DWORD *v4; // r10
  _DWORD *v5; // rdx
  __int64 result; // rax

  if ( (byte_14023682D & 0x10) != 0 )
  {
    v4 = *(_DWORD **)(a2 + 8);
    v5 = **(_DWORD ***)(a2 + 16);
    if ( *(int **)(*(_QWORD *)v4 + 40LL) == &Ipv4Global )
      return McTemplateK0qqqqbr3qq_EtwWriteTransfer(
               a1,
               (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
               a3,
               a1,
               v4[2],
               *v5,
               0,
               0LL,
               a4,
               a3);
    else
      return McTemplateK0qqqqbr3qq_EtwWriteTransfer(
               a1,
               (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
               a3,
               a1,
               v4[2],
               0,
               16,
               (__int64)v5,
               a4,
               a3);
  }
  return result;
}
