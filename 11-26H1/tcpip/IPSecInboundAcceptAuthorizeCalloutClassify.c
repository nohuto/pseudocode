/*
 * XREFs of IPSecInboundAcceptAuthorizeCalloutClassify @ 0x14026B500
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x14010FEC4 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecAuditEvent @ 0x140136CA8 (IPSecAuditEvent.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14019C408 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14019C864 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x14019CFCC (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IpSecIsIcmpNeeded @ 0x14026C1F8 (IpSecIsIcmpNeeded.c)
 *     IsAcceptPacketSecured @ 0x14026C300 (IsAcceptPacketSecured.c)
 */

void __fastcall IPSecInboundAcceptAuthorizeCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 *v7; // rax
  __int64 v8; // r12
  __int64 v10; // rbx
  _DWORD *v11; // r14
  __int64 v12; // r13
  _DWORD *SecurityContext; // rsi
  unsigned int v14; // edi
  __int64 v15; // r8
  int v16; // r12d
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r8d
  _QWORD *v21; // r9
  __int64 v22; // rdx
  bool v23; // zf
  int v24; // r8d
  int v25; // eax
  unsigned int v26; // edx
  _DWORD v27[2]; // [rsp+48h] [rbp-61h] BYREF
  __int64 v28; // [rsp+50h] [rbp-59h]
  int v29; // [rsp+58h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-49h] BYREF
  _QWORD v31[14]; // [rsp+78h] [rbp-31h] BYREF
  int v32; // [rsp+F8h] [rbp+4Fh] BYREF
  __int64 v33; // [rsp+100h] [rbp+57h]
  __int64 v34; // [rsp+108h] [rbp+5Fh]

  v34 = a3;
  v33 = a2;
  v7 = *(__int64 **)(a2 + 8);
  v8 = a3;
  v32 = 0;
  v10 = *v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v31, 0, 0x40uLL);
  v11 = a7;
  if ( (a7[6] & 1) == 0 )
    return;
  v12 = 0LL;
  SecurityContext = 0LL;
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 184LL);
  if ( v8 )
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(v8);
  if ( (v14 & 1) != 0 )
  {
    *v11 = 4098;
    goto LABEL_44;
  }
  a7 = (_DWORD *)(a5 + 48);
  if ( (*(_BYTE *)(a5 + 48) & 0x20) == 0 && v10 )
    _InterlockedOr((volatile signed __int32 *)(v10 + 200), 0x2000u);
  IPsecCopyInFixedValuesTo5Tuple((__int16 *)a1, (__int64)v31);
  if ( (*(_BYTE *)(a5 + 26) & 8) == 0 || (v15 = *(_QWORD *)(a5 + 56)) == 0 || *(_DWORD *)(v15 + 64) != 8 )
  {
    v16 = 0;
    WfpAleRemoveSecurityRealmIdFromEndpoint(v10);
    goto LABEL_19;
  }
  v16 = 1;
  if ( (unsigned int)IsAcceptPacketSecured(v14, a5) || !SecurityContext )
  {
LABEL_19:
    if ( !(unsigned int)IsAcceptPacketSecured(v14, a5) && v10 )
    {
      v11[6] &= ~1u;
      v29 = 0;
      *v11 = 4097;
      v22 = *(_QWORD *)(v10 + 176);
      v28 = 0LL;
      if ( !IpSecIsIcmpNeeded(a1, v22, v20, v10, (__int64)&v32) && v32 )
        v11[8] = 0x20000000;
      v23 = *(_WORD *)a1 == 44;
      v27[1] = HIDWORD(v31[0]);
      if ( v23 )
      {
        v27[0] = 4;
      }
      else
      {
        v28 = v31[1];
        v27[0] = 6;
        v29 = v31[2];
      }
      IPSecAuditEvent(v27, 0, 0x1363u);
      v24 = -1070202873;
      goto LABEL_28;
    }
    if ( v16 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(v18 + 56) + 72LL);
      v21 = *(_QWORD **)(v19 + 8);
    }
    LOBYTE(v19) = (v14 & 4) == 0;
    if ( ((unsigned __int8)v19 & ((*v21 & 8) != 0)) != 0 )
    {
      if ( !v10 || (*(_DWORD *)(v10 + 200) & 0x2000000) == 0 )
      {
        if ( (*v21 & 0x10) == 0 )
        {
          v11[6] &= ~1u;
          v24 = -1070202877;
          *v11 = 4097;
LABEL_28:
          v12 = WfpReportSysErrorAsNtStatus(v19, (int)"IPSecInboundAcceptAuthorizeCalloutClassify", v24);
          goto LABEL_43;
        }
        if ( !v10 || (*(_DWORD *)(v10 + 200) & 0x40) == 0 )
        {
          AleAcquireEndpointLockEx((PKSPIN_LOCK)v10, &LockHandle, (__int64)"IPSecInboundAcceptAuthorizeCalloutClassify");
          *(_DWORD *)(v10 + 204) = HIDWORD(v31[6]);
          *(_WORD *)(v10 + 208) = v31[7];
          AleReleaseEndpointLock(v10, &LockHandle);
          if ( !v10 )
            goto LABEL_39;
        }
      }
      if ( (*(_DWORD *)(v10 + 200) & 0x1000000) == 0 )
      {
LABEL_39:
        _InterlockedOr((volatile signed __int32 *)(v10 + 200), 0x1000000u);
        if ( SecurityContext && (*SecurityContext & 1) != 0 )
          *SecurityContext |= 0x8000u;
      }
    }
    *v11 = 4098;
    goto LABEL_43;
  }
  v12 = IPSecCopySecurityRealmIdToAleIPsecContext(*(_QWORD *)(v17 + 72), v10);
  if ( !v12 )
  {
    IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId(
      (__int64)v31,
      (volatile signed __int32 *)v10,
      v33,
      (__int64)SecurityContext);
    if ( v10 && (*(_DWORD *)(v10 + 200) & 1) != 0 )
      v14 |= 2u;
    goto LABEL_19;
  }
LABEL_43:
  v8 = v34;
LABEL_44:
  if ( *v11 == 4097 )
  {
    if ( v12 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 1);
      v25 = WfpErrorToNtStatus(v12);
      IPSecFireDiagEvent(v31, 0LL, *(_QWORD *)a5, 1u, v26, v25, v8);
      *(_BYTE *)(v33 + 392) = 1;
    }
  }
}
