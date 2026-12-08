/*
 * XREFs of IpFlcAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     IppAddFlAllMulticastReferenceUnderLock
 *     IppAddFlPromiscuousReference
 *     IppCreateInterface
 *     IppDereferenceCompartment
 *     IppDereferenceCompartmentInterfaceSet
 *     IppDereferenceInterface
 *     IppFindOrCreateCompartmentByIdEx
 *     IppNotifyInterfaceChange
 *     IppNotifyInterfaceChangeToNlClients
 *     IppSetFLForwardingState
 *     IppSetOffloadEncapsulation
 *     IppUpdateFlPacketFilter
 *     IppUpdateOffloadCapabilities
 *     IppValidateSetAllInterfaceParametersHelper
 *     McTemplateK0qzq_EtwWriteTransfer
 *     memset
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  __int64 *v2; // r14
  __int64 v3; // rdx
  _DWORD *CompartmentById; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  int AllParameters; // r15d
  unsigned int v7; // r12d
  int v8; // edx
  int v9; // r10d
  int v10; // r9d
  int v11; // r8d
  char v12; // cl
  char v13; // cl
  char v14; // cl
  char v15; // cl
  char v16; // al
  char v17; // cl
  char v18; // cl
  int v19; // ecx
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rax
  unsigned int v23; // ecx
  int v24; // r8d
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  int v28; // ecx
  int v29; // ecx
  char v30; // cl
  char v31; // cl
  char v32; // cl
  char v33; // al
  int v34; // eax
  char v35; // cl
  char v36; // cl
  char v37; // al
  char v38; // cl
  char v39; // cl
  char v40; // cl
  char v41; // cl
  int v42; // eax
  __int64 Interface; // rbx
  char v44; // cl
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  int v50; // eax
  int v51; // eax
  size_t v52; // r8
  __int64 v53; // rdx
  _DWORD *v54; // rcx
  bool v55; // zf
  int v56; // eax
  unsigned __int8 *v57; // rdx
  __int64 v58; // rdx
  _DWORD *v59; // rcx
  int v60; // eax
  __int64 v61; // rax
  _EVENT_DATA_DESCRIPTOR v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int64 v75; // [rsp+20h] [rbp-E0h]
  __int64 v76; // [rsp+30h] [rbp-D0h]
  __int64 v77; // [rsp+40h] [rbp-C0h]
  __int64 v78; // [rsp+50h] [rbp-B0h]
  _BYTE v79[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v80; // [rsp+64h] [rbp-9Ch] BYREF
  int v81; // [rsp+68h] [rbp-98h] BYREF
  int v82; // [rsp+6Ch] [rbp-94h] BYREF
  int v83; // [rsp+70h] [rbp-90h] BYREF
  __int64 v84; // [rsp+78h] [rbp-88h] BYREF
  __int64 v85; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v86[32]; // [rsp+90h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp+90h] BYREF
  _EVENT_DATA_DESCRIPTOR v88[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v89; // [rsp+1D0h] [rbp+D0h]
  __int128 v90; // [rsp+1E0h] [rbp+E0h]
  __int128 v91; // [rsp+1F0h] [rbp+F0h]
  __int128 v92; // [rsp+200h] [rbp+100h]
  __int128 v93; // [rsp+210h] [rbp+110h]
  __int128 v94; // [rsp+220h] [rbp+120h]
  __int128 v95; // [rsp+230h] [rbp+130h]
  __int128 v96; // [rsp+240h] [rbp+140h]
  __int128 v97; // [rsp+250h] [rbp+150h]
  __int128 v98; // [rsp+260h] [rbp+160h]
  _OWORD v99[2]; // [rsp+270h] [rbp+170h]

  v84 = *(_QWORD *)(a1 + 8);
  v2 = *(__int64 **)(v84 + 56);
  v85 = 0LL;
  memset(v86, 0, 0xF8uLL);
  v3 = *(_QWORD *)(a1 + 24);
  memset(&LockHandle, 0, sizeof(LockHandle));
  CompartmentById = IppFindOrCreateCompartmentByIdEx((__int64)v2, *(_DWORD *)(v3 + 16));
  if ( !CompartmentById )
  {
    if ( (unsigned int)dword_14022C448 <= 5 || !tlgKeywordOn((__int64)&dword_14022C448, 0x200000000000LL) )
    {
      return 3221225626LL;
    }
    v53 = *(_QWORD *)(a1 + 24);
    v54 = *(_DWORD **)(a1 + 32);
    *(_QWORD *)&v89 = &v80;
    v80 = -1073741670;
    *((_QWORD *)&v89 + 1) = 4LL;
    v84 = *(_QWORD *)v53;
    *(_QWORD *)&v90 = &v84;
    *((_QWORD *)&v90 + 1) = 8LL;
    v81 = v54[3];
    *(_QWORD *)&v91 = &v81;
    *((_QWORD *)&v91 + 1) = 4LL;
    v82 = v54[4];
    *(_QWORD *)&v92 = &v82;
    *((_QWORD *)&v92 + 1) = 4LL;
    v55 = (v54[7] & 0x1000) == 0;
    *(_QWORD *)&v93 = v79;
    v79[0] = !v55;
    *((_QWORD *)&v93 + 1) = 1LL;
    v56 = *(_DWORD *)(v53 + 16);
    v57 = (unsigned __int8 *)&unk_1401FC9B5;
    v83 = v56;
    *(_QWORD *)&v94 = &v83;
    goto LABEL_156;
  }
  v85 = **(_QWORD **)(a1 + 24);
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    memset(v86, 255, 0xF8uLL);
    LODWORD(v78) = 0;
    LODWORD(v77) = 0;
    LODWORD(v76) = 248;
  }
  else
  {
    memset(v86, 255, 0xF0uLL);
    LODWORD(v78) = 0;
    LODWORD(v77) = 0;
    LODWORD(v76) = 240;
  }
  v86[4] = 0LL;
  LODWORD(v86[5]) = 0;
  LODWORD(v86[15]) = 0;
  LODWORD(v86[27]) = 0;
  LODWORD(v75) = 8;
  AllParameters = NsiGetAllParameters(0LL, v2[4], 7LL, (__int64)&v85, v75, (__int64)v86, v76, 0LL, v77, 0LL, v78);
  v7 = (unsigned int)AllParameters >> 31;
  if ( v2 != (__int64 *)&Ipv4Global || (const NPI_MODULEID *)v2[4] != &NPI_MS_IPV4_MODULEID )
  {
    if ( AllParameters < 0 )
    {
      goto LABEL_122;
    }
LABEL_8:
    AllParameters = IppValidateSetAllInterfaceParametersHelper(
                      (__int64)v2,
                      *(_QWORD *)(a1 + 32),
                      (char *)v86,
                      0xF8u,
                      0LL);
    goto LABEL_9;
  }
  v45 = NetioRegSyncInterface(v85, (__int64)&Ipv4InterfaceRegKeyMapping, 7LL, (__int64)v86);
  AllParameters = v45;
  if ( v45 >= 0 )
  {
    goto LABEL_8;
  }
  if ( (unk_14023682E & 2) != 0 )
  {
    McTemplateK0qzq_EtwWriteTransfer(v47, v46, v48, *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL), L"Interface", v45);
  }
LABEL_122:
  if ( (unsigned __int8)v7 != 1 )
  {
    goto LABEL_8;
  }
LABEL_9:
  if ( AllParameters < 0 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v51 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v51 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v51 )
    {
      v52 = 248LL;
    }
    else
    {
      v52 = 240LL;
    }
    memset(v86, 255, v52);
    v8 = 0;
    v86[4] = 0LL;
    LODWORD(v86[27]) = 0;
    v11 = 0;
    v10 = 0;
    LODWORD(v86[5]) = 0;
    v9 = 0;
    LODWORD(v86[15]) = 0;
  }
  else
  {
    v8 = v86[27];
    v9 = v86[5];
    v10 = HIDWORD(v86[4]);
    v11 = v86[4];
  }
  if ( LODWORD(v86[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x100) != 0 )
    {
      LODWORD(v86[6]) = *((_DWORD *)v2 + 4947);
    }
    else
    {
      LODWORD(v86[6]) = 0;
    }
  }
  if ( HIDWORD(v86[6]) == -1 )
  {
    HIDWORD(v86[6]) = 500 * *((_DWORD *)v2 + 4948);
  }
  v12 = v86[0];
  if ( LOBYTE(v86[0]) == 0xFF )
  {
    v12 = 0;
  }
  LOBYTE(v86[0]) = v12;
  if ( BYTE2(v86[1]) == 0xFF )
  {
    BYTE2(v86[1]) = *((_DWORD *)v2 + 17) == 2;
  }
  if ( BYTE3(v86[1]) == 0xFF )
  {
    BYTE3(v86[1]) = *((_DWORD *)v2 + 17) == 2;
  }
  v13 = BYTE4(v86[1]);
  if ( BYTE4(v86[1]) == 0xFF )
  {
    v13 = 0;
  }
  BYTE4(v86[1]) = v13;
  if ( BYTE1(v86[0]) == 0xFF )
  {
    BYTE1(v86[0]) = CompartmentById[17] == 0;
  }
  v14 = BYTE5(v86[28]);
  if ( BYTE5(v86[28]) == 0xFF )
  {
    v14 = 0;
  }
  BYTE5(v86[28]) = v14;
  if ( BYTE2(v86[0]) == 0xFF )
  {
    BYTE2(v86[0]) = (CompartmentById[16] & 8) != 0;
  }
  if ( BYTE3(v86[0]) == 0xFF )
  {
    BYTE3(v86[0]) = (CompartmentById[16] & 2) != 0;
  }
  if ( BYTE4(v86[0]) == 0xFF )
  {
    BYTE4(v86[0]) = (CompartmentById[16] & 4) != 0;
  }
  if ( BYTE5(v86[0]) == 0xFF )
  {
    BYTE5(v86[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x40) != 0;
  }
  if ( HIDWORD(v86[2]) == -1 )
  {
    HIDWORD(v86[2]) = *((_DWORD *)v2 + 18);
  }
  v15 = BYTE1(v86[1]);
  v16 = BYTE6(v86[0]);
  if ( BYTE1(v86[1]) == 0xFF )
  {
    v15 = 0;
  }
  BYTE1(v86[1]) = v15;
  v17 = v86[1];
  if ( LOBYTE(v86[1]) == 0xFF )
  {
    v17 = 0;
  }
  LOBYTE(v86[1]) = v17;
  v18 = HIBYTE(v86[0]);
  if ( HIBYTE(v86[0]) == 0xFF )
  {
    v18 = 0;
  }
  HIBYTE(v86[0]) = v18;
  v19 = v86[3];
  if ( LODWORD(v86[3]) == -1 )
  {
    v19 = 0;
  }
  LODWORD(v86[3]) = v19;
  v20 = HIDWORD(v86[3]);
  if ( BYTE6(v86[0]) == 0xFF )
  {
    v16 = 1;
  }
  BYTE6(v86[0]) = v16;
  v21 = v86[28];
  if ( HIDWORD(v86[3]) == -1 )
  {
    v20 = 0;
  }
  HIDWORD(v86[3]) = v20;
  if ( LODWORD(v86[28]) == -1 )
  {
    v21 = 1;
  }
  LODWORD(v86[28]) = v21;
  if ( !v11 )
  {
    v11 = 30000;
  }
  LODWORD(v86[4]) = v11;
  if ( !v10 )
  {
    v10 = 1000;
  }
  HIDWORD(v86[4]) = v10;
  if ( !v9 )
  {
    v9 = 600000;
  }
  LODWORD(v86[5]) = v9;
  if ( HIDWORD(v86[5]) == -1 )
  {
    if ( *((_DWORD *)v2 + 4926) == -1 )
    {
      HIDWORD(v86[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 4LL);
    }
    else
    {
      HIDWORD(v86[5]) = *((_DWORD *)v2 + 4926);
    }
  }
  v22 = *(_QWORD *)(a1 + 24);
  v23 = 0;
  if ( !v8 )
  {
    v8 = 1000;
  }
  LODWORD(v86[27]) = v8;
  v24 = *(_DWORD *)(v22 + 8);
  do
  {
    if ( *((_DWORD *)&v86[7] + v23) == -1 )
    {
      v25 = 1;
      if ( v23 <= 3 )
      {
        v25 = v24;
      }
      *((_DWORD *)&v86[7] + v23) = v25;
    }
    ++v23;
  }
  while ( (int)v23 < 16 );
  v26 = HIDWORD(v86[15]);
  v27 = HIDWORD(v86[19]);
  if ( HIDWORD(v86[15]) == -1 )
  {
    v26 = 0;
  }
  HIDWORD(v86[15]) = v26;
  v28 = v86[16];
  if ( LODWORD(v86[16]) == -1 )
  {
    v28 = 0;
  }
  LODWORD(v86[16]) = v28;
  v29 = HIDWORD(v86[16]);
  if ( HIDWORD(v86[16]) == -1 )
  {
    v29 = 0;
  }
  HIDWORD(v86[16]) = v29;
  v30 = v86[19];
  if ( LOBYTE(v86[19]) == 0xFF )
  {
    v30 = 0;
  }
  LOBYTE(v86[19]) = v30;
  v31 = BYTE5(v86[20]);
  if ( BYTE5(v86[20]) == 0xFF )
  {
    v31 = 0;
  }
  BYTE5(v86[20]) = v31;
  if ( HIDWORD(v86[19]) == -1 )
  {
    v27 = 1800;
  }
  v32 = BYTE2(v86[20]);
  HIDWORD(v86[19]) = v27;
  v33 = v86[20];
  if ( LOBYTE(v86[20]) == 0xFF )
  {
    v33 = 1;
  }
  LOBYTE(v86[20]) = v33;
  v34 = v86[23];
  if ( BYTE2(v86[20]) == 0xFF )
  {
    v32 = 0;
  }
  BYTE2(v86[20]) = v32;
  v35 = BYTE3(v86[20]);
  if ( BYTE3(v86[20]) == 0xFF )
  {
    v35 = 0;
  }
  BYTE3(v86[20]) = v35;
  v36 = BYTE5(v86[27]);
  if ( LODWORD(v86[23]) == -1 )
  {
    v34 = 3;
  }
  LODWORD(v86[23]) = v34;
  if ( BYTE5(v86[27]) == 0xFF )
  {
    v36 = 0;
  }
  BYTE5(v86[27]) = v36;
  if ( BYTE4(v86[28]) == 0xFF )
  {
    BYTE4(v86[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x2000) != 0;
  }
  if ( BYTE6(v86[28]) == 0xFF )
  {
    BYTE6(v86[28]) = *((_BYTE *)v2 + 19723);
  }
  if ( HIBYTE(v86[28]) == 0xFF )
  {
    HIBYTE(v86[28]) = v2 == &Ipv6Global;
  }
  v37 = v86[29];
  v38 = BYTE1(v86[29]);
  if ( LOBYTE(v86[29]) == 0xFF )
  {
    v37 = 1;
  }
  LOBYTE(v86[29]) = v37;
  if ( BYTE1(v86[29]) == 0xFF )
  {
    v38 = 0;
  }
  BYTE1(v86[29]) = v38;
  v39 = BYTE2(v86[29]);
  if ( BYTE2(v86[29]) == 0xFF )
  {
    v39 = 0;
  }
  BYTE2(v86[29]) = v39;
  v40 = BYTE3(v86[29]);
  if ( BYTE3(v86[29]) == 0xFF )
  {
    v40 = 0;
  }
  BYTE3(v86[29]) = v40;
  v41 = BYTE4(v86[29]);
  if ( BYTE4(v86[29]) == 0xFF )
  {
    v41 = 0;
  }
  BYTE4(v86[29]) = v41;
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
  {
    v42 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  }
  else
  {
    v42 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v42 )
  {
    v44 = v86[30];
    if ( LOBYTE(v86[30]) == 0xFF )
    {
      v44 = 0;
    }
    LOBYTE(v86[30]) = v44;
  }
  Interface = IppCreateInterface(
                (__int64)CompartmentById,
                *(_QWORD *)(a1 + 24),
                *(_DWORD **)(a1 + 32),
                *(_QWORD *)(a1 + 16),
                v84,
                v86);
  if ( !Interface )
  {
    IppDereferenceCompartmentInterfaceSet((__int64)CompartmentById);
    IppDereferenceCompartment(CompartmentById);
    if ( (unsigned int)dword_14022C448 <= 5 || !tlgKeywordOn((__int64)&dword_14022C448, 0x200000000000LL) )
    {
      return 3221225626LL;
    }
    v58 = *(_QWORD *)(a1 + 24);
    v59 = *(_DWORD **)(a1 + 32);
    *(_QWORD *)&v89 = &v83;
    v83 = -1073741670;
    *((_QWORD *)&v89 + 1) = 4LL;
    v84 = *(_QWORD *)v58;
    *(_QWORD *)&v90 = &v84;
    *((_QWORD *)&v90 + 1) = 8LL;
    v82 = v59[3];
    *(_QWORD *)&v91 = &v82;
    *((_QWORD *)&v91 + 1) = 4LL;
    v81 = v59[4];
    *(_QWORD *)&v92 = &v81;
    *((_QWORD *)&v92 + 1) = 4LL;
    v55 = (v59[7] & 0x1000) == 0;
    *(_QWORD *)&v93 = v79;
    v79[0] = !v55;
    *((_QWORD *)&v93 + 1) = 1LL;
    v60 = *(_DWORD *)(v58 + 16);
    v57 = (unsigned __int8 *)&unk_1401FCA26;
    v80 = v60;
    *(_QWORD *)&v94 = &v80;
LABEL_156:
    *((_QWORD *)&v94 + 1) = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, v57, 0LL, 0LL, 8u, v88);
    return 3221225626LL;
  }
  IppDereferenceCompartment(CompartmentById);
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (*(_BYTE *)(Interface + 392) & 0x10) != 0 )
  {
    RtlAcquireWriteLock(Interface + 376, &LockHandle);
    IppSetFLForwardingState(Interface, 1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(Interface + 397) & 4) != 0 || (*(_BYTE *)(Interface + 394) & 8) != 0 )
  {
    RtlAcquireWriteLock(Interface + 376, &LockHandle);
    if ( (*(_BYTE *)(Interface + 394) & 8) != 0 )
    {
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    }
    if ( (*(_BYTE *)(Interface + 397) & 4) != 0 )
    {
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(Interface + 397) & 2) != 0 )
  {
    RtlAcquireWriteLock(Interface + 376, &LockHandle);
    IppAddFlPromiscuousReference(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(Interface + 397) & 8) != 0 )
  {
    RtlAcquireWriteLock(Interface + 376, &LockHandle);
    IppUpdateFlPacketFilter(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 376), &LockHandle);
  while ( *(_DWORD *)(Interface + 384) )
  {
    ;
  }
  v50 = *(unsigned __int8 *)(Interface + 394);
  if ( (v50 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *(_BYTE *)(Interface + 394) = v50 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (int)IppSetOffloadEncapsulation(Interface, 1) >= 0 )
    {
      v61 = *(_QWORD *)(Interface + 48);
      v62 = *(_EVENT_DATA_DESCRIPTOR *)(v61 + 96);
      v88[0] = *(_EVENT_DATA_DESCRIPTOR *)(v61 + 80);
      v63 = *(_OWORD *)(v61 + 112);
      v88[1] = v62;
      v64 = *(_OWORD *)(v61 + 128);
      v89 = v63;
      v65 = *(_OWORD *)(v61 + 144);
      v90 = v64;
      v66 = *(_OWORD *)(v61 + 160);
      v91 = v65;
      v67 = *(_OWORD *)(v61 + 176);
      v92 = v66;
      v68 = *(_OWORD *)(v61 + 192);
      v93 = v67;
      v69 = *(_OWORD *)(v61 + 208);
      v94 = v68;
      v70 = *(_OWORD *)(v61 + 224);
      v95 = v69;
      v71 = *(_OWORD *)(v61 + 240);
      v96 = v70;
      v72 = *(_OWORD *)(v61 + 256);
      v97 = v71;
      v73 = *(_OWORD *)(v61 + 272);
      v98 = v72;
      v74 = *(_OWORD *)(v61 + 284);
      v99[0] = v73;
      *(_OWORD *)((char *)v99 + 12) = v74;
      IppUpdateOffloadCapabilities(Interface, (__int64)v88, 0);
    }
  }
  IppNotifyInterfaceChangeToNlClients((__int64 *)Interface, 1);
  IppNotifyInterfaceChange(Interface, 0, 1, 0LL, 0);
  IppDereferenceInterface((PVOID)Interface);
  return 0LL;
}
