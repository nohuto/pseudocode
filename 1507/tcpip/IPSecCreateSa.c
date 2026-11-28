/*
 * XREFs of IPSecCreateSa @ 0x1C0172CC0
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C01FD138 (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C01FD8D8 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     WfpTraceActivityIdStart @ 0x1C018E9CC (WfpTraceActivityIdStart.c)
 *     WfpTransferActivityGuid @ 0x1C018EA94 (WfpTransferActivityGuid.c)
 *     IPSecInitRefSa @ 0x1C01F213C (IPSecInitRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C01F2144 (IPSecRefOffloadParams.c)
 *     IPSecCreateLockSa @ 0x1C01FDA94 (IPSecCreateLockSa.c)
 *     IPSecCreateSaV4 @ 0x1C0206A9C (IPSecCreateSaV4.c)
 *     IPSecCreateSaV6 @ 0x1C0206D78 (IPSecCreateSaV6.c)
 */

__int64 __fastcall IPSecCreateSa(_QWORD *a1, int a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF

  v9 = 0LL;
  if ( a2 != 4 )
  {
    v5 = IPSecCreateSaV6(&v9);
    if ( !v5 )
    {
      v6 = v9;
      *(_DWORD *)(v9 + 120) = 6;
      goto LABEL_6;
    }
LABEL_7:
    WfpReportErrorIPSec(v5, "IPSecCreateSa");
    return v5;
  }
  v5 = IPSecCreateSaV4(&v9);
  if ( v5 )
    goto LABEL_7;
  v6 = v9;
  *(_DWORD *)(v9 + 120) = 4;
LABEL_6:
  WfpTraceActivityIdStart(v6);
  v10[1] = *((_QWORD *)&Microsoft_Windows_Networking_ProviderId + 1);
  v10[0] = v6;
  WfpTransferActivityGuid(v10, a3);
  IPSecCreateLockSa(v6);
  IPSecInitRefSa(v6);
  IPSecRefOffloadParams(2LL, v6);
  *(_DWORD *)(v6 + 116) = 0;
  *(_QWORD *)(v6 + 872) = v6 + 864;
  *(_QWORD *)(v6 + 864) = v6 + 864;
  *(_QWORD *)(v6 + 448) = v6 + 440;
  *(_QWORD *)(v6 + 440) = v6 + 440;
  v7 = v9;
  *(_QWORD *)(v9 + 904) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  *a1 = v7;
  return v5;
}
