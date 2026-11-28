/*
 * XREFs of IpFlcAddInterface @ 0x1C0089430
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C0086B04 (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppNotifyInterfaceChange @ 0x1C00877C4 (IppNotifyInterfaceChange.c)
 *     _TlgKeywordOn @ 0x1C0087F34 (_TlgKeywordOn.c)
 *     IppCreateInterface @ 0x1C0088120 (IppCreateInterface.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0089C84 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppSetOffloadEncapsulation @ 0x1C0089ED4 (IppSetOffloadEncapsulation.c)
 *     IppFindOrCreateCompartmentById @ 0x1C008A01C (IppFindOrCreateCompartmentById.c)
 *     _TlgWrite @ 0x1C00B0A40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C01555E8 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     WPP_SF_DsD @ 0x1C0156EFC (WPP_SF_DsD.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  __int64 v2; // rbx
  ULONGLONG v3; // rdx
  __int64 CompartmentById; // r13
  int AllParameters; // r15d
  bool v6; // al
  int v7; // edx
  int v8; // r10d
  int v9; // r9d
  int v10; // r8d
  char v11; // cl
  char v12; // cl
  char v13; // cl
  char v14; // cl
  char v15; // cl
  int v16; // eax
  char v17; // cl
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // r8d
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  char v27; // cl
  char v28; // cl
  int v29; // eax
  char v30; // cl
  char v31; // cl
  char v32; // cl
  int v33; // eax
  char v34; // cl
  volatile signed __int32 *Interface; // rbx
  ULONGLONG v36; // rdx
  const struct _TlgProvider_t *v37; // rcx
  char v38; // al
  ULONGLONG v39; // rdx
  const struct _TlgProvider_t *v40; // rcx
  const GUID *v41; // r9
  _DWORD *v42; // rdx
  unsigned __int16 *v43; // rcx
  const struct _TlgProvider_t *v45; // rcx
  const GUID *v46; // r8
  const GUID *v47; // r9
  __int64 *v48; // rax
  const void *v49; // rdx
  int *v50; // rcx
  int *v51; // rax
  __int64 *v52; // rax
  int v53; // [rsp+68h] [rbp-A0h] BYREF
  int v54; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v55; // [rsp+70h] [rbp-98h] BYREF
  int v56; // [rsp+74h] [rbp-94h] BYREF
  __int64 v57; // [rsp+78h] [rbp-90h] BYREF
  __int64 v58; // [rsp+80h] [rbp-88h] BYREF
  __int64 v59; // [rsp+88h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v61[30]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+198h] [rbp+90h] BYREF
  int *v63; // [rsp+1B8h] [rbp+B0h]
  __int64 v64; // [rsp+1C0h] [rbp+B8h]
  __int64 *v65; // [rsp+1C8h] [rbp+C0h]
  __int64 v66; // [rsp+1D0h] [rbp+C8h]
  int *v67; // [rsp+1D8h] [rbp+D0h]
  __int64 v68; // [rsp+1E0h] [rbp+D8h]
  int *v69; // [rsp+1E8h] [rbp+E0h]
  __int64 v70; // [rsp+1F0h] [rbp+E8h]
  int *v71; // [rsp+1F8h] [rbp+F0h]
  __int64 v72; // [rsp+200h] [rbp+F8h]
  int *v73; // [rsp+208h] [rbp+100h]
  __int64 v74; // [rsp+210h] [rbp+108h]
  __int64 *v75; // [rsp+218h] [rbp+110h]
  __int64 v76; // [rsp+220h] [rbp+118h]

  v58 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(v58 + 64);
  v59 = 0LL;
  memset(v61, 0, 232);
  CompartmentById = IppFindOrCreateCompartmentById(v2, **(unsigned int **)(a1 + 32));
  if ( !CompartmentById )
  {
    v45 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14,
        *(_QWORD *)(a1 + 24),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
        *(_QWORD *)(v2 + 8),
        **(_DWORD **)(a1 + 32));
    }
    if ( (unsigned int)dword_1C01BFB40 <= 5 || !TlgKeywordOn(v45, v3) )
      return 3221225626LL;
    v48 = *(__int64 **)(a1 + 24);
    v49 = &unk_1C0197EEB;
    v54 = -1073741670;
    v58 = *v48;
    v50 = *(int **)(a1 + 32);
    v56 = v50[5];
    LODWORD(v57) = v50[6];
    LOBYTE(v53) = (v50[10] & 0x1000) != 0;
    v55 = *v50;
    v63 = &v54;
    v65 = &v58;
    v67 = &v56;
    v69 = (int *)&v57;
    v71 = &v53;
    v51 = &v55;
    goto LABEL_112;
  }
  v59 = **(_QWORD **)(a1 + 24);
  memset(v61, 255, 0xE8uLL);
  v61[4] = 0LL;
  LODWORD(v61[5]) = 0;
  LODWORD(v61[15]) = 0;
  LODWORD(v61[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v2 + 32), 7LL);
  v6 = AllParameters >= 0;
  v54 = AllParameters >= 0;
  if ( (int *)v2 == &Ipv4Global && *(const NPI_MODULEID **)(v2 + 32) == &NPI_MS_IPV4_MODULEID )
  {
    AllParameters = NetioRegSyncInterface(v59, &Ipv4InterfaceRegKeyMapping, 7LL, v61);
    if ( AllParameters < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_57aa17812a1e51e6d0a9dac61ce65d93_Traceguids,
          (unsigned int)AllParameters);
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_57aa17812a1e51e6d0a9dac61ce65d93_Traceguids);
    }
    v6 = v54;
  }
  if ( AllParameters >= 0 || v6 )
    AllParameters = IppValidateSetAllInterfaceParametersHelper(v2, *(_QWORD *)(a1 + 32), (__int64)v61, 0LL);
  if ( AllParameters < 0 )
  {
    memset(v61, 255, 0xE8uLL);
    v7 = 0;
    v61[4] = 0LL;
    LODWORD(v61[27]) = 0;
    v10 = 0;
    v9 = 0;
    LODWORD(v61[5]) = 0;
    v8 = 0;
    LODWORD(v61[15]) = 0;
  }
  else
  {
    v7 = v61[27];
    v8 = v61[5];
    v9 = HIDWORD(v61[4]);
    v10 = v61[4];
  }
  if ( LODWORD(v61[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x100) != 0 )
      LODWORD(v61[6]) = *(_DWORD *)(v2 + 17420);
    else
      LODWORD(v61[6]) = 0;
  }
  if ( HIDWORD(v61[6]) == -1 )
    HIDWORD(v61[6]) = 500 * *(_DWORD *)(v2 + 17424);
  v11 = v61[0];
  if ( LOBYTE(v61[0]) == 0xFF )
    v11 = 0;
  LOBYTE(v61[0]) = v11;
  if ( BYTE2(v61[1]) == 0xFF )
    BYTE2(v61[1]) = *(_DWORD *)(v2 + 60) == 2;
  if ( BYTE3(v61[1]) == 0xFF )
    BYTE3(v61[1]) = *(_DWORD *)(v2 + 60) == 2;
  v12 = BYTE4(v61[1]);
  if ( BYTE4(v61[1]) == 0xFF )
    v12 = 0;
  BYTE4(v61[1]) = v12;
  if ( BYTE1(v61[0]) == 0xFF )
    BYTE1(v61[0]) = *(_DWORD *)(CompartmentById + 100) == 0;
  if ( BYTE2(v61[0]) == 0xFF )
    BYTE2(v61[0]) = (*(_BYTE *)(CompartmentById + 40) & 8) != 0;
  if ( BYTE3(v61[0]) == 0xFF )
    BYTE3(v61[0]) = (*(_BYTE *)(CompartmentById + 40) & 2) != 0;
  if ( BYTE4(v61[0]) == 0xFF )
    BYTE4(v61[0]) = (*(_BYTE *)(CompartmentById + 40) & 4) != 0;
  if ( BYTE5(v61[0]) == 0xFF )
    BYTE5(v61[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x40) != 0;
  if ( HIDWORD(v61[2]) == -1 )
    HIDWORD(v61[2]) = *(_DWORD *)(v2 + 64);
  v13 = BYTE1(v61[1]);
  if ( BYTE1(v61[1]) == 0xFF )
    v13 = 0;
  BYTE1(v61[1]) = v13;
  v14 = v61[1];
  if ( LOBYTE(v61[1]) == 0xFF )
    v14 = 0;
  LOBYTE(v61[1]) = v14;
  v15 = HIBYTE(v61[0]);
  v16 = v61[3];
  if ( HIBYTE(v61[0]) == 0xFF )
    v15 = 0;
  HIBYTE(v61[0]) = v15;
  if ( LODWORD(v61[3]) == -1 )
    v16 = 0;
  LODWORD(v61[3]) = v16;
  v17 = BYTE6(v61[0]);
  v18 = HIDWORD(v61[3]);
  if ( BYTE6(v61[0]) == 0xFF )
    v17 = 1;
  BYTE6(v61[0]) = v17;
  if ( HIDWORD(v61[3]) == -1 )
    v18 = 0;
  HIDWORD(v61[3]) = v18;
  v19 = v61[28];
  if ( LODWORD(v61[28]) == -1 )
    v19 = 1;
  LODWORD(v61[28]) = v19;
  if ( !v10 )
    v10 = 30000;
  LODWORD(v61[4]) = v10;
  if ( !v9 )
    v9 = 1000;
  HIDWORD(v61[4]) = v9;
  if ( !v8 )
    v8 = 600000;
  LODWORD(v61[5]) = v8;
  if ( HIDWORD(v61[5]) == -1 )
  {
    if ( *(_DWORD *)(v2 + 17468) == -1 )
      HIDWORD(v61[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 12LL);
    else
      HIDWORD(v61[5]) = *(_DWORD *)(v2 + 17468);
  }
  v20 = 0LL;
  if ( !v7 )
    v7 = 1000;
  LODWORD(v61[27]) = v7;
  v21 = *(_QWORD *)(a1 + 24);
  v22 = *(_DWORD *)(v21 + 8);
  do
  {
    if ( *((_DWORD *)&v61[7] + v20) == -1 )
    {
      v23 = 1;
      if ( v20 <= 3 )
        v23 = v22;
      *((_DWORD *)&v61[7] + v20) = v23;
    }
    ++v20;
  }
  while ( v20 < 16 );
  v24 = HIDWORD(v61[15]);
  if ( HIDWORD(v61[15]) == -1 )
    v24 = 0;
  HIDWORD(v61[15]) = v24;
  v25 = v61[16];
  if ( LODWORD(v61[16]) == -1 )
    v25 = 0;
  LODWORD(v61[16]) = v25;
  v26 = HIDWORD(v61[16]);
  if ( HIDWORD(v61[16]) == -1 )
    v26 = 0;
  HIDWORD(v61[16]) = v26;
  v27 = v61[19];
  if ( LOBYTE(v61[19]) == 0xFF )
    v27 = 0;
  LOBYTE(v61[19]) = v27;
  v28 = BYTE5(v61[20]);
  v29 = HIDWORD(v61[19]);
  if ( BYTE5(v61[20]) == 0xFF )
    v28 = 0;
  BYTE5(v61[20]) = v28;
  if ( HIDWORD(v61[19]) == -1 )
    v29 = 1800;
  HIDWORD(v61[19]) = v29;
  v30 = v61[20];
  if ( LOBYTE(v61[20]) == 0xFF )
    v30 = 1;
  LOBYTE(v61[20]) = v30;
  v31 = BYTE2(v61[20]);
  if ( BYTE2(v61[20]) == 0xFF )
    v31 = 0;
  BYTE2(v61[20]) = v31;
  v32 = BYTE3(v61[20]);
  v33 = v61[23];
  if ( BYTE3(v61[20]) == 0xFF )
    v32 = 0;
  BYTE3(v61[20]) = v32;
  if ( LODWORD(v61[23]) == -1 )
    v33 = 3;
  LODWORD(v61[23]) = v33;
  v34 = BYTE5(v61[27]);
  if ( BYTE5(v61[27]) == 0xFF )
    v34 = 0;
  BYTE5(v61[27]) = v34;
  if ( BYTE4(v61[28]) == 0xFF )
    BYTE4(v61[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x2000) != 0;
  Interface = (volatile signed __int32 *)IppCreateInterface(
                                           (unsigned int *)CompartmentById,
                                           v21,
                                           *(_QWORD *)(a1 + 32),
                                           *(_QWORD *)(a1 + 16),
                                           v58,
                                           v61,
                                           232,
                                           0LL,
                                           0,
                                           0LL,
                                           0);
  IppDereferenceCompartment(CompartmentById);
  if ( !Interface )
  {
    if ( (unsigned int)dword_1C01BFB40 <= 5 || !TlgKeywordOn(v37, v36) )
      return 3221225626LL;
    v52 = *(__int64 **)(a1 + 24);
    v49 = &unk_1C0197E7A;
    v55 = -1073741670;
    v58 = *v52;
    v50 = *(int **)(a1 + 32);
    LODWORD(v57) = v50[5];
    v56 = v50[6];
    LOBYTE(v53) = (v50[10] & 0x1000) != 0;
    v54 = *v50;
    v63 = &v55;
    v65 = &v58;
    v67 = (int *)&v57;
    v69 = &v56;
    v71 = &v53;
    v51 = &v54;
LABEL_112:
    v74 = 4LL;
    v73 = v51;
    v72 = 1LL;
    v70 = 4LL;
    v68 = 4LL;
    v66 = 8LL;
    v64 = 4LL;
    TlgWrite((TraceLoggingHProvider)v50, v49, v46, v47, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    return 3221225626LL;
  }
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (*((_BYTE *)Interface + 394) & 8) != 0 )
  {
    RtlAcquireWriteLock((__int64)(Interface + 94), &LockHandle);
    IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  RtlAcquireWriteLock((__int64)(Interface + 94), &LockHandle);
  v38 = *((_BYTE *)Interface + 394);
  if ( (v38 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *((_BYTE *)Interface + 394) = v38 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(Interface, 1LL);
  }
  if ( (unsigned int)dword_1C01BFB40 > 5 )
  {
    if ( TlgKeywordOn(v40, v39) )
    {
      v42 = (_DWORD *)*((_QWORD *)Interface + 5);
      v55 = *((_DWORD *)Interface + 2);
      LODWORD(v57) = v42[5];
      v56 = v42[6];
      v43 = *(unsigned __int16 **)(*(_QWORD *)Interface + 120LL);
      v54 = v43[14];
      LOBYTE(v53) = (v42[10] & 0x1000) != 0;
      LODWORD(v58) = *v42;
      v63 = &v55;
      v67 = (int *)&v57;
      v69 = &v56;
      v71 = &v54;
      v73 = &v53;
      v75 = &v58;
      v64 = 4LL;
      v65 = (__int64 *)(Interface + 13);
      v66 = 16LL;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 4LL;
      v74 = 1LL;
      v76 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)v43,
        &unk_1C0197DEE,
        (LPCGUID)(Interface + 13),
        v41,
        9u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  IppNotifyInterfaceChangeToNlClients(Interface, 1LL);
  IppNotifyInterfaceChange(Interface, 0, 1, 0LL);
  IppDereferenceInterface((PVOID)Interface);
  return 0LL;
}
