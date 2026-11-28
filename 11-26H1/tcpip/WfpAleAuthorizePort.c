/*
 * XREFs of WfpAleAuthorizePort @ 0x1400610EC
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpInspectBindEndpoint @ 0x1400643F0 (TcpInspectBindEndpoint.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x140153BA0 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x140153CB0 (WfpAlepAuthorizePortCompletion.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInsertEndpoint @ 0x140035780 (WfpAleInsertEndpoint.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1400AB420 (WfpAlepAuthorizePortByFamily.c)
 */

__int64 __fastcall WfpAleAuthorizePort(
        __int64 a1,
        int a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // eax
  __int64 v13; // rcx
  signed int v14; // edi

  if ( a4 )
  {
    v12 = WfpAlepAuthorizePortByFamily(a1, a2, a3, a4, a4, 0, a6, a7, a8);
    if ( !v12 )
    {
      if ( a4 == 23 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 8u);
      goto LABEL_5;
    }
LABEL_13:
    v14 = WfpReportSysErrorAsNtStatus(v13, (int)"WfpAlepAuthorizePortByFamily", v12);
    goto LABEL_8;
  }
  v12 = WfpAlepAuthorizePortByFamily(a1, a2, a3, 2, 23, 0, a6, a7, a8);
  if ( v12 )
    goto LABEL_13;
  v12 = WfpAlepAuthorizePortByFamily(a1, a2, a3, 23, 23, 0, a6, a7, a8);
  if ( v12 )
    goto LABEL_13;
LABEL_5:
  v14 = 0;
  if ( *(_DWORD *)(a1 + 40) == 17 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x40u);
    if ( !*(_QWORD *)(a1 + 536) )
      WfpAleInsertEndpoint(a1);
  }
LABEL_8:
  if ( v14 < 0 )
    WfpReportStatus(v14, (int)"WfpAleAuthorizePort", 784);
  return (unsigned int)v14;
}
