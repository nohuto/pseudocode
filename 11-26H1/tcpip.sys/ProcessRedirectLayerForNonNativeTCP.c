/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     __security_check_cookie
 *     AleHasRedirectRecordForFlow
 *     AleInspectConnectRequest
 *     AlepDestroyRedirectCallbackContext
 *     AleRedirectRecordDereference
 *     INETADDR_SETSOCKADDR
 *     memmove
 *     memset
 *     TlShimFixupRedirectRecord
 *     TlShimInjectRedirectedPacket
 *     TlShimQueryNonTcpRedirectRecords
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall ProcessRedirectLayerForNonNativeTCP(
        __int64 *a1,
        IPPROTO a2,
        __int16 a3,
        USHORT a4,
        __int16 a5,
        __int64 a6,
        _DWORD *a7,
        NET_BUFFER_LIST *a8,
        __int64 a9,
        __int64 a10)
{
  char *v13; // rsi
  __int64 v14; // r14
  _DWORD *v15; // r8
  unsigned __int64 v16; // rcx
  SIZE_T v17; // r12
  __int64 v18; // rbx
  char *Pool2; // rax
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  unsigned int v21; // edi
  size_t v22; // r8
  size_t v23; // rdi
  int v24; // eax
  NET_BUFFER_LIST *v25; // rcx
  IPPROTO v26; // edi
  int v27; // eax
  __int64 v28; // rcx
  __int64 v30; // rax
  __int128 v31; // xmm0
  sockaddr *v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rcx
  USHORT port[4]; // [rsp+20h] [rbp-E0h]
  size_t v39; // [rsp+30h] [rbp-D0h]
  size_t v40; // [rsp+30h] [rbp-D0h]
  size_t NumberOfBytes; // [rsp+40h] [rbp-C0h]
  size_t NumberOfBytesa; // [rsp+40h] [rbp-C0h]
  IPPROTO v43[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  NET_BUFFER_LIST *v45; // [rsp+70h] [rbp-90h]
  unsigned int Size; // [rsp+78h] [rbp-88h]
  int Size_4; // [rsp+7Ch] [rbp-84h]
  __int64 v48; // [rsp+80h] [rbp-80h] BYREF
  char *v49; // [rsp+88h] [rbp-78h] BYREF
  __int64 v50; // [rsp+90h] [rbp-70h]
  void *v51; // [rsp+98h] [rbp-68h]
  void *v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-50h]
  SOCKADDR b[8]; // [rsp+C0h] [rbp-40h] BYREF
  sockaddr Src[8]; // [rsp+140h] [rbp+40h] BYREF

  v45 = a8;
  v43[1] = a2;
  v54 = a10;
  memset(Src, 0, sizeof(Src));
  memset(b, 0, sizeof(b));
  v53 = 0LL;
  v13 = 0LL;
  LOBYTE(v43[0]) = 0;
  v14 = 0LL;
  v44 = 0LL;
  v48 = 0LL;
  v15 = **(_DWORD ***)(a6 + 16);
  if ( a3 == 2 )
  {
    *(_DWORD *)&Src[0].sa_data[2] = *v15;
    *(_QWORD *)&Src[0].sa_data[6] = 0LL;
    *(_WORD *)b[0].sa_data = a5;
    *(_DWORD *)&b[0].sa_data[2] = *a7;
    Src[0].sa_family = 2;
    *(_WORD *)Src[0].sa_data = a4;
    b[0].sa_family = 2;
  }
  else
  {
    INETADDR_SETSOCKADDR(0x17u, Src, v15, *(SCOPE_ID *)(a9 + 8), a4);
    v31 = *(_OWORD *)a7;
    b[0].sa_family = 23;
    *(_WORD *)b[0].sa_data = a5;
    *(_DWORD *)&b[1].sa_data[6] = *(_DWORD *)(a9 + 8);
    *(_OWORD *)&b[0].sa_data[6] = v31;
  }
  if ( AleHasRedirectRecordForFlow((PKSPIN_LOCK)*a1, b, &v44) )
  {
    v32 = (sockaddr *)(v44 + 336);
    if ( !*(_DWORD *)(v44 + 328) )
    {
      v32 = Src;
    }
    LODWORD(NumberOfBytes) = *(_DWORD *)(a9 + 40);
    LODWORD(v39) = *(_DWORD *)(a9 + 24);
    v33 = TlShimInjectRedirectedPacket(
            (char *)(v44 + 200),
            v32,
            v44,
            v45,
            *a1,
            *(void **)(a9 + 16),
            v39,
            *(void **)(a9 + 32),
            NumberOfBytes,
            (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
            v43[1]);
    LODWORD(v18) = v33;
    if ( !v33 )
    {
      return 259LL;
    }
    WfpReportSysErrorAsNtStatus(v34, "AlepInjectRedirectedPacket", v33);
    goto LABEL_20;
  }
  v16 = 0LL;
  if ( a3 != 2 )
  {
    v16 = 41LL;
  }
  TlShimQueryNonTcpRedirectRecords(v16, a9, &v48);
  v17 = *(unsigned int *)(a9 + 24);
  v18 = 0LL;
  Size_4 = ***(_DWORD ***)(a6 + 8);
  Size = *(_DWORD *)(a9 + 40);
  v52 = *(void **)(a9 + 32);
  v51 = *(void **)(a9 + 16);
  v50 = *a1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x148uLL, 'lcrA');
  v14 = v48;
  v13 = Pool2;
  v49 = Pool2;
  if ( !Pool2 )
  {
    v18 = WfpReportSysErrorAsNtStatus((__int64)v20, "ExAllocatePool2", -1073741801);
    if ( v18 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        *(_DWORD *)port = v18;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpPoolAllocNonPaged",
          *(_QWORD *)port);
        goto LABEL_30;
      }
    }
  }
  if ( !v18 )
  {
    *(_QWORD *)v13 = v45;
    v21 = 16;
    v22 = 16LL;
    if ( Src[0].sa_family == 23 )
    {
      v22 = 28LL;
    }
    memmove(v13 + 8, Src, v22);
    if ( b[0].sa_family == 23 )
    {
      v21 = 28;
    }
    memmove(v13 + 136, b, v21);
    *((_QWORD *)v13 + 34) = v50;
    if ( (_DWORD)v17 )
    {
      v30 = WfpPoolAllocNonPaged(v17, 'lcrA', (_QWORD *)v13 + 35);
      LODWORD(v18) = v30;
      if ( v30 )
      {
        goto LABEL_30;
      }
      memmove(*((void **)v13 + 35), v51, v17);
    }
    v23 = Size;
    if ( !Size )
    {
LABEL_14:
      v24 = Size_4;
      v25 = v45;
      *((_DWORD *)v13 + 72) = v17;
      *((_DWORD *)v13 + 76) = v23;
      v26 = v43[1];
      *((_DWORD *)v13 + 77) = v24;
      *((_DWORD *)v13 + 78) = v26;
      *((_QWORD *)v13 + 40) = v14;
      NetioReferenceNetBufferList((__int64)v25);
      goto LABEL_15;
    }
    v35 = WfpPoolAllocNonPaged(Size, 'lcrA', (_QWORD *)v13 + 37);
    LODWORD(v18) = v35;
    if ( !v35 )
    {
      memmove(*((void **)v13 + 37), v52, v23);
      goto LABEL_14;
    }
  }
