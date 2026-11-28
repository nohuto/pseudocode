/*
 * XREFs of WfpAleReauthorizeConnection @ 0x14007E740
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 *     AleInspectTcpDatagram @ 0x1400125C4 (AleInspectTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1401365C4 (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleReauthorizeInboundConnection @ 0x14007F000 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x140080020 (WfpAleReauthorizeOutboundConnection.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleReauthorizeConnection(
        _DWORD *SpinLock,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 a6,
        int a7,
        __int64 a8,
        __int16 a9,
        int a10,
        __int64 a11,
        int a12,
        int a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        __int64 a18,
        __int64 a19,
        _OWORD *a20,
        __int64 a21,
        __int64 a22)
{
  __int64 v22; // r11
  __int16 v24; // r9
  __int64 v26; // r8
  __int16 v27; // si
  _OWORD *v29; // r15
  bool v30; // cl
  bool v31; // zf
  __int64 v32; // rax
  __int64 v33; // rax
  signed int v34; // esi
  signed __int64 inserted; // rax
  __int64 v37; // rax
  _OWORD v38[3]; // [rsp+118h] [rbp-28h] BYREF
  __int64 v39; // [rsp+148h] [rbp+8h]
  __int64 v40[2]; // [rsp+150h] [rbp+10h] BYREF
  __int128 v41; // [rsp+160h] [rbp+20h]
  __int64 v42; // [rsp+170h] [rbp+30h]

  v22 = a8;
  v24 = a6;
  v26 = a5;
  v27 = a9;
  v29 = a20;
  LODWORD(v42) = 0;
  v39 = 0LL;
  *(_OWORD *)v40 = 0LL;
  v41 = 0LL;
  memset(v38, 0, sizeof(v38));
  if ( a22 )
    *(_QWORD *)(a22 + 28) = 0LL;
  if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 )
  {
    if ( (SpinLock[12] & 0x8000) != 0 )
      goto LABEL_39;
    if ( (SpinLock[12] & 0x20) != 0 )
      goto LABEL_32;
    if ( (SpinLock[12] & 0x40000000) != 0 )
      goto LABEL_39;
    if ( (SpinLock[12] & 0x100000) != 0 || (SpinLock[82] & 1) != 0 )
    {
LABEL_32:
      if ( !a20 )
      {
        inserted = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
        v26 = a5;
        v29 = v38;
        v24 = a6;
        v22 = a8;
        *(_QWORD *)&v38[0] = inserted;
      }
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( !a3 )
    return 0LL;
  if ( *(_BYTE *)(a3 + 618) )
  {
    if ( (*(_DWORD *)(a3 + 48) & 0x8000) != 0 || (*(_DWORD *)(a3 + 48) & 0x40000000) != 0 )
      goto LABEL_39;
    return 0LL;
  }
LABEL_6:
  if ( (SpinLock[12] & 0x200) == 0 )
  {
    v37 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
    v34 = v37;
    if ( v37 )
      goto LABEL_20;
    v26 = a5;
    v24 = a6;
    v22 = a8;
    v27 = a9;
  }
  if ( SpinLock[10] != 6 || (SpinLock[12] & 0x10) != 0 )
  {
    v30 = (*(_DWORD *)(a3 + 48) & 0x100000) != 0 || *(_BYTE *)(a3 + 617);
    v31 = (*(_DWORD *)(a3 + 48) & 0x1000000) == 0;
    v32 = *(_QWORD *)(a3 + 96);
  }
  else
  {
    v30 = (SpinLock[12] & 0x100000) != 0;
    v31 = (SpinLock[12] & 0x1000000) == 0;
    v32 = *((_QWORD *)SpinLock + 12);
  }
  v42 = 0LL;
  *(_OWORD *)v40 = 0LL;
  LODWORD(v40[0]) = 4097;
  v41 = 0LL;
  if ( v30 )
    v33 = WfpAleReauthorizeOutboundConnection(
            (PKSPIN_LOCK)SpinLock,
            a4,
            v26,
            v24,
            v22,
            v27,
            v32,
            a11,
            0LL,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            (__int64)v29,
            a21,
            (__int64)v40);
  else
    v33 = WfpAleReauthorizeInboundConnection(
            (PKSPIN_LOCK)SpinLock,
            a4,
            v26,
            v24,
            v22,
            v27,
            !v31,
            v32,
            a11,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            (__int64)v29,
            (__int64)v40);
  v34 = v33;
  if ( a22 )
  {
    *(_DWORD *)(a22 + 32) = v42;
    *(_DWORD *)(a22 + 28) = HIDWORD(v41);
  }
  if ( v33 || (SpinLock[12] & 0x40000000) == 0 && (!a3 || (*(_DWORD *)(a3 + 48) & 0x40000000) == 0) )
    goto LABEL_20;
LABEL_39:
  v34 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAleReauthorizeConnection", -1073741790);
LABEL_20:
  if ( v34 < 0 )
    WfpReportStatus(v34, (int)"WfpAleReauthorizeConnection", 5425);
  return (unsigned int)v34;
}
