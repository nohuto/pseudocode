/*
 * XREFs of IppInspectBuildHeaders @ 0x14010E330
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IppGetNextHopFromPath @ 0x14003B310 (IppGetNextHopFromPath.c)
 *     NlppNextHopAddressType @ 0x14003D040 (NlppNextHopAddressType.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x14008DB20 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1400DB1E0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppInitializeOnStackControlForLocalSend @ 0x1400DE940 (IppInitializeOnStackControlForLocalSend.c)
 *     IppCleanupSendState @ 0x1400E1130 (IppCleanupSendState.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1400F5970 (IppRebuildUpperLayerProtocolChecksum.c)
 *     IppProcessAncillaryData @ 0x1400FFB50 (IppProcessAncillaryData.c)
 *     IppMoveParsedDataToControl @ 0x140114774 (IppMoveParsedDataToControl.c)
 *     IppParseAncillaryData @ 0x140115E4C (IppParseAncillaryData.c)
 *     IppGetBasicHeaderLength @ 0x140116658 (IppGetBasicHeaderLength.c)
 *     IppParseSessionState @ 0x14012D1B8 (IppParseSessionState.c)
 *     IppCleanupParsedAncillaryData @ 0x140137F50 (IppCleanupParsedAncillaryData.c)
 *     IppProcessDefaults @ 0x140146960 (IppProcessDefaults.c)
 *     IppProcessSessionState @ 0x1401536A8 (IppProcessSessionState.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppInspectBuildHeaders(
        __int64 a1,
        ULONG a2,
        int a3,
        _DWORD *a4,
        void *a5,
        unsigned __int8 a6,
        char a7,
        __int64 a8,
        _QWORD *a9,
        unsigned int a10,
        int a11,
        __int64 a12)
{
  __int64 v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int *v18; // r15
  __int64 v19; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v21; // rdx
  __int64 v22; // r11
  __int64 (__usercall *v23)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  __int64 v24; // rcx
  __int64 v25; // rdx
  _DWORD *v26; // rcx
  int v27; // ebx
  __int64 v28; // r8
  ULONG BasicHeaderLength; // eax
  __int64 v30; // rbx
  _QWORD *CompartmentById; // rsi
  __int64 v32; // r13
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v36; // rcx
  _DWORD *v37; // rdx
  __int64 v38; // rax
  __int128 *v39; // rdx
  __int128 v40; // xmm1
  unsigned __int16 *v41; // rcx
  __int16 *v42; // rbx
  int v43; // eax
  int v44; // eax
  int v45; // eax
  __int64 (__fastcall *v46)(); // rax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  __int64 v50; // rcx
  int v51; // eax
  _BYTE v52[8]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v53; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v54; // [rsp+70h] [rbp-90h]
  int v55; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h]
  _DWORD *v57; // [rsp+88h] [rbp-78h]
  _QWORD *v58; // [rsp+90h] [rbp-70h]
  __int128 v59; // [rsp+98h] [rbp-68h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v61; // [rsp+B0h] [rbp-50h]
  __int128 v62; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v63; // [rsp+C8h] [rbp-38h]
  __int128 v64; // [rsp+D8h] [rbp-28h]
  __int64 v65[3]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v66[20]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v67[42]; // [rsp+1A0h] [rbp+A0h] BYREF

  v14 = a8;
  Src = a5;
  v55 = a3;
  v53 = a2;
  v58 = a9;
  v57 = a4;
  v61 = a8;
  memset(v67, 0, sizeof(v67));
  v54 = 0LL;
  v65[0] = 0LL;
  v18 = &Ipv4Global;
  v65[1] = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  if ( a3 )
    v18 = (int *)&Ipv6Global;
  v19 = 0LL;
  v59 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v16, v15, v17);
  if ( IsEnabledDeviceUsageNoInline )
  {
    *((_QWORD *)&v63 + 1) = 0xFFFFFFFFFFLL;
    BYTE4(v64) = 2 * (a7 & 2);
    LODWORD(v64) = -1;
  }
  IppInitializeOnStackControlForLocalSend((__int64)v67, a7 & 0xFB, a1);
  if ( a11 != 1 )
  {
    if ( a11 == 2 )
    {
      BYTE1(v67[23]) &= ~0x40u;
    }
    else
    {
      v19 = *(_QWORD *)(a1 + 320);
      *(_QWORD *)(a1 + 320) = v22;
    }
  }
  if ( !v53 )
  {
    if ( !a8 || (*(_BYTE *)(a8 + 44) & 1) == 0 )
      goto LABEL_32;
    v23 = off_14021DAA8;
    LOBYTE(v21) = 1;
    if ( v55 != (_DWORD)v22 )
      v23 = off_1402244A8;
    v24 = *(_QWORD *)(a1 + 8);
    v52[0] = v22;
    v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, __int64, __int64, _BYTE *, ULONG *, __int64, _DWORD))v23)(
            v24,
            v21,
            0LL,
            0LL,
            v22,
            v22,
            v22,
            v52,
            &v53,
            v22,
            v22);
    if ( v27 < 0 )
      goto LABEL_67;
    v25 = v53;
    if ( !v53 || v52[0] != a6 )
    {
      v27 = -1073741811;
      goto LABEL_67;
    }
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v53, 0);
    LODWORD(v22) = 0;
    if ( !v53 )
    {
LABEL_32:
      v41 = (unsigned __int16 *)off_14021D9B0;
      if ( v55 != (_DWORD)v22 )
        v41 = (unsigned __int16 *)off_1402243B0;
      v42 = (__int16 *)Src;
      memmove(&v67[29], Src, v41[3]);
      v67[31] = v42;
      CompartmentById = IppFindCompartmentById((__int64)v18, 1);
      v54 = CompartmentById;
      v65[2] = (__int64)v57;
      v27 = IppFindOrSpoofLocalAddressForRawSend((__int64)v18, (__int64)CompartmentById, v65, v42, (__int64)v67);
      if ( v27 < 0 )
        goto LABEL_68;
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        v43 = Feature_5988_5730__private_featureState & 1;
      else
        v43 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v26, v25, v28);
      if ( a10 )
      {
        if ( v43 )
        {
          if ( (v67[23] & 2) != 0 )
            goto LABEL_45;
          v44 = IppParseAncillaryData((_DWORD)v18, a12, (_DWORD)v58, a10, a1, 1, 0, (__int64)&v62, 0LL);
        }
        else
        {
          v44 = IppProcessAncillaryData((__int64)v18, v58, a10, 1, (__int64)v67);
        }
        v27 = v44;
        if ( v44 < 0 )
          goto LABEL_67;
      }
LABEL_45:
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        v45 = Feature_5988_5730__private_featureState & 1;
      else
        v45 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v26, v25, v28);
      if ( v14 )
      {
        if ( !v45 )
        {
          v48 = IppProcessSessionState(v18, v14, v67);
          goto LABEL_55;
        }
        if ( (v67[23] & 2) == 0 )
        {
          v46 = off_14021DA50;
          if ( v55 )
            v46 = off_140224450;
          v47 = ((__int64 (__fastcall *)(_QWORD *))v46)(&v67[29]);
          v48 = IppParseSessionState((_DWORD)v18, v14, v47, 0, (__int64)&v62, 0LL);
LABEL_55:
          v27 = v48;
          if ( v48 < 0 )
            goto LABEL_67;
        }
      }
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        v49 = Feature_5988_5730__private_featureState & 1;
      else
        v49 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v26, v25, v28);
      if ( v49 )
        IppMoveParsedDataToControl(&v62, v67);
      v26 = (_DWORD *)v67[27];
      LODWORD(v67[4]) = a6;
      if ( v67[27] )
        goto LABEL_66;
      memset(v66, 0, sizeof(v66));
      v66[0] = v54;
      v66[4] = v58;
      v66[8] = Src;
      v66[11] = v57;
      v66[2] = v14;
      LODWORD(v66[3]) = a10;
      v27 = IppJoinPath((__int64)v18, (__int64)v66);
      if ( v27 >= 0 )
      {
        LOBYTE(v67[23]) |= 0x20u;
        v67[26] = v66[15];
        v67[27] = IppGetNextHopFromPath((_QWORD *)v66[15]);
        v26 = (_DWORD *)v67[27];
        if ( !v67[27] )
        {
          v27 = -1073741275;
          goto LABEL_67;
        }
        LOBYTE(v67[23]) |= 0x80u;
LABEL_66:
        v67[25] = **(_QWORD **)(v67[28] + 8LL);
        LODWORD(v67[32]) = NlppNextHopAddressType(v26);
        IppProcessDefaults(v50, 0LL, a6, v67);
        IppRebuildUpperLayerProtocolChecksum(a6, (__int64)v18, (__int64)v67);
        v27 = IppPacketizeDatagramsForHeaderBuild((__int64)v67);
      }
LABEL_67:
      CompartmentById = v54;
      goto LABEL_68;
    }
  }
  BasicHeaderLength = IppGetBasicHeaderLength(*(_QWORD *)(a1 + 8), v18);
  v30 = BasicHeaderLength;
  CompartmentById = 0LL;
  v32 = *(_QWORD *)(v67[1] + 8LL);
  v60 = 0LL;
  if ( BasicHeaderLength && BasicHeaderLength <= v53 )
  {
    v59 = 1uLL;
    v33 = ExAllocatePool3(64LL, BasicHeaderLength, 1735290953LL, &v59, 1);
    v67[8] = v33;
    if ( !v33 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v34,
          L"control header-include header (IPNG)");
      return 3221225626LL;
    }
    RtlCopyMdlToBuffer(*(_QWORD *)(v32 + 32), *(unsigned int *)(v32 + 40), v33, v30, &v60);
    LOBYTE(v67[23]) |= 2u;
    HIDWORD(v67[5]) = v30;
    if ( v18 == &Ipv4Global )
    {
      v36 = v67[8];
      v37 = Src;
      *(_DWORD *)(v67[8] + 12LL) = *v57;
      *(_DWORD *)(v36 + 16) = *v37;
      *(_BYTE *)(v36 + 9) = a6;
    }
    else
    {
      v38 = v67[8];
      v39 = (__int128 *)Src;
      *(_OWORD *)(v67[8] + 8LL) = *(_OWORD *)v57;
      v40 = *v39;
      *(_BYTE *)(v38 + 6) = a6;
      *(_OWORD *)(v38 + 24) = v40;
    }
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v53);
    v14 = v61;
    LODWORD(v22) = 0;
    goto LABEL_32;
  }
  v27 = -1073741811;
LABEL_68:
  if ( v19 )
    *(_QWORD *)(a1 + 320) = v19;
  if ( CompartmentById )
    IppDereferenceCompartment(CompartmentById);
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    v51 = Feature_5988_5730__private_featureState & 1;
  else
    v51 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v26, v25, v28);
  if ( v51 )
    IppCleanupParsedAncillaryData(&v62);
  IppCleanupSendState(v67);
  v67[1] = 0LL;
  IppCompleteAndFreePacketList(v67, 0);
  return (unsigned int)v27;
}
