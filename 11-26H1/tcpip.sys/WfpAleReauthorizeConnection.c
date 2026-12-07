/*
 * XREFs of WfpAleReauthorizeConnection
 * Callers:
 *     AleInspectTcpDatagram
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleReauthorizeConnectionFromContext
 *     WfpAleStreamLayerChanged
 * Callees:
 *     __security_check_cookie
 *     InitializeEndpointContextFromParentContext
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleReauthorizeConnection(
        _DWORD *SpinLock,
        __int16 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 a6,
        int a7,
        unsigned int *a8,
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
  unsigned int *v22; // r11
  __int16 v24; // r9
  __int64 v26; // r8
  __int16 v28; // si
  _OWORD *v30; // r15
  bool v31; // cl
  bool v32; // zf
  __int64 v33; // rax
  __int64 v34; // rax
  signed int v35; // esi
  signed __int64 inserted; // rax
  __int64 v38; // rax
  _OWORD v39[3]; // [rsp+118h] [rbp-28h] BYREF
  __int64 v40; // [rsp+148h] [rbp+8h]
  __int64 v41[2]; // [rsp+150h] [rbp+10h] BYREF
  __int128 v42; // [rsp+160h] [rbp+20h]
  __int64 v43; // [rsp+170h] [rbp+30h]

  v22 = a8;
  v24 = a6;
  v26 = a5;
  v28 = a9;
  v30 = a20;
  LODWORD(v43) = 0;
  v40 = 0LL;
  *(_OWORD *)v41 = 0LL;
  v42 = 0LL;
  memset(v39, 0, sizeof(v39));
  if ( a22 )
  {
    *(_QWORD *)(a22 + 28) = 0LL;
  }
  if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 )
  {
    if ( (SpinLock[12] & 0x8000) != 0 )
    {
      goto LABEL_39;
    }
    if ( (SpinLock[12] & 0x20) != 0 )
    {
      goto LABEL_32;
    }
    if ( (SpinLock[12] & 0x40000000) != 0 )
    {
      goto LABEL_39;
    }
    if ( (SpinLock[12] & 0x100000) != 0 || (SpinLock[82] & 1) != 0 )
    {
LABEL_32:
      if ( !a20 )
      {
        inserted = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
        v26 = a5;
        v30 = v39;
        v24 = a6;
        v22 = a8;
        *(_QWORD *)&v39[0] = inserted;
      }
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(a3 + 618) )
  {
    if ( (*(_DWORD *)(a3 + 48) & 0x8000) != 0 || (*(_DWORD *)(a3 + 48) & 0x40000000) != 0 )
    {
      goto LABEL_39;
    }
    return 0LL;
  }
LABEL_6:
  if ( (SpinLock[12] & 0x200) == 0 )
  {
    v38 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock);
    v35 = v38;
    if ( v38 )
    {
      goto LABEL_20;
    }
    v26 = a5;
    v24 = a6;
    v22 = a8;
    v28 = a9;
  }
  if ( SpinLock[10] != 6 || (SpinLock[12] & 0x10) != 0 )
  {
    v31 = (*(_DWORD *)(a3 + 48) & 0x100000) != 0 || *(_BYTE *)(a3 + 617);
    v32 = (*(_DWORD *)(a3 + 48) & 0x1000000) == 0;
    v33 = *(_QWORD *)(a3 + 96);
  }
  else
  {
    v31 = (SpinLock[12] & 0x100000) != 0;
    v32 = (SpinLock[12] & 0x1000000) == 0;
    v33 = *((_QWORD *)SpinLock + 12);
  }
  v43 = 0LL;
  *(_OWORD *)v41 = 0LL;
  LODWORD(v41[0]) = 4097;
  v42 = 0LL;
  if ( v31 )
  {
    v34 = WfpAleReauthorizeOutboundConnection(
            (__int64)SpinLock,
            a2,
            a7,
            a3,
            a4,
            v26,
            v24,
            v22,
            v28,
            v33,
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
            (__int64)v30,
            a21,
            (__int64)v41);
  }
  else
  {
    v34 = WfpAleReauthorizeInboundConnection(
            (PKSPIN_LOCK)SpinLock,
            a2,
            a7,
            a3,
            a4,
            v26,
            v24,
            v22,
            v28,
            !v32,
            v33,
            a11,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            (__int64)v30,
            v41);
  }
  v35 = v34;
  if ( a22 )
  {
    *(_DWORD *)(a22 + 32) = v43;
    *(_DWORD *)(a22 + 28) = HIDWORD(v42);
  }
  if ( v34 || (SpinLock[12] & 0x40000000) == 0 && (!a3 || (*(_DWORD *)(a3 + 48) & 0x40000000) == 0) )
  {
    goto LABEL_20;
  }
LABEL_39:
  v35 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, "WfpAleReauthorizeConnection", -1073741790);
LABEL_20:
  if ( v35 < 0 )
  {
    WfpReportStatus(v35, "WfpAleReauthorizeConnection", 5425LL);
  }
  return (unsigned int)v35;
}
