/*
 * XREFs of IPSecSetupSendSessionInfo @ 0x14026EC08
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x14026E6DC (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x140281868 (IPSecGetMaxPacketLengthFromNBL.c)
 */

__int64 __fastcall IPSecSetupSendSessionInfo(
        int a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        _QWORD *a7)
{
  _OWORD *v7; // rsi
  _QWORD *v9; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // r8d
  _QWORD *v16; // rdi
  __int64 v17; // rbx
  int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rax
  int v22; // [rsp+68h] [rbp+10h] BYREF

  v7 = a6;
  v22 = 0;
  v9 = a6;
  *a6 = 0LL;
  *v9 = *a2;
  v13 = (*(__int64 (__fastcall **)(_QWORD *))(a2[1] + 240LL))(v9);
  if ( v13 < 0 )
    goto LABEL_10;
  if ( !*((_QWORD *)v7 + 1) )
  {
    v15 = -1073741823;
    goto LABEL_11;
  }
  v16 = a7;
  v17 = 0LL;
  memset(a7, 0, 0x98uLL);
  v18 = 1;
  v16[6] = *((_QWORD *)v7 + 1);
  *((_DWORD *)v16 + 14) = a1;
  *v16 = *a2;
  *((_DWORD *)v16 + 6) = 1;
  if ( a1 && (unsigned int)IPSecGetMaxPacketLengthFromNBL(a5) <= 0x500 || !a3 || (*(_DWORD *)(a4 + 504) & 0x200) != 0 )
    v18 = 0;
  *((_DWORD *)v16 + 15) = 14;
  v16[8] = &v22;
  *((_DWORD *)v16 + 18) = 4;
  v19 = a2[1];
  v22 = v18;
  v13 = (*(__int64 (__fastcall **)(_QWORD *))(v19 + 256))(v16);
  if ( v13 < 0 )
  {
LABEL_10:
    v15 = v13;
LABEL_11:
    v20 = WfpReportSysErrorAsNtStatus(v14, (int)"IPSecSetupSendSessionInfo", v15);
    v17 = v20;
    if ( v20 )
      WfpReportErrorIPSec(v20, (int)"IPSecSetupSendSessionInfo", 1022);
  }
  return v17;
}
