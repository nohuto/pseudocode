/*
 * XREFs of WfpTlShimInspectOutboundNetworkConnection @ 0x1401254C0
 * Callers:
 *     IppInspectOutboundNetworkConnection @ 0x14012539C (IppInspectOutboundNetworkConnection.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpMarshalIncomingValues @ 0x14007B400 (WfpMarshalIncomingValues.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     AleGetOriginalAppId @ 0x1400EA8E8 (AleGetOriginalAppId.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1400FC220 (WfpAleFreeMarshaledFqbnValue.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x14011A484 (IsUdpPacketGoingToConnectedPeer.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     AlepCacheConnectionPolicyRecord @ 0x1401577A8 (AlepCacheConnectionPolicyRecord.c)
 *     AlepGetCachedConnectionPolicy @ 0x14016EC90 (AlepGetCachedConnectionPolicy.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpTlShimInspectOutboundNetworkConnection(
        PKSPIN_LOCK SpinLock,
        int a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        const void *a6,
        unsigned __int16 a7,
        __int64 a8,
        void *a9)
{
  unsigned __int16 v12; // si
  int v13; // ecx
  int v14; // esi
  int v15; // eax
  __int64 v16; // rbx
  KSPIN_LOCK v17; // rdx
  void *v18; // r8
  int v19; // ecx
  KSPIN_LOCK v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 OriginalAppId; // rax
  __int64 v26; // r14
  bool v28; // [rsp+30h] [rbp-D0h]
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v30; // [rsp+38h] [rbp-C8h]
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v32; // [rsp+48h] [rbp-B8h]
  __int64 v33; // [rsp+50h] [rbp-B0h]
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+68h] [rbp-98h] BYREF
  KSPIN_LOCK v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h]
  void *v40; // [rsp+88h] [rbp-78h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  unsigned int v42[6]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v43[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v44; // [rsp+130h] [rbp+30h] BYREF
  __int128 v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+150h] [rbp+50h]
  _QWORD v47[86]; // [rsp+160h] [rbp+60h] BYREF
  int v48; // [rsp+410h] [rbp+310h] BYREF
  __int64 *v49; // [rsp+418h] [rbp+318h]
  int v50; // [rsp+420h] [rbp+320h]
  __int64 *v51; // [rsp+428h] [rbp+328h]
  int v52; // [rsp+430h] [rbp+330h]
  __int64 v53; // [rsp+438h] [rbp+338h]
  int v54; // [rsp+440h] [rbp+340h]
  __int64 v55; // [rsp+448h] [rbp+348h]
  int v56; // [rsp+450h] [rbp+350h]
  __int64 v57; // [rsp+458h] [rbp+358h]
  int v58; // [rsp+460h] [rbp+360h]
  __int64 v59; // [rsp+468h] [rbp+368h]
  int v60; // [rsp+470h] [rbp+370h]
  const void *v61; // [rsp+478h] [rbp+378h]
  int v62; // [rsp+480h] [rbp+380h]
  __int64 v63; // [rsp+488h] [rbp+388h]
  int v64; // [rsp+490h] [rbp+390h]
  __int64 v65; // [rsp+498h] [rbp+398h]
  int v66; // [rsp+4A0h] [rbp+3A0h]
  __int64 v67; // [rsp+4A8h] [rbp+3A8h]
  int v68; // [rsp+4B0h] [rbp+3B0h]
  __int64 *v69; // [rsp+4B8h] [rbp+3B8h]
  int v70; // [rsp+4C0h] [rbp+3C0h]
  void *v71; // [rsp+4C8h] [rbp+3C8h]
  int v72; // [rsp+4D0h] [rbp+3D0h]
  unsigned int *v73; // [rsp+4D8h] [rbp+3D8h]
  int v74; // [rsp+4E0h] [rbp+3E0h]
  __int64 v75; // [rsp+4E8h] [rbp+3E8h]
  _BYTE v76[224]; // [rsp+4F0h] [rbp+3F0h] BYREF

  LODWORD(v35) = 0;
  LODWORD(v37) = 0;
  LODWORD(v39) = 0;
  v34 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  v41 = a4;
  v33 = (__int64)a9;
  v29 = 0;
  *(_OWORD *)v42 = 0LL;
  v31 = 0LL;
  LODWORD(v32) = 0;
  WORD2(v32) = 0;
  memset(v47, 0, 0x2A8uLL);
  v28 = 0;
  memset(v43, 0, 0x78uLL);
  LODWORD(v46) = 0;
  v44 = 0LL;
  v45 = 0LL;
  memset(a9, 0, 0x108uLL);
  v12 = (a3 != 2) + 85;
  v30 = v12;
  if ( (unsigned int)KfdIsLayerEmpty(v12) )
    return 0LL;
  if ( a2 == 17 && (SpinLock[6] & 0x10) == 0 )
  {
    v28 = IsUdpPacketGoingToConnectedPeer(SpinLock[44], a6, a3, a7);
    if ( !v28 )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(v12, &v29) )
      {
        v13 = v29;
      }
      else
      {
        v13 = 0;
        v29 = 0;
      }
      if ( (unsigned int)AlepGetCachedConnectionPolicy(SpinLock, v13, a9) )
        return 0LL;
    }
  }
  v14 = 0;
  memset(v47, 0, 0x2A8uLL);
  memset(v43, 0, 0x78uLL);
  v46 = 0LL;
  v15 = *((_DWORD *)SpinLock + 12);
  v44 = 0LL;
  v45 = 0LL;
  if ( (v15 & 0x200) != 0 )
  {
    v16 = 0LL;
  }
  else
  {
    v16 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
    if ( v16 )
      goto LABEL_37;
  }
  v17 = SpinLock[60];
  v18 = &gAleNullSid;
  v35 = *(_QWORD *)(v17 + 16);
  v19 = *(unsigned __int16 *)(v17 + 10);
  v20 = SpinLock[61];
  LODWORD(v34) = v19;
  v37 = v20 + 224;
  LODWORD(v36) = *(_DWORD *)(v20 + 72);
  v21 = *(_QWORD *)(v20 + 144);
  if ( *(_QWORD *)(v20 + 280) )
    v18 = *(void **)(v20 + 280);
  v40 = v18;
  if ( !v21 )
    goto LABEL_17;
  v16 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v21 + 8) + 32LL), v42);
  if ( !v16 )
  {
    v18 = v40;
LABEL_17:
    v49 = &v34;
    v48 = 37;
    v51 = &v36;
    v53 = v41;
    v50 = 38;
    v52 = 0;
    v54 = 7;
    v55 = 1LL;
    if ( a2 == 1 || a2 == 58 )
    {
      v22 = *(unsigned __int8 *)(a8 + 4);
      v56 = 5;
    }
    else
    {
      v22 = a5;
      v56 = 3;
    }
    v57 = v22;
    v59 = (unsigned __int8)a2;
    v58 = 2;
    v60 = 1;
    v61 = a6;
    v62 = 8;
    v63 = 1LL;
    if ( a2 == 1 || a2 == 58 )
    {
      v23 = *(unsigned __int8 *)(a8 + 5);
      v64 = 6;
    }
    else
    {
      v23 = a7;
      v64 = 4;
    }
    v24 = SpinLock[56];
    v65 = v23;
    v66 = 35;
    v67 = 0LL;
    v68 = 37;
    if ( v24 && (OriginalAppId = AleGetOriginalAppId(v24)) != 0 )
    {
      v39 = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v38) = *(unsigned __int16 *)(OriginalAppId + 2);
      v69 = &v38;
    }
    else
    {
      v69 = 0LL;
    }
    v71 = v18;
    v73 = v42;
    v75 = *((unsigned int *)SpinLock + 153);
    v70 = 44;
    v72 = 45;
    v74 = 47;
    WfpMarshalIncomingValues(a3, (__int64)&v48, 0xEu, (__int64)v76);
    v26 = v33;
    v32 = v76;
    LOWORD(v31) = v30;
    v43[6] = AlepAllocateCloneConnectionPolicyLayerData;
    HIDWORD(v31) = 14;
    v43[7] = AlepFreeCloneConnectionPolicyLayerData;
    LOBYTE(v43[9]) = 0;
    v47[70] = SpinLock;
    v14 = KfdClassify(v30, &v31, v47, v33, v43, &v44);
    if ( v14 >= 0 && !v28 )
    {
      v14 = AlepCacheConnectionPolicyRecord(SpinLock, v26, v29);
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16LL,
            &WPP_1890543086913f5632b32c82cacb4733_Traceguids,
            (unsigned int)v14);
        }
        v14 = 0;
      }
    }
  }
LABEL_37:
  WfpAleFreeMarshaledFqbnValue((__int64)v42);
  FeReleaseCalloutContextList(v43[10]);
  if ( !v16 )
    LODWORD(v16) = v14;
  return (unsigned int)v16;
}
