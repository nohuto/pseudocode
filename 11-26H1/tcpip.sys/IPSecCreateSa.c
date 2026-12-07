/*
 * XREFs of IPSecCreateSa
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecCreateLarvalInboundSa
 * Callees:
 *     __security_check_cookie
 *     EtwEx_tidActivityInfoTransfer
 *     IPSecCreateLockSa
 *     IPSecCreateSaV4
 *     IPSecCreateSaV6
 *     IPSecInitRefSa
 *     IPSecRefSa
 *     WfpCreateFastRWLock
 *     WfpReportErrorIPSec
 *     WfpTraceActivityIdStart
 */

__int64 __fastcall IPSecCreateSa(__int64 *a1, int a2, const GUID *a3)
{
  __int64 v5; // rdx
  __int64 FastRWLock; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  GUID v18; // [rsp+48h] [rbp-30h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  if ( a2 == 4 )
  {
    FastRWLock = IPSecCreateSaV4(&v17);
    if ( !FastRWLock )
    {
      v9 = v17;
      *(_DWORD *)(v17 + 120) = 4;
      goto LABEL_4;
    }
LABEL_11:
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateSa", 3415LL);
    return FastRWLock;
  }
  FastRWLock = IPSecCreateSaV6(&v17);
  if ( FastRWLock )
  {
    goto LABEL_11;
  }
  v9 = v17;
  *(_DWORD *)(v17 + 120) = 6;
LABEL_4:
  WfpTraceActivityIdStart(v9, v5, v7, v8);
  *(_QWORD *)v18.Data4 = *((_QWORD *)&Microsoft_Windows_Networking_ProviderId + 1);
  *(_QWORD *)&v18.Data1 = v9;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    LODWORD(v16) = 0;
    EtwEx_tidActivityInfoTransfer(v11, v10, &v18, a3, v14, v15, v16);
  }
  IPSecCreateLockSa(v9);
  IPSecInitRefSa((_DWORD *)v9);
  IPSecRefSa(v12, (volatile signed __int32 *)v9);
  *(_DWORD *)(v9 + 116) = 0;
  *(_QWORD *)(v9 + 912) = v9 + 904;
  *(_QWORD *)(v9 + 904) = v9 + 904;
  *(_QWORD *)(v9 + 488) = v9 + 480;
  *(_QWORD *)(v9 + 480) = v9 + 480;
  *(_QWORD *)(v9 + 944) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  *(_OWORD *)(v9 + 984) = 0LL;
  *(_QWORD *)(v9 + 1000) = 0LL;
  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)(v9 + 984));
  if ( FastRWLock )
  {
    goto LABEL_11;
  }
  *(_OWORD *)(v9 + 376) = 0LL;
  *(_OWORD *)(v9 + 392) = 0LL;
  *(_OWORD *)(v9 + 1016) = 0LL;
  *(_OWORD *)(v9 + 1032) = 0LL;
  *(_DWORD *)(v9 + 1024) = -1;
  *(_DWORD *)(v9 + 1028) = -1;
  *(_DWORD *)(v9 + 1032) = -1;
  *(_BYTE *)(v9 + 1044) = 1;
  *a1 = v9;
  return FastRWLock;
}
