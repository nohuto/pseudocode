/*
 * XREFs of IPSecNlSendTunnelIcmpError @ 0x140283290
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x14011496C (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1401315D0 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x140156BD8 (IPSecGetReferenceObjectFromClientInfo.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IPSecNlSendTunnelIcmpError(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  volatile signed __int32 *ReferenceObjectFromClientInfo; // r14
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 ProviderContextFromClientInfo; // rax
  __int64 v13; // rsi
  __int64 v14; // rax
  int v15; // edx
  int v16; // eax
  __int64 v17; // rcx
  _QWORD v19[36]; // [rsp+30h] [rbp-D0h] BYREF

  memset(v19, 0, 0xD8uLL);
  ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(
                                                               (__int64)&gIPSecNPIClientInfo,
                                                               a4);
  if ( RoReferenceEx(ReferenceObjectFromClientInfo) )
  {
    v11 = 0LL;
    ProviderContextFromClientInfo = IPSecGetProviderContextFromClientInfo((__int64)&gIPSecNPIClientInfo, a4);
    v19[0] = a1;
    v13 = ProviderContextFromClientInfo;
    if ( a4 )
      LOWORD(v19[7]) = 58;
    else
      LOWORD(v19[7]) = 1;
    v14 = 12LL;
    if ( a4 )
      v14 = 8LL;
    v19[18] = a3 + v14;
    LODWORD(v19[17]) = scopeid_unspecified;
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a2) )
      LODWORD(v19[20]) = *(_DWORD *)(a2 + 368);
    else
      LODWORD(v19[20]) = v15;
    LOWORD(v19[26]) = 1027;
    LOWORD(v19[6]) = -1;
    if ( a4 )
      LOWORD(v19[26]) = 2;
    HIDWORD(v19[26]) = _byteswap_ulong(a5);
    NetioReferenceNetBufferList(a1);
    *(_QWORD *)(a1 + 144) = 0LL;
    v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v13 + 8) + 32LL))(*(_QWORD *)v13, v19);
    if ( v16 )
      v11 = WfpReportSysErrorAsNtStatus(v17, (int)"GenerateControlMessage", v16);
    if ( _InterlockedExchangeAdd(ReferenceObjectFromClientInfo, 0xFFFFFFFE) == 3 )
      NmrClientDetachProviderComplete(*(HANDLE *)(v13 + 16));
  }
  else
  {
    v11 = WfpReportSysErrorAsNtStatus(v10, (int)"IPSecNlSendTunnelIcmpError", -1073741823);
  }
  if ( v11 )
    WfpReportErrorIPSec(v11, (int)"IPSecNlSendTunnelIcmpError", 708);
  return v11;
}
