/*
 * XREFs of IppTraceGroupChangeAtFl
 * Callers:
 *     IpFlcAddGroupComplete
 *     IppJoinGroupAtFl
 *     IppLeaveGroupAtFl
 * Callees:
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer
 */

NTSTATUS __fastcall IppTraceGroupChangeAtFl(unsigned __int8 a1, __int64 a2, __int64 a3, char a4)
{
  _DWORD *v4; // r10
  _DWORD *v5; // rdx
  NTSTATUS result; // eax

  if ( (unk_14023682D & 0x10) != 0 )
  {
    v4 = *(_DWORD **)(a2 + 8);
    v5 = **(_DWORD ***)(a2 + 16);
    if ( *(int **)(*(_QWORD *)v4 + 40LL) == &Ipv4Global )
    {
      return McTemplateK0qqqqbr3qq_EtwWriteTransfer(
               a1,
               &TCPIP_IP_GROUP_CHANGE_AT_FL,
               a3,
               a1,
               v4[2],
               *v5,
               0,
               0LL,
               a4,
               a3);
    }
    else
    {
      return McTemplateK0qqqqbr3qq_EtwWriteTransfer(
               a1,
               &TCPIP_IP_GROUP_CHANGE_AT_FL,
               a3,
               a1,
               v4[2],
               0,
               16,
               (__int64)v5,
               a4,
               a3);
    }
  }
  return result;
}
