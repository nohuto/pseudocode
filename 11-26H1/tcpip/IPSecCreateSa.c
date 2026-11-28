/*
 * XREFs of IPSecCreateSa @ 0x140129038
 * Callers:
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027D818 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     EtwEx_tidActivityInfoTransfer @ 0x14010D690 (EtwEx_tidActivityInfoTransfer.c)
 *     WfpCreateFastRWLock @ 0x140129210 (WfpCreateFastRWLock.c)
 *     WfpTraceActivityIdStart @ 0x140156508 (WfpTraceActivityIdStart.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecCreateSaV4 @ 0x14026881C (IPSecCreateSaV4.c)
 *     IPSecInitRefSa @ 0x140268A78 (IPSecInitRefSa.c)
 *     IPSecCreateLockSa @ 0x140268C90 (IPSecCreateLockSa.c)
 *     IPSecCreateSaV6 @ 0x140270F84 (IPSecCreateSaV6.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 */

__int64 __fastcall IPSecCreateSa(_QWORD *a1, int a2, const GUID *a3)
{
  __int64 FastRWLock; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  GUID v15; // [rsp+48h] [rbp-30h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  if ( a2 == 4 )
  {
    FastRWLock = IPSecCreateSaV4(&v14);
    if ( !FastRWLock )
    {
      v6 = v14;
      *(_DWORD *)(v14 + 120) = 4;
      goto LABEL_4;
    }
LABEL_11:
    WfpReportErrorIPSec(FastRWLock, (int)"IPSecCreateSa", 3415);
    return FastRWLock;
  }
  FastRWLock = IPSecCreateSaV6(&v14);
  if ( FastRWLock )
    goto LABEL_11;
  v6 = v14;
  *(_DWORD *)(v14 + 120) = 6;
LABEL_4:
  WfpTraceActivityIdStart(v6);
  *(_QWORD *)v15.Data4 = *((_QWORD *)&Microsoft_Windows_Networking_ProviderId + 1);
  *(_QWORD *)&v15.Data1 = v6;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    LODWORD(v13) = 0;
    EtwEx_tidActivityInfoTransfer(v8, v7, &v15, a3, v11, v12, v13);
  }
  IPSecCreateLockSa(v6);
  IPSecInitRefSa(v6);
  IPSecRefSa(v9, v6);
  *(_DWORD *)(v6 + 116) = 0;
  *(_QWORD *)(v6 + 912) = v6 + 904;
  *(_QWORD *)(v6 + 904) = v6 + 904;
  *(_QWORD *)(v6 + 488) = v6 + 480;
  *(_QWORD *)(v6 + 480) = v6 + 480;
  *(_QWORD *)(v6 + 944) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  *(_OWORD *)(v6 + 984) = 0LL;
  *(_QWORD *)(v6 + 1000) = 0LL;
  FastRWLock = WfpCreateFastRWLock();
  if ( FastRWLock )
    goto LABEL_11;
  *(_OWORD *)(v6 + 376) = 0LL;
  *(_OWORD *)(v6 + 392) = 0LL;
  *(_OWORD *)(v6 + 1016) = 0LL;
  *(_OWORD *)(v6 + 1032) = 0LL;
  *(_DWORD *)(v6 + 1024) = -1;
  *(_DWORD *)(v6 + 1028) = -1;
  *(_DWORD *)(v6 + 1032) = -1;
  *(_BYTE *)(v6 + 1044) = 1;
  *a1 = v6;
  return FastRWLock;
}
