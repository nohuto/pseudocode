/*
 * XREFs of WfpRegisterNlClient @ 0x140274ACC
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x14026E434 (IPSecInitializeTunnelModule.c)
 *     IPSecRegisterOffloadNlClient @ 0x140273C68 (IPSecRegisterOffloadNlClient.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpRegisterNlClient(
        __int128 *a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11,
        char *ClientContext)
{
  __int128 v14; // xmm0
  NTSTATUS v15; // eax
  __int64 v16; // rcx

  memset(ClientContext, 0, 0x130uLL);
  *(_WORD *)ClientContext = 24;
  *((_DWORD *)ClientContext + 1) = 1;
  v14 = *a1;
  *((_WORD *)ClientContext + 12) = a2;
  *((_DWORD *)ClientContext + 73) = 1;
  *(_OWORD *)(ClientContext + 8) = v14;
  *((_DWORD *)ClientContext + 74) = 1;
  *((_QWORD *)ClientContext + 10) = &NPI_NETWORK_LAYER_ID;
  *((_QWORD *)ClientContext + 6) = WfpNlcAttachNlProvider;
  *((_QWORD *)ClientContext + 7) = WfpNlcDetachNlProvider;
  *((_QWORD *)ClientContext + 8) = WfpNlcCleanupNlProviderContext;
  *((_DWORD *)ClientContext + 10) = 4718592;
  *((_DWORD *)ClientContext + 18) = 2621440;
  *((_DWORD *)ClientContext + 24) = 0;
  *((_QWORD *)ClientContext + 11) = ClientContext;
  *((_QWORD *)ClientContext + 13) = 0LL;
  memset(ClientContext + 112, 0, 0x98uLL);
  *((_QWORD *)ClientContext + 16) = a10;
  *((_QWORD *)ClientContext + 19) = a5;
  *((_QWORD *)ClientContext + 20) = a6;
  *((_QWORD *)ClientContext + 21) = a7;
  *((_QWORD *)ClientContext + 22) = a8;
  *((_QWORD *)ClientContext + 27) = a9;
  *((_WORD *)ClientContext + 57) = 152;
  *((_WORD *)ClientContext + 58) = a2;
  ClientContext[126] = (16 * a11) & 0x10 ^ 8;
  *((_DWORD *)ClientContext + 68) = 1;
  *((_DWORD *)ClientContext + 72) = 1;
  v15 = NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)(ClientContext + 40), ClientContext, (PHANDLE)ClientContext + 4);
  if ( !v15 )
    return 0LL;
  WfpReportSysErrorAsNtStatus(v16, (int)"WfpRegisterNlClient", v15);
  return 3221225473LL;
}
