/*
 * XREFs of IppMulticastTraceError @ 0x140021A28
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x14001FD9C (IppCreateMulticastSessionStateComplete.c)
 *     IppAddSourcesToMulticastGroup @ 0x1400202BC (IppAddSourcesToMulticastGroup.c)
 *     IppCreateMulticastSessionState @ 0x14002058C (IppCreateMulticastSessionState.c)
 * Callees:
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x14018EFF0 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

int *__fastcall IppMulticastTraceError(int a1, int *a2, __int64 a3, int *a4, char a5, char a6)
{
  int *result; // rax
  int v8; // edx
  int v9; // edx
  int v10; // ecx

  result = &Ipv4Global;
  if ( a2 == &Ipv4Global )
  {
    if ( (byte_14023682D & 8) != 0 )
    {
      if ( a4 )
        v8 = *a4;
      else
        LOBYTE(v8) = 0;
      if ( a3 )
        v10 = *(_DWORD *)(a3 + 8);
      else
        v10 = 0;
      return (int *)McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                      v10,
                      (unsigned int)&TCPIP_IP_MULTICAST_ERROR,
                      a3,
                      a1,
                      v10,
                      v8,
                      0,
                      0LL,
                      a5,
                      a6);
    }
  }
  else if ( (byte_14023682D & 8) != 0 )
  {
    if ( a3 )
      v9 = *(_DWORD *)(a3 + 8);
    else
      LOBYTE(v9) = 0;
    return (int *)McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                    a4 != 0LL ? 0x10 : 0,
                    (unsigned int)&TCPIP_IP_MULTICAST_ERROR,
                    a3,
                    a1,
                    v9,
                    0,
                    a4 != 0LL ? 0x10 : 0,
                    (__int64)a4,
                    a5,
                    a6);
  }
  return result;
}
