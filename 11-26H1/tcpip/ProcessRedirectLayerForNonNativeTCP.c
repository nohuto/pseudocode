/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400C8460 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1400A7800 (TlShimQueryNonTcpRedirectRecords.c)
 *     AleHasRedirectRecordForFlow @ 0x1400A7E54 (AleHasRedirectRecordForFlow.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1400A9780 (AlepDestroyRedirectCallbackContext.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     AleRedirectRecordDereference @ 0x1400AE770 (AleRedirectRecordDereference.c)
 *     TlShimInjectRedirectedPacket @ 0x14012615C (TlShimInjectRedirectedPacket.c)
 *     TlShimFixupRedirectRecord @ 0x1401370C8 (TlShimFixupRedirectRecord.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall ProcessRedirectLayerForNonNativeTCP(
        __int64 *a1,
        IPPROTO a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // rsi
  __int64 v14; // r14
  __int128 *v15; // r8
  unsigned __int64 v16; // rcx
  size_t v17; // r12
  __int64 v18; // rbx
  __int64 Pool2; // rax
  PDEVICE_OBJECT v20; // rcx
  unsigned int v21; // edi
  size_t v22; // r8
  unsigned int v23; // edi
  int v24; // eax
  __int64 v25; // rcx
  IPPROTO v26; // edi
  int v27; // eax
  __int64 v28; // rcx
  __int128 v30; // xmm0
  int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // [rsp+20h] [rbp-E0h]
  size_t v36; // [rsp+30h] [rbp-D0h]
  size_t v37; // [rsp+30h] [rbp-D0h]
  size_t v38; // [rsp+40h] [rbp-C0h]
  size_t v39; // [rsp+40h] [rbp-C0h]
  IPPROTO v40[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+68h] [rbp-98h] BYREF
  __int64 v42; // [rsp+70h] [rbp-90h]
  unsigned int Size; // [rsp+78h] [rbp-88h]
  int Size_4; // [rsp+7Ch] [rbp-84h]
  __int64 v45; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h] BYREF
  __int64 v47; // [rsp+90h] [rbp-70h]
  void *v48; // [rsp+98h] [rbp-68h]
  void *v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-50h]
  __int64 v52[16]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD Src[16]; // [rsp+140h] [rbp+40h] BYREF

  v42 = a8;
  v40[1] = a2;
  v51 = a10;
  memset(Src, 0, sizeof(Src));
  memset(v52, 0, sizeof(v52));
  v50 = 0LL;
  v13 = 0LL;
  LOBYTE(v40[0]) = 0;
  v14 = 0LL;
  v41 = 0LL;
  v45 = 0LL;
  v15 = **(__int128 ***)(a6 + 16);
  if ( a3 == 2 )
  {
    HIDWORD(Src[0]) = *(_DWORD *)v15;
    Src[1] = 0LL;
    WORD1(v52[0]) = a5;
    HIDWORD(v52[0]) = *a7;
    LOWORD(Src[0]) = 2;
    WORD1(Src[0]) = a4;
    LOWORD(v52[0]) = 2;
  }
  else
  {
    INETADDR_SETSOCKADDR(23, (__int64)Src, v15, *(_DWORD *)(a9 + 8), a4);
    v30 = *(_OWORD *)a7;
    LOWORD(v52[0]) = 23;
    WORD1(v52[0]) = a5;
    LODWORD(v52[3]) = *(_DWORD *)(a9 + 8);
    *(_OWORD *)&v52[1] = v30;
  }
  if ( (unsigned __int8)AleHasRedirectRecordForFlow((PKSPIN_LOCK)*a1) )
  {
    LODWORD(v38) = *(_DWORD *)(a9 + 40);
    LODWORD(v36) = *(_DWORD *)(a9 + 24);
    v31 = TlShimInjectRedirectedPacket(
            (void *)(v41 + 200),
            *a1,
            *(void **)(a9 + 16),
            v36,
            *(void **)(a9 + 32),
            v38,
            (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
            v40[1]);
    LODWORD(v18) = v31;
    if ( !v31 )
      return 259LL;
    WfpReportSysErrorAsNtStatus(v32, (int)"AlepInjectRedirectedPacket", v31);
    goto LABEL_20;
  }
  v16 = 0LL;
  if ( a3 != 2 )
    v16 = 41LL;
  TlShimQueryNonTcpRedirectRecords(v16, a9, &v45);
  v17 = *(unsigned int *)(a9 + 24);
  v18 = 0LL;
  Size_4 = ***(_DWORD ***)(a6 + 8);
  Size = *(_DWORD *)(a9 + 40);
  v49 = *(void **)(a9 + 32);
  v48 = *(void **)(a9 + 16);
  v47 = *a1;
  Pool2 = ExAllocatePool2(64LL, 328LL, 1818456641LL);
  v14 = v45;
  v13 = Pool2;
  v46 = Pool2;
  if ( !Pool2 )
  {
    v18 = WfpReportSysErrorAsNtStatus((__int64)v20, (int)"ExAllocatePool2", -1073741801);
    if ( v18 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        LODWORD(v35) = v18;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpPoolAllocNonPaged",
          v35);
        goto LABEL_30;
      }
    }
  }
  if ( !v18 )
  {
    *(_QWORD *)v13 = v42;
    v21 = 16;
    v22 = 16LL;
    if ( LOWORD(Src[0]) == 23 )
      v22 = 28LL;
    memmove((void *)(v13 + 8), Src, v22);
    if ( LOWORD(v52[0]) == 23 )
      v21 = 28;
    memmove((void *)(v13 + 136), v52, v21);
    *(_QWORD *)(v13 + 272) = v47;
    if ( (_DWORD)v17 )
    {
      v18 = WfpPoolAllocNonPaged(v17, 1818456641LL, v13 + 280);
      if ( v18 )
        goto LABEL_30;
      memmove(*(void **)(v13 + 280), v48, v17);
    }
    v23 = Size;
    if ( !Size )
    {
LABEL_14:
      v24 = Size_4;
      v25 = v42;
      *(_DWORD *)(v13 + 288) = v17;
      *(_DWORD *)(v13 + 304) = v23;
      v26 = v40[1];
      *(_DWORD *)(v13 + 308) = v24;
      *(_DWORD *)(v13 + 312) = v26;
      *(_QWORD *)(v13 + 320) = v14;
      NetioReferenceNetBufferList(v25);
      goto LABEL_15;
    }
    v18 = WfpPoolAllocNonPaged(Size, 1818456641LL, v13 + 296);
    if ( !v18 )
    {
      memmove(*(void **)(v13 + 296), v49, Size);
      goto LABEL_14;
    }
  }
LABEL_30:
  if ( v13 )
  {
    if ( *(_QWORD *)(v13 + 296) )
      WfpPoolFree(v13 + 296);
    if ( *(_QWORD *)(v13 + 280) )
      WfpPoolFree(v13 + 280);
    WfpPoolFree(&v46);
    v13 = v46;
  }
  v26 = v40[1];
LABEL_15:
  if ( (int)v18 < 0 )
  {
    WfpReportStatus(v18, (int)"AlepCreateRedirectCallbackContext", 3037);
    goto LABEL_47;
  }
  if ( (_DWORD)v18 )
  {
LABEL_47:
    WfpReportSysErrorAsNtStatus((__int64)v20, (int)"AlepCreateRedirectCallbackContext", v18);
    goto LABEL_20;
  }
  v14 = 0LL;
  v27 = AleInspectConnectRequest(
          (unsigned int *)*a1,
          *(_QWORD *)(v13 + 320),
          (__int64)TlShimInspectConnectRequestComplete,
          0LL,
          v13,
          v26,
          (int *)v51,
          Src,
          v52,
          &v50,
          v40,
          (__int64)&v41);
  LODWORD(v18) = v27;
  if ( v27 == 259 )
  {
    v13 = 0LL;
    goto LABEL_20;
  }
  if ( v27 )
  {
    WfpReportSysErrorAsNtStatus(v28, (int)"AleInspectConnectRequest", v27);
    goto LABEL_20;
  }
  if ( !LOBYTE(v40[0]) )
    goto LABEL_20;
  TlShimFixupRedirectRecord(*a1, v41, v13 + 320);
  LODWORD(v39) = *(_DWORD *)(a9 + 40);
  LODWORD(v37) = *(_DWORD *)(a9 + 24);
  v33 = TlShimInjectRedirectedPacket(
          v52,
          *a1,
          *(void **)(a9 + 16),
          v37,
          *(void **)(a9 + 32),
          v39,
          (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
          v26);
  LODWORD(v18) = v33;
  if ( v33 )
  {
    WfpReportSysErrorAsNtStatus(v34, (int)"AlepInjectRedirectedPacket", v33);
LABEL_20:
    if ( v41 )
      ((void (*)(void))AleRedirectRecordDereference)();
    goto LABEL_22;
  }
  v41 = 0LL;
  LODWORD(v18) = 259;
LABEL_22:
  if ( v13 )
    AlepDestroyRedirectCallbackContext(v13);
  if ( v14 )
    AleRedirectRecordDereference(v14);
  if ( (int)v18 < 0 )
    WfpReportStatus(v18, (int)"ProcessRedirectLayerForNonNativeTCP", 3872);
  return (unsigned int)v18;
}
