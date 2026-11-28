/*
 * XREFs of IpFlcAddInterface @ 0x1400CC510
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x140086B80 (IppValidateSetAllInterfaceParametersHelper.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1400B4D18 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CCD68 (IppFindOrCreateCompartmentByIdEx.c)
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     IppSetOffloadEncapsulation @ 0x1400CF6D0 (IppSetOffloadEncapsulation.c)
 *     IppUpdateOffloadCapabilities @ 0x1400CFC74 (IppUpdateOffloadCapabilities.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14014FA88 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     IppDereferenceCompartmentInterfaceSet @ 0x140152074 (IppDereferenceCompartmentInterfaceSet.c)
 *     IppSetFLForwardingState @ 0x140155024 (IppSetFLForwardingState.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x140188F84 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x140188FB8 (IppAddFlPromiscuousReference.c)
 *     IppUpdateFlPacketFilter @ 0x14018A3A0 (IppUpdateFlPacketFilter.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x14018A8A0 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  __int64 *v2; // r14
  __int64 v3; // rdx
  __int64 CompartmentById; // r13
  __int64 v5; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v7; // rcx
  int AllParameters; // r15d
  unsigned int v9; // r12d
  int v10; // edx
  int v11; // r10d
  int v12; // r9d
  int v13; // r8d
  char v14; // cl
  char v15; // cl
  char v16; // cl
  char v17; // cl
  char v18; // al
  char v19; // cl
  char v20; // cl
  int v21; // ecx
  int v22; // ecx
  int v23; // eax
  __int64 v24; // rax
  unsigned int v25; // ecx
  int v26; // r8d
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  int v30; // ecx
  int v31; // ecx
  char v32; // cl
  char v33; // cl
  char v34; // cl
  char v35; // al
  int v36; // eax
  char v37; // cl
  char v38; // cl
  char v39; // al
  char v40; // cl
  char v41; // cl
  char v42; // cl
  __int64 v43; // rcx
  int v44; // eax
  __int64 Interface; // rbx
  char v46; // cl
  int v47; // eax
  int v48; // edx
  int v49; // r8d
  char v51; // al
  int v52; // eax
  size_t v53; // r8
  __int64 v54; // rdx
  __int64 v56; // rdx
  _DWORD *v57; // rcx
  bool v58; // zf
  int v59; // eax
  void *v60; // rdx
  __int64 v61; // rdx
  _DWORD *v62; // rcx
  int v63; // eax
  _OWORD *v64; // rax
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  int v78; // [rsp+30h] [rbp-D0h]
  _BYTE v79[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v80; // [rsp+64h] [rbp-9Ch] BYREF
  int v81; // [rsp+68h] [rbp-98h] BYREF
  int v82; // [rsp+6Ch] [rbp-94h] BYREF
  int v83; // [rsp+70h] [rbp-90h] BYREF
  __int64 v84; // [rsp+78h] [rbp-88h] BYREF
  __int64 v85; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v86[32]; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v88[2]; // [rsp+1B0h] [rbp+B0h] BYREF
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
  CompartmentById = IppFindOrCreateCompartmentByIdEx(v2, *(unsigned int *)(v3 + 16));
  if ( !CompartmentById )
  {
    if ( (unsigned int)dword_14022C448 <= 5 )
      return 3221225626LL;
    if ( !(unsigned __int8)tlgKeywordOn(&dword_14022C448, 0x200000000000LL) )
      return 3221225626LL;
    v56 = *(_QWORD *)(a1 + 24);
    v57 = *(_DWORD **)(a1 + 32);
    *(_QWORD *)&v89 = &v80;
    v80 = -1073741670;
    *((_QWORD *)&v89 + 1) = 4LL;
    v84 = *(_QWORD *)v56;
    *(_QWORD *)&v90 = &v84;
    *((_QWORD *)&v90 + 1) = 8LL;
    v81 = v57[3];
    *(_QWORD *)&v91 = &v81;
    *((_QWORD *)&v91 + 1) = 4LL;
    v82 = v57[4];
    *(_QWORD *)&v92 = &v82;
    *((_QWORD *)&v92 + 1) = 4LL;
    v58 = (v57[7] & 0x1000) == 0;
    *(_QWORD *)&v93 = v79;
    v79[0] = !v58;
    *((_QWORD *)&v93 + 1) = 1LL;
    v59 = *(_DWORD *)(v56 + 16);
    v60 = &unk_1401FC9B5;
    v83 = v59;
    *(_QWORD *)&v94 = &v83;
    goto LABEL_156;
  }
  v5 = **(_QWORD **)(a1 + 24);
  v85 = v5;
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v5);
  if ( IsEnabledDeviceUsageNoInline )
  {
    memset(v86, 255, 0xF8uLL);
    v78 = 248;
  }
  else
  {
    memset(v86, 255, 0xF0uLL);
    v78 = 240;
  }
  v86[4] = 0LL;
  LODWORD(v86[5]) = 0;
  LODWORD(v86[15]) = 0;
  LODWORD(v86[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, v2[4], 7LL, &v85, 8, v86, v78, 0LL, 0, 0LL, 0);
  v9 = (unsigned int)AllParameters >> 31;
  if ( v2 != (__int64 *)&Ipv4Global || (const NPI_MODULEID *)v2[4] != &NPI_MS_IPV4_MODULEID )
  {
    if ( AllParameters < 0 )
      goto LABEL_122;
LABEL_8:
    AllParameters = IppValidateSetAllInterfaceParametersHelper(
                      (__int64)v2,
                      *(_QWORD *)(a1 + 32),
                      (__int64)v86,
                      0xF8u,
                      0LL);
    goto LABEL_9;
  }
  v47 = NetioRegSyncInterface(v85, &Ipv4InterfaceRegKeyMapping, 7LL, v86);
  AllParameters = v47;
  if ( v47 >= 0 )
    goto LABEL_8;
  if ( (byte_14023682E & 2) != 0 )
    McTemplateK0qzq_EtwWriteTransfer(v7, v48, v49, *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL), (__int64)L"Interface", v47);
LABEL_122:
  if ( (unsigned __int8)v9 != 1 )
    goto LABEL_8;
LABEL_9:
  if ( AllParameters < 0 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v52 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v52 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v7);
    if ( v52 )
      v53 = 248LL;
    else
      v53 = 240LL;
    memset(v86, 255, v53);
    v10 = 0;
    v86[4] = 0LL;
    LODWORD(v86[27]) = 0;
    v13 = 0;
    v12 = 0;
    LODWORD(v86[5]) = 0;
    v11 = 0;
    LODWORD(v86[15]) = 0;
  }
  else
  {
    v10 = v86[27];
    v11 = v86[5];
    v12 = HIDWORD(v86[4]);
    v13 = v86[4];
  }
  if ( LODWORD(v86[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x100) != 0 )
      LODWORD(v86[6]) = *((_DWORD *)v2 + 4947);
    else
      LODWORD(v86[6]) = 0;
  }
  if ( HIDWORD(v86[6]) == -1 )
    HIDWORD(v86[6]) = 500 * *((_DWORD *)v2 + 4948);
  v14 = v86[0];
  if ( LOBYTE(v86[0]) == 0xFF )
    v14 = 0;
  LOBYTE(v86[0]) = v14;
  if ( BYTE2(v86[1]) == 0xFF )
    BYTE2(v86[1]) = *((_DWORD *)v2 + 17) == 2;
  if ( BYTE3(v86[1]) == 0xFF )
    BYTE3(v86[1]) = *((_DWORD *)v2 + 17) == 2;
  v15 = BYTE4(v86[1]);
  if ( BYTE4(v86[1]) == 0xFF )
    v15 = 0;
  BYTE4(v86[1]) = v15;
  if ( BYTE1(v86[0]) == 0xFF )
    BYTE1(v86[0]) = *(_DWORD *)(CompartmentById + 68) == 0;
  v16 = BYTE5(v86[28]);
  if ( BYTE5(v86[28]) == 0xFF )
    v16 = 0;
  BYTE5(v86[28]) = v16;
  if ( BYTE2(v86[0]) == 0xFF )
    BYTE2(v86[0]) = (*(_BYTE *)(CompartmentById + 64) & 8) != 0;
  if ( BYTE3(v86[0]) == 0xFF )
    BYTE3(v86[0]) = (*(_BYTE *)(CompartmentById + 64) & 2) != 0;
  if ( BYTE4(v86[0]) == 0xFF )
    BYTE4(v86[0]) = (*(_BYTE *)(CompartmentById + 64) & 4) != 0;
  if ( BYTE5(v86[0]) == 0xFF )
    BYTE5(v86[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x40) != 0;
  if ( HIDWORD(v86[2]) == -1 )
    HIDWORD(v86[2]) = *((_DWORD *)v2 + 18);
  v17 = BYTE1(v86[1]);
  v18 = BYTE6(v86[0]);
  if ( BYTE1(v86[1]) == 0xFF )
    v17 = 0;
  BYTE1(v86[1]) = v17;
  v19 = v86[1];
  if ( LOBYTE(v86[1]) == 0xFF )
    v19 = 0;
  LOBYTE(v86[1]) = v19;
  v20 = HIBYTE(v86[0]);
  if ( HIBYTE(v86[0]) == 0xFF )
    v20 = 0;
  HIBYTE(v86[0]) = v20;
  v21 = v86[3];
  if ( LODWORD(v86[3]) == -1 )
    v21 = 0;
  LODWORD(v86[3]) = v21;
  v22 = HIDWORD(v86[3]);
  if ( BYTE6(v86[0]) == 0xFF )
    v18 = 1;
  BYTE6(v86[0]) = v18;
  v23 = v86[28];
  if ( HIDWORD(v86[3]) == -1 )
    v22 = 0;
  HIDWORD(v86[3]) = v22;
  if ( LODWORD(v86[28]) == -1 )
    v23 = 1;
  LODWORD(v86[28]) = v23;
  if ( !v13 )
    v13 = 30000;
  LODWORD(v86[4]) = v13;
  if ( !v12 )
    v12 = 1000;
  HIDWORD(v86[4]) = v12;
  if ( !v11 )
    v11 = 600000;
  LODWORD(v86[5]) = v11;
  if ( HIDWORD(v86[5]) == -1 )
  {
    if ( *((_DWORD *)v2 + 4926) == -1 )
      HIDWORD(v86[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 4LL);
    else
      HIDWORD(v86[5]) = *((_DWORD *)v2 + 4926);
  }
  v24 = *(_QWORD *)(a1 + 24);
  v25 = 0;
  if ( !v10 )
    v10 = 1000;
  LODWORD(v86[27]) = v10;
  v26 = *(_DWORD *)(v24 + 8);
  do
  {
    if ( *((_DWORD *)&v86[7] + v25) == -1 )
    {
      v27 = 1;
      if ( v25 <= 3 )
        v27 = v26;
      *((_DWORD *)&v86[7] + v25) = v27;
    }
    ++v25;
  }
  while ( (int)v25 < 16 );
  v28 = HIDWORD(v86[15]);
  v29 = HIDWORD(v86[19]);
  if ( HIDWORD(v86[15]) == -1 )
    v28 = 0;
  HIDWORD(v86[15]) = v28;
  v30 = v86[16];
  if ( LODWORD(v86[16]) == -1 )
    v30 = 0;
  LODWORD(v86[16]) = v30;
  v31 = HIDWORD(v86[16]);
  if ( HIDWORD(v86[16]) == -1 )
    v31 = 0;
  HIDWORD(v86[16]) = v31;
  v32 = v86[19];
  if ( LOBYTE(v86[19]) == 0xFF )
    v32 = 0;
  LOBYTE(v86[19]) = v32;
  v33 = BYTE5(v86[20]);
  if ( BYTE5(v86[20]) == 0xFF )
    v33 = 0;
  BYTE5(v86[20]) = v33;
  if ( HIDWORD(v86[19]) == -1 )
    v29 = 1800;
  v34 = BYTE2(v86[20]);
  HIDWORD(v86[19]) = v29;
  v35 = v86[20];
  if ( LOBYTE(v86[20]) == 0xFF )
    v35 = 1;
  LOBYTE(v86[20]) = v35;
  v36 = v86[23];
  if ( BYTE2(v86[20]) == 0xFF )
    v34 = 0;
  BYTE2(v86[20]) = v34;
  v37 = BYTE3(v86[20]);
  if ( BYTE3(v86[20]) == 0xFF )
    v37 = 0;
  BYTE3(v86[20]) = v37;
  v38 = BYTE5(v86[27]);
  if ( LODWORD(v86[23]) == -1 )
    v36 = 3;
  LODWORD(v86[23]) = v36;
  if ( BYTE5(v86[27]) == 0xFF )
    v38 = 0;
  BYTE5(v86[27]) = v38;
  if ( BYTE4(v86[28]) == 0xFF )
    BYTE4(v86[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x2000) != 0;
  if ( BYTE6(v86[28]) == 0xFF )
    BYTE6(v86[28]) = *((_BYTE *)v2 + 19723);
  if ( HIBYTE(v86[28]) == 0xFF )
    HIBYTE(v86[28]) = v2 == &Ipv6Global;
  v39 = v86[29];
  v40 = BYTE1(v86[29]);
  if ( LOBYTE(v86[29]) == 0xFF )
    v39 = 1;
  LOBYTE(v86[29]) = v39;
  if ( BYTE1(v86[29]) == 0xFF )
    v40 = 0;
  BYTE1(v86[29]) = v40;
  v41 = BYTE2(v86[29]);
  if ( BYTE2(v86[29]) == 0xFF )
    v41 = 0;
  BYTE2(v86[29]) = v41;
  v42 = BYTE3(v86[29]);
  if ( BYTE3(v86[29]) == 0xFF )
    v42 = 0;
  BYTE3(v86[29]) = v42;
  v43 = BYTE4(v86[29]);
  if ( BYTE4(v86[29]) == 0xFF )
    v43 = 0LL;
  BYTE4(v86[29]) = v43;
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    v44 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  else
    v44 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v43);
  if ( v44 )
  {
    v46 = v86[30];
    if ( LOBYTE(v86[30]) == 0xFF )
      v46 = 0;
    LOBYTE(v86[30]) = v46;
  }
  Interface = IppCreateInterface(
                CompartmentById,
                *(_QWORD *)(a1 + 24),
                *(_QWORD *)(a1 + 32),
                *(_QWORD *)(a1 + 16),
                v84,
                (__int64)v86);
  if ( !Interface )
  {
    IppDereferenceCompartmentInterfaceSet(CompartmentById);
    IppDereferenceCompartment((PVOID)CompartmentById);
    if ( (unsigned int)dword_14022C448 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_14022C448, 0x200000000000LL) )
      return 3221225626LL;
    v61 = *(_QWORD *)(a1 + 24);
    v62 = *(_DWORD **)(a1 + 32);
    *(_QWORD *)&v89 = &v83;
    v83 = -1073741670;
    *((_QWORD *)&v89 + 1) = 4LL;
    v84 = *(_QWORD *)v61;
    *(_QWORD *)&v90 = &v84;
    *((_QWORD *)&v90 + 1) = 8LL;
    v82 = v62[3];
    *(_QWORD *)&v91 = &v82;
    *((_QWORD *)&v91 + 1) = 4LL;
    v81 = v62[4];
    *(_QWORD *)&v92 = &v81;
    *((_QWORD *)&v92 + 1) = 4LL;
    v58 = (v62[7] & 0x1000) == 0;
    *(_QWORD *)&v93 = v79;
    v79[0] = !v58;
    *((_QWORD *)&v93 + 1) = 1LL;
    v63 = *(_DWORD *)(v61 + 16);
    v60 = &unk_1401FCA26;
    v80 = v63;
    *(_QWORD *)&v94 = &v80;
LABEL_156:
    *((_QWORD *)&v94 + 1) = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_14022C448, v60, 0LL, 0LL, 8, v88);
    return 3221225626LL;
  }
  IppDereferenceCompartment((PVOID)CompartmentById);
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (*(_BYTE *)(Interface + 392) & 0x10) != 0 )
  {
    RtlAcquireWriteLock(Interface + 376, &LockHandle);
    LOBYTE(v54) = 1;
    IppSetFLForwardingState(Interface, v54);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(Interface + 397) & 4) != 0 || (*(_BYTE *)(Interface + 394) & 8) != 0 )
  {
    RtlAcquireWriteLock(Interface + 376, &LockHandle);
    if ( (*(_BYTE *)(Interface + 394) & 8) != 0 )
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    if ( (*(_BYTE *)(Interface + 397) & 4) != 0 )
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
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
    ;
  v51 = *(_BYTE *)(Interface + 394);
  if ( (v51 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *(_BYTE *)(Interface + 394) = v51 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (int)IppSetOffloadEncapsulation(Interface, 1LL) >= 0 )
    {
      v64 = *(_OWORD **)(Interface + 48);
      v65 = v64[6];
      v88[0] = v64[5];
      v66 = v64[7];
      v88[1] = v65;
      v67 = v64[8];
      v89 = v66;
      v68 = v64[9];
      v90 = v67;
      v69 = v64[10];
      v91 = v68;
      v70 = v64[11];
      v92 = v69;
      v71 = v64[12];
      v93 = v70;
      v72 = v64[13];
      v94 = v71;
      v73 = v64[14];
      v95 = v72;
      v74 = v64[15];
      v96 = v73;
      v75 = v64[16];
      v97 = v74;
      v76 = v64[17];
      v98 = v75;
      v77 = *(_OWORD *)((char *)v64 + 284);
      v99[0] = v76;
      *(_OWORD *)((char *)v99 + 12) = v77;
      IppUpdateOffloadCapabilities(Interface, v88, 0LL);
    }
  }
  IppNotifyInterfaceChangeToNlClients((__int64 *)Interface, 1);
  IppNotifyInterfaceChange(Interface, 0, 1, 0LL, 0);
  IppDereferenceInterface((PVOID)Interface);
  return 0LL;
}