LABEL_30:
  if ( v13 )
  {
    if ( *((_QWORD *)v13 + 37) )
    {
      WfpPoolFree((void **)v13 + 37);
    }
    if ( *((_QWORD *)v13 + 35) )
    {
      WfpPoolFree((void **)v13 + 35);
    }
    WfpPoolFree((void **)&v49);
    v13 = v49;
  }
  v26 = v43[1];
LABEL_15:
  if ( (int)v18 < 0 )
  {
    WfpReportStatus(v18, "AlepCreateRedirectCallbackContext", 3037LL);
    goto LABEL_49;
  }
  if ( (_DWORD)v18 )
  {
LABEL_49:
    WfpReportSysErrorAsNtStatus((__int64)v20, "AlepCreateRedirectCallbackContext", v18);
    goto LABEL_20;
  }
  v14 = 0LL;
  v27 = AleInspectConnectRequest(
          (unsigned int *)*a1,
          *((_QWORD *)v13 + 40),
          (__int64)TlShimInspectConnectRequestComplete,
          0LL,
          (__int64)v13,
          v26,
          (int *)v54,
          Src,
          b,
          &v53,
          v43,
          (__int64)&v44);
  LODWORD(v18) = v27;
  if ( v27 == 259 )
  {
    v13 = 0LL;
    goto LABEL_20;
  }
  if ( v27 )
  {
    WfpReportSysErrorAsNtStatus(v28, "AleInspectConnectRequest", v27);
    goto LABEL_20;
  }
  if ( !LOBYTE(v43[0]) )
  {
    goto LABEL_20;
  }
  TlShimFixupRedirectRecord(*a1, (_QWORD *)v44, (__int64 *)v13 + 40);
  LODWORD(NumberOfBytesa) = *(_DWORD *)(a9 + 40);
  LODWORD(v40) = *(_DWORD *)(a9 + 24);
  v36 = TlShimInjectRedirectedPacket(
          (char *)b,
          Src,
          v44,
          v45,
          *a1,
          *(void **)(a9 + 16),
          v40,
          *(void **)(a9 + 32),
          NumberOfBytesa,
          (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
          v26);
  LODWORD(v18) = v36;
  if ( v36 )
  {
    WfpReportSysErrorAsNtStatus(v37, "AlepInjectRedirectedPacket", v36);
LABEL_20:
    if ( v44 )
    {
      AleRedirectRecordDereference(v44);
    }
    goto LABEL_22;
  }
  v44 = 0LL;
  LODWORD(v18) = 259;
LABEL_22:
  if ( v13 )
  {
    AlepDestroyRedirectCallbackContext((void **)v13);
  }
  if ( v14 )
  {
    AleRedirectRecordDereference(v14);
  }
  if ( (int)v18 < 0 )
  {
    WfpReportStatus(v18, "ProcessRedirectLayerForNonNativeTCP", 3872LL);
  }
  return (unsigned int)v18;
}
