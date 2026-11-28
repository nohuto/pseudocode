/*
 * XREFs of InetAcquireWildcardPortUnderLock @ 0x1400F3E90
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1401381BC (InetAcquirePort.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     DereferenceAssignmentArray @ 0x1400C1B40 (DereferenceAssignmentArray.c)
 *     WfpAleValidateWildcardPortRange @ 0x1400F4A50 (WfpAleValidateWildcardPortRange.c)
 *     InsertEndpointInAssignment @ 0x1400F4B80 (InsertEndpointInAssignment.c)
 *     InitializeAssignmentArray @ 0x1400F4CF0 (InitializeAssignmentArray.c)
 *     PtClientReservePortRange @ 0x1400F4D50 (PtClientReservePortRange.c)
 *     IsEmptyAssignment @ 0x1400F4F90 (IsEmptyAssignment.c)
 *     RemoveEndpointFromAssignment @ 0x1400F4FC0 (RemoveEndpointFromAssignment.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x140151EF4 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     InetLogThrottledPortPoolEvent @ 0x140156220 (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x140156368 (InitializeAssignmentPerProcEndpointTable.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1401567E8 (CleanupAssignmentPerProcEndpointTable.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x14015E838 (McTemplateK0qh_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetAcquireWildcardPortUnderLock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KPROCESS *a4,
        _WORD *a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int8 a9,
        char a10)
{
  char v11; // r15
  _RTL_BITMAP *v12; // rdi
  char v13; // si
  char v14; // r14
  int v15; // ebx
  int v16; // r12d
  ULONG ClearBits; // eax
  unsigned __int64 v18; // rdi
  ULONG v19; // edx
  char v20; // r15
  __int64 v21; // rbx
  __int64 v22; // r12
  __int64 v23; // r14
  _DWORD *v24; // rsi
  int *v25; // r15
  __int16 v26; // si
  int v27; // eax
  __int64 v28; // rdx
  int v29; // esi
  unsigned int *v30; // rsi
  int v31; // eax
  unsigned int v32; // eax
  _RTL_BITMAP *v33; // rsi
  _DWORD *v34; // r14
  unsigned int v35; // r8d
  ULONG v37; // eax
  int v38; // eax
  int v39; // edx
  int v40; // ecx
  int v41; // r8d
  int v42; // r12d
  ULONG v43; // ecx
  ULONG v44; // ecx
  __int64 v45; // rcx
  unsigned int v46; // ebx
  unsigned int v47; // eax
  __int64 v48; // rcx
  char ProcessSequenceNumber; // si
  unsigned int ProcessId; // r9d
  __int64 v52; // [rsp+20h] [rbp-D9h]
  __int64 v53; // [rsp+28h] [rbp-D1h]
  char v54; // [rsp+50h] [rbp-A9h]
  char v55; // [rsp+51h] [rbp-A8h]
  unsigned __int8 v56; // [rsp+52h] [rbp-A7h]
  char v57; // [rsp+53h] [rbp-A6h]
  unsigned __int16 v58; // [rsp+54h] [rbp-A5h] BYREF
  ULONG HintIndex; // [rsp+58h] [rbp-A1h] BYREF
  int v60; // [rsp+5Ch] [rbp-9Dh]
  unsigned __int16 v61[2]; // [rsp+60h] [rbp-99h] BYREF
  char v62; // [rsp+64h] [rbp-95h]
  _WORD v63[2]; // [rsp+68h] [rbp-91h] BYREF
  int v64; // [rsp+6Ch] [rbp-8Dh] BYREF
  int v65; // [rsp+70h] [rbp-89h]
  int v66; // [rsp+74h] [rbp-85h]
  int v67; // [rsp+78h] [rbp-81h]
  PRTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-79h]
  __int64 v69; // [rsp+88h] [rbp-71h]
  __int64 v70; // [rsp+90h] [rbp-69h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-61h] BYREF
  int v72; // [rsp+B0h] [rbp-49h]
  int v73; // [rsp+B4h] [rbp-45h]
  __int64 v74; // [rsp+B8h] [rbp-41h]
  PEPROCESS Process; // [rsp+C0h] [rbp-39h]
  _WORD *v76; // [rsp+C8h] [rbp-31h]
  _WORD v77[2]; // [rsp+D0h] [rbp-29h] BYREF
  int v78; // [rsp+D4h] [rbp-25h]
  int v79; // [rsp+D8h] [rbp-21h]
  __int128 v80; // [rsp+E0h] [rbp-19h] BYREF

  v11 = 0;
  v70 = a8;
  v76 = a5;
  v12 = (_RTL_BITMAP *)(a1 + 208);
  v13 = 0;
  BitMapHeader = (PRTL_BITMAP)(a1 + 208);
  Process = a4;
  v74 = a3;
  v14 = a2;
  v67 = a2;
  v15 = 0;
  v69 = a7;
  HintIndex = 0;
  v60 = 0;
  v58 = 0;
  v54 = 0;
  v64 = 0;
  v56 = 0;
  v55 = 0;
  v66 = -1073741303;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a7 && a10 && *(_QWORD *)(a7 + 40) )
  {
    BitMapHeader = *(PRTL_BITMAP *)(a7 + 40);
    v54 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL, a2) )
  {
    NetioNcmQueryRtcPortRange(&v64, *(unsigned int *)(a1 + 104));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(Process) || (v14 & 0x40) != 0) && (v14 & 4) == 0 )
    {
      v11 = 1;
      v56 = 1;
    }
    else
    {
      v13 = 1;
      v55 = 1;
    }
  }
  v57 = 0;
  v62 = 0;
  v72 = v14 & 8;
  v16 = v14 & 4;
  v73 = v14 & 0x10;
  v65 = v16;
  while ( 2 )
  {
    if ( v16 )
    {
      v61[0] = 0;
      SystemPrng(v61, 2LL);
      HintIndex = v61[0] % (unsigned int)*(unsigned __int16 *)(a1 + 146)
                + (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8);
    }
    else if ( v11 )
    {
      NetioNcmQueryRtcPortHint(&HintIndex, *(unsigned int *)(a1 + 104));
    }
    else
    {
      HintIndex = *(_DWORD *)(a1 + 204);
    }
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              if ( (unsigned __int16)v15 >= 3u )
                goto LABEL_87;
              ClearBits = RtlFindClearBits(v12, 1u, HintIndex);
              v18 = ClearBits;
              if ( ClearBits == -1 )
                goto LABEL_122;
              if ( ClearBits < HintIndex )
              {
                LOWORD(v15) = v15 + 1;
                v60 = v15;
                v58 = v15;
              }
              if ( !v13 )
                break;
              v43 = (unsigned __int16)__ROR2__(v64, 8);
              if ( ClearBits < v43 )
                break;
              v44 = (unsigned __int16)(v43 + HIWORD(v64));
              if ( ClearBits >= v44 )
                break;
              HintIndex = v44;
              v12 = (_RTL_BITMAP *)(a1 + 208);
            }
            if ( !v54 )
              break;
            v47 = RtlFindClearBits(BitMapHeader, 1u, ClearBits);
            if ( v47 == -1 )
            {
LABEL_122:
              v12 = (_RTL_BITMAP *)(a1 + 208);
LABEL_87:
              v46 = v66;
              if ( v66 != -1073741303 )
                return v46;
              goto LABEL_119;
            }
            if ( v47 == (_DWORD)v18 )
              break;
            if ( v47 < (unsigned int)v18 )
            {
              LOWORD(v15) = v15 + 1;
              v60 = v15;
              v58 = v15;
            }
            HintIndex = v47;
            v12 = (_RTL_BITMAP *)(a1 + 208);
          }
          v19 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8);
          if ( (unsigned int)v18 >= v19 )
            break;
          HintIndex = v19;
          v12 = (_RTL_BITMAP *)(a1 + 208);
        }
        if ( (unsigned int)v18 < v19 + *(unsigned __int16 *)(a1 + 146) )
          break;
        LOWORD(v15) = v15 + 1;
        HintIndex = v19;
        v60 = v15;
        v12 = (_RTL_BITMAP *)(a1 + 208);
        v58 = v15;
      }
      v20 = 0;
      LOBYTE(v61[0]) = 0;
      v21 = *(_QWORD *)(a1 + 8 * (v18 >> 8) + 224);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v21, &LockHandle);
      while ( *(_DWORD *)(v21 + 8) )
        ;
      v22 = *(_QWORD *)(v21 + 24);
      v23 = 32LL * (unsigned __int8)v18;
      v24 = (_DWORD *)(v22 + v23);
      if ( !*(_WORD *)(v21 + 16) || (unsigned __int8)IsEmptyAssignment(v24) )
        goto LABEL_17;
      if ( v54 && !RtlTestBit(BitMapHeader, v18) && (*v24 & 1) != 0 )
        break;
      HintIndex = *(_DWORD *)(a1 + 204);
      if ( (*v24 & 1) != 0 )
        HintIndex = v18 + 1;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v11 = v56;
      v15 = v60;
LABEL_63:
      v13 = v55;
      v12 = (_RTL_BITMAP *)(a1 + 208);
    }
    v20 = 1;
    LOBYTE(v61[0]) = 1;
LABEL_17:
    if ( !v57 && *(_QWORD *)(v21 + 24) && *v24 >= 0x20u )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v11 = v56;
      v37 = v18 + 1;
      v62 = 1;
      goto LABEL_85;
    }
    if ( v74 )
    {
      v25 = &v64;
      v63[0] = 0;
      if ( !v56 )
        v25 = (int *)(a1 + 144);
      v26 = __ROR2__(v18, 8);
      v27 = WfpAleValidateWildcardPortRange((_DWORD)v25, v74, a6, v69, v26, v53, (__int64)&v58, (__int64)v63);
      v28 = v74;
      if ( v27 )
      {
        _InterlockedOr((volatile signed __int32 *)(v74 + 48), 0x100u);
        if ( v27 == 1 )
          goto LABEL_131;
        if ( v27 == 2 )
        {
          v29 = 2;
          goto LABEL_23;
        }
        if ( v27 != 3 )
        {
LABEL_131:
          v29 = 1;
          goto LABEL_23;
        }
        v29 = 3;
      }
      else
      {
        *(_QWORD *)(v74 + 472) = v69;
        *(_WORD *)(v28 + 62) = v26;
        _InterlockedOr((volatile signed __int32 *)(v28 + 48), 0x100u);
        v29 = 0;
      }
LABEL_23:
      if ( dword_14022C424 )
      {
        v80 = 0LL;
        if ( (byte_14023682C & 8) != 0 )
        {
          *(_QWORD *)&v80 = v25;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&INET_INSPECT_PORT,
            (__int64)&v80,
            (__int64)v25,
            v28,
            17,
            v29,
            0);
        }
      }
      if ( v29 == 1 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 3221225506LL;
      }
      if ( v29 == 3 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v15 = v58;
        v11 = v56;
        HintIndex = (unsigned __int16)__ROR2__(v63[0], 8);
        v60 = v58;
        goto LABEL_63;
      }
      LODWORD(v24) = v22 + v23;
      v20 = v61[0];
      v60 = v58;
    }
    if ( v20 )
    {
      InsertEndpointInAssignment(a1, (_DWORD)v24, v70, a9, a6, v69, v67);
    }
    else
    {
      if ( !(unsigned __int8)InitializeAssignmentArray(v21) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 3221225626LL;
      }
      v22 = *(_QWORD *)(v21 + 24);
      v30 = (unsigned int *)(v22 + v23);
      v31 = *(_DWORD *)(v22 + 32LL * (unsigned __int8)v18);
      if ( v54 )
      {
        v32 = v31 & 0xFFFFFFE0 | 1;
LABEL_34:
        *v30 = v32;
      }
      else
      {
        if ( !v72 )
        {
          v32 = v31 & 0xFFFFFFE0;
          goto LABEL_34;
        }
        *v30 = v31 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v22 + v23);
      }
      InsertEndpointInAssignment(a1, v22 + v23, v70, a9, a6, v69, v67);
      ++*(_WORD *)(v21 + 16);
    }
    v33 = BitMapHeader;
    v34 = (_DWORD *)(v22 + v23);
    RtlSetBit(BitMapHeader, v18);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = v56;
    v35 = ((int)v18 + 1) % 0xFFFFu;
    if ( v56 )
    {
      v48 = (unsigned __int16)__ROR2__(v64, 8);
      if ( v35 >= (unsigned int)v48 )
        v48 = v35;
      NetioNcmStoreRtcPortHint(v48, *(unsigned int *)(a1 + 104));
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 204), v35);
    }
    if ( !PortTrackerEnabled )
      goto LABEL_39;
    *(_QWORD *)&v80 = 0LL;
    v63[0] = 0;
    v78 = *(_DWORD *)(a1 + 104);
    v38 = 16;
    v77[0] = v18 + (unsigned int)v18 / 0xFFFF;
    if ( v73 )
      v38 = 32;
    v77[1] = v18 + (unsigned int)v18 / 0xFFFF;
    v79 = v38;
    v66 = PtClientReservePortRange(v77, &v80, v63);
    v42 = v66;
    if ( v66 )
    {
      if ( byte_140236821 < 0 )
      {
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
          ProcessId = (unsigned int)PsGetProcessId(Process);
        }
        else
        {
          ProcessSequenceNumber = -1;
          ProcessId = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          v40,
          v39,
          v41,
          ProcessId,
          v42,
          v79,
          *(_DWORD *)(a1 + 104),
          v77[0],
          1,
          ProcessSequenceNumber);
        v33 = BitMapHeader;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v21, &LockHandle);
      while ( *(_DWORD *)(v21 + 8) )
        ;
      RemoveEndpointFromAssignment(v34, v70);
      if ( (unsigned __int8)IsEmptyAssignment(v34) )
      {
        if ( (*v34 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v45);
        *v34 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v21 + 16))-- == 1 )
          DereferenceAssignmentArray(v21);
        RtlClearBit(v33, v18);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v42 == -1073740024 )
      {
        if ( v56 )
        {
          NetioNcmQueryRtcPortHint(&HintIndex, *(unsigned int *)(a1 + 104));
        }
        else
        {
          v37 = *(_DWORD *)(a1 + 204);
LABEL_85:
          HintIndex = v37;
        }
        v15 = v60;
        goto LABEL_63;
      }
      if ( v42 == -1073741801 || v42 == 258 )
        return 3221225626LL;
      v13 = v55;
      v12 = (_RTL_BITMAP *)(a1 + 208);
      v46 = -1073741303;
      v66 = -1073741303;
LABEL_119:
      if ( v11 )
      {
        v11 = 0;
        v15 = 0;
        v60 = 0;
        v56 = 0;
        v58 = 0;
        if ( (byte_140236823 & 0x10) != 0 )
        {
          LOWORD(v52) = 0;
          McTemplateK0qh_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RTC_PORT_RANGE_ASSIGNMENT,
            &MICROSOFT_TCPIP_PROVIDER,
            0LL,
            v52);
        }
      }
      else
      {
        if ( v13 )
        {
          v13 = 0;
          v55 = 0;
        }
        else
        {
          if ( v57 || v62 != 1 )
          {
            InetLogThrottledPortPoolEvent(*(unsigned int *)(a1 + 200), a1 + 192);
            return v46;
          }
          v57 = 1;
        }
        v15 = 0;
        v58 = 0;
        v60 = 0;
      }
      v16 = v65;
      continue;
    }
    break;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v21, &LockHandle);
  while ( *(_DWORD *)(v21 + 8) )
    ;
  *(_QWORD *)(v70 + 8) = v80;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_39:
  *v76 = __ROR2__(v18, 8);
  if ( (byte_140236826 & 2) != 0 && v57 == 1 && v34 && *v34 >= 0x20u )
  {
    LODWORD(v53) = 0;
    LOWORD(v52) = v18;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ASSIGNED_WEAK_REFERENCE_PORT,
      &MICROSOFT_TCPIP_PROVIDER,
      0LL,
      v52,
      v53,
      0LL);
  }
  if ( v56 )
  {
    if ( (byte_140236823 & 0x10) != 0 )
    {
      LOWORD(v52) = v18;
      McTemplateK0qh_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_RTC_PORT_RANGE_ASSIGNMENT,
        &MICROSOFT_TCPIP_PROVIDER,
        v56,
        v52);
    }
  }
  return 0LL;
}
