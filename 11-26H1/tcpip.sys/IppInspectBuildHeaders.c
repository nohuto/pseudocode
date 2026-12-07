/*
 * XREFs of IppInspectBuildHeaders
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppCleanupParsedAncillaryData
 *     IppCleanupSendState
 *     IppCompleteAndFreePacketList
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppGetBasicHeaderLength
 *     IppGetNextHopFromPath
 *     IppInitializeOnStackControlForLocalSend
 *     IppJoinPath
 *     IppMoveParsedDataToControl
 *     IppPacketizeDatagramsForHeaderBuild
 *     IppParseAncillaryData
 *     IppParseSessionState
 *     IppProcessAncillaryData
 *     IppProcessDefaults
 *     IppProcessSessionState
 *     IppRebuildUpperLayerProtocolChecksum
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     NlppNextHopAddressType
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
  int *v15; // r15
  __int64 v16; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v18; // rdx
  __int64 v19; // r11
  __int64 (__usercall *v20)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  __int64 v21; // rcx
  int v22; // ebx
  ULONG BasicHeaderLength; // eax
  __int64 v24; // rbx
  _QWORD *CompartmentById; // rsi
  __int64 v26; // r13
  PVOID v27; // rax
  __int64 v28; // r8
  __int64 v30; // rcx
  _DWORD *v31; // rdx
  __int64 v32; // rax
  __int128 *v33; // rdx
  __int128 v34; // xmm1
  unsigned __int16 *v35; // rcx
  void *v36; // rbx
  int v37; // eax
  int v38; // eax
  int v39; // eax
  __int64 (__fastcall *v40)(); // rax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  _DWORD *v44; // rcx
  __int64 v45; // rcx
  int v46; // eax
  _BYTE v47[8]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v48; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v49; // [rsp+70h] [rbp-90h]
  int v50; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h]
  _DWORD *v52; // [rsp+88h] [rbp-78h]
  _QWORD *v53; // [rsp+90h] [rbp-70h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+98h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-50h]
  __int128 v57; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v58; // [rsp+C8h] [rbp-38h]
  __int128 v59; // [rsp+D8h] [rbp-28h]
  __int64 v60[3]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v61[20]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v62[42]; // [rsp+1A0h] [rbp+A0h] BYREF

  v14 = a8;
  Src = a5;
  v50 = a3;
  v48 = a2;
  v53 = a9;
  v52 = a4;
  v56 = a8;
  memset(v62, 0, sizeof(v62));
  v49 = 0LL;
  v60[0] = 0LL;
  v15 = &Ipv4Global;
  v60[1] = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  if ( a3 )
  {
    v15 = (int *)&Ipv6Global;
  }
  v16 = 0LL;
  ExtendedParameters = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *((_QWORD *)&v58 + 1) = 0xFFFFFFFFFFLL;
    BYTE4(v59) = 2 * (a7 & 2);
    LODWORD(v59) = -1;
  }
  IppInitializeOnStackControlForLocalSend((__int64)v62, a7 & 0xFB, a1);
  if ( a11 != 1 )
  {
    if ( a11 == 2 )
    {
      BYTE1(v62[23]) &= ~0x40u;
    }
    else
    {
      v16 = *(_QWORD *)(a1 + 320);
      *(_QWORD *)(a1 + 320) = v19;
    }
  }
  if ( !v48 )
  {
    if ( !a8 || (*(_BYTE *)(a8 + 44) & 1) == 0 )
    {
      goto LABEL_32;
    }
    v20 = off_14021DAA8;
    LOBYTE(v18) = 1;
    if ( v50 != (_DWORD)v19 )
    {
      v20 = off_1402244A8;
    }
    v21 = *(_QWORD *)(a1 + 8);
    v47[0] = v19;
    v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, __int64, __int64, _BYTE *, ULONG *, __int64, _DWORD))v20)(
            v21,
            v18,
            0LL,
            0LL,
            v19,
            v19,
            v19,
            v47,
            &v48,
            v19,
            v19);
    if ( v22 < 0 )
    {
      goto LABEL_67;
    }
    if ( !v48 || v47[0] != a6 )
    {
      v22 = -1073741811;
      goto LABEL_67;
    }
    NetioRetreatNetBuffer(*(_NET_BUFFER **)(a1 + 8), v48, 0);
    LODWORD(v19) = 0;
    if ( !v48 )
    {
LABEL_32:
      v35 = (unsigned __int16 *)off_14021D9B0;
      if ( v50 != (_DWORD)v19 )
      {
        v35 = (unsigned __int16 *)off_1402243B0;
      }
      v36 = Src;
      memmove(&v62[29], Src, v35[3]);
      v62[31] = v36;
      CompartmentById = IppFindCompartmentById((__int64)v15, 1);
      v49 = CompartmentById;
      v60[2] = (__int64)v52;
      v22 = IppFindOrSpoofLocalAddressForRawSend((__int64)v15, (__int64)CompartmentById, v60, v36, (__int64)v62);
      if ( v22 < 0 )
      {
        goto LABEL_68;
      }
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v37 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v37 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      if ( a10 )
      {
        if ( v37 )
        {
          if ( (v62[23] & 2) != 0 )
          {
            goto LABEL_45;
          }
          v38 = IppParseAncillaryData(v15, a12, v53, a10, a1, 1, 0, (__int64)&v57, 0LL);
        }
        else
        {
          v38 = IppProcessAncillaryData((__int64)v15, v53, a10, 1, (__int64)v62);
        }
        v22 = v38;
        if ( v38 < 0 )
        {
          goto LABEL_67;
        }
      }
LABEL_45:
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v39 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v39 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v14 )
      {
        if ( !v39 )
        {
          v42 = IppProcessSessionState((__int64)v15, v14, (__int64)v62);
          goto LABEL_55;
        }
        if ( (v62[23] & 2) == 0 )
        {
          v40 = off_14021DA50;
          if ( v50 )
          {
            v40 = off_140224450;
          }
          v41 = ((__int64 (__fastcall *)(_QWORD *))v40)(&v62[29]);
          v42 = IppParseSessionState((__int64)v15, v14, v41, 0, (__int64)&v57, 0LL);
LABEL_55:
          v22 = v42;
          if ( v42 < 0 )
          {
            goto LABEL_67;
          }
        }
      }
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v43 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v43 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v43 )
      {
        IppMoveParsedDataToControl((__int64)&v57, (__int64)v62);
      }
      v44 = (_DWORD *)v62[27];
      LODWORD(v62[4]) = a6;
      if ( v62[27] )
      {
        goto LABEL_66;
      }
      memset(v61, 0, sizeof(v61));
      v61[0] = v49;
      v61[4] = v53;
      v61[8] = Src;
      v61[11] = v52;
      v61[2] = v14;
      LODWORD(v61[3]) = a10;
      v22 = IppJoinPath((__int64)v15, (__int64)v61);
      if ( v22 >= 0 )
      {
        LOBYTE(v62[23]) |= 0x20u;
        v62[26] = v61[15];
        v62[27] = IppGetNextHopFromPath((_QWORD *)v61[15]);
        v44 = (_DWORD *)v62[27];
        if ( !v62[27] )
        {
          v22 = -1073741275;
          goto LABEL_67;
        }
        LOBYTE(v62[23]) |= 0x80u;
LABEL_66:
        v62[25] = **(_QWORD **)(v62[28] + 8LL);
        LODWORD(v62[32]) = NlppNextHopAddressType(v44);
        IppProcessDefaults(v45, 0, a6, (__int64)v62);
        IppRebuildUpperLayerProtocolChecksum(a6, (__int64)v15, (__int64)v62);
        v22 = IppPacketizeDatagramsForHeaderBuild((__int64)v62);
      }
LABEL_67:
      CompartmentById = v49;
      goto LABEL_68;
    }
  }
  BasicHeaderLength = IppGetBasicHeaderLength(*(_NET_BUFFER **)(a1 + 8), (__int64)v15);
  v24 = BasicHeaderLength;
  CompartmentById = 0LL;
  v26 = *(_QWORD *)(v62[1] + 8LL);
  v55 = 0LL;
  if ( BasicHeaderLength && BasicHeaderLength <= v48 )
  {
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v27 = ExAllocatePool3(POOL_FLAG_NON_PAGED, BasicHeaderLength, 'gnpI', &ExtendedParameters, 1u);
    v62[8] = v27;
    if ( !v27 )
    {
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v28,
          L"control header-include header (IPNG)");
      }
      return 3221225626LL;
    }
    RtlCopyMdlToBuffer(*(_QWORD *)(v26 + 32), *(unsigned int *)(v26 + 40), (__int64)v27, v24, (__int64)&v55);
    LOBYTE(v62[23]) |= 2u;
    HIDWORD(v62[5]) = v24;
    if ( v15 == &Ipv4Global )
    {
      v30 = v62[8];
      v31 = Src;
      *(_DWORD *)(v62[8] + 12LL) = *v52;
      *(_DWORD *)(v30 + 16) = *v31;
      *(_BYTE *)(v30 + 9) = a6;
    }
    else
    {
      v32 = v62[8];
      v33 = (__int128 *)Src;
      *(_OWORD *)(v62[8] + 8LL) = *(_OWORD *)v52;
      v34 = *v33;
      *(_BYTE *)(v32 + 6) = a6;
      *(_OWORD *)(v32 + 24) = v34;
    }
    NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a1 + 8), v48);
    v14 = v56;
    LODWORD(v19) = 0;
    goto LABEL_32;
  }
  v22 = -1073741811;
LABEL_68:
  if ( v16 )
  {
    *(_QWORD *)(a1 + 320) = v16;
  }
  if ( CompartmentById )
  {
    IppDereferenceCompartment(CompartmentById);
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    v46 = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    v46 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v46 )
  {
    IppCleanupParsedAncillaryData((__int64)&v57);
  }
  IppCleanupSendState(v62);
  v62[1] = 0LL;
  IppCompleteAndFreePacketList(v62, 0);
  return (unsigned int)v22;
}
