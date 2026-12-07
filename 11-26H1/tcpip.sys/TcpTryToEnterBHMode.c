/*
 * XREFs of TcpTryToEnterBHMode
 * Callers:
 *     TcpCheckBHMode
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetDereferenceNextHopAf
 *     InetInitializeSessionInformationAf
 *     IpNlpQueryPathInformation
 *     IpNlpQuerySessionInfo
 *     IpNlpSetSessionInfo
 *     McTemplateK0pqqz_EtwWriteTransfer
 *     memset
 *     TcpRecomputeMss
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  char v2; // r13
  __int64 v4; // rcx
  __int64 *v5; // r12
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64); // rax
  int PathInformation; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  const wchar_t *v11; // rax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  unsigned __int16 v13; // dx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(__int64); // rax
  int SessionInfo; // eax
  __int64 *v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // r14
  __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  __int64 (__fastcall *v26)(__int64); // rax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 (__fastcall *v31)(__int64); // rax
  int v32; // eax
  int v33; // ecx
  char v34; // al
  int v35; // ecx
  unsigned int v36; // r8d
  unsigned int v37; // edx
  int v38; // eax
  int v39; // [rsp+20h] [rbp-E0h]
  int v40; // [rsp+28h] [rbp-D8h]
  int v41; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h]
  volatile signed __int64 **v44; // [rsp+58h] [rbp-A8h]
  __int64 v45; // [rsp+60h] [rbp-A0h]
  int v46; // [rsp+68h] [rbp-98h]
  int v47; // [rsp+6Ch] [rbp-94h]
  int *v48; // [rsp+70h] [rbp-90h]
  __int64 v49; // [rsp+78h] [rbp-88h]
  _QWORD v50[20]; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int64 *v51[18]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int128 v52; // [rsp+1B0h] [rbp+B0h] BYREF
  volatile signed __int64 **v53; // [rsp+1C0h] [rbp+C0h]
  __int64 v54; // [rsp+1C8h] [rbp+C8h]

  v41 = 0;
  memset(v51, 0, 0x88uLL);
  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136)) < 8 )
  {
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || unk_140236821 >= 0 )
    {
      goto LABEL_5;
    }
    v11 = L"not enough data unacked";
    goto LABEL_19;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 752) == *(_BYTE *)(v4 + 163) )
  {
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || unk_140236821 >= 0 )
    {
      goto LABEL_5;
    }
    v11 = L"max data retransmission exceeded";
    goto LABEL_19;
  }
  v5 = (__int64 *)(a1 + 912);
  *(_QWORD *)&v52 = *(_QWORD *)(a1 + 32);
  v53 = v51;
  *((_QWORD *)&v52 + 1) = *(_QWORD *)(a1 + 912);
  v6 = *(_QWORD *)(v4 + 48);
  v54 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64))(v6 + 80);
  if ( v7 == IpNlpQueryPathInformation )
  {
    PathInformation = IpNlpQueryPathInformation((__int64)&v52);
  }
  else
  {
    PathInformation = v7((__int64)&v52);
  }
  v10 = (unsigned int)PathInformation;
  if ( PathInformation >= 0 )
  {
    if ( v51[14] == *(volatile signed __int64 **)(a1 + 920) )
    {
      if ( BYTE4(v51[13]) == 1 )
      {
        if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || unk_140236821 >= 0 )
        {
          goto LABEL_5;
        }
        v11 = L"FULL ack received on TCB";
        goto LABEL_19;
      }
      v14 = *(_QWORD *)(a1 + 24);
      if ( *(_WORD *)(v14 + 24) == 2 )
      {
        if ( !*v5 )
        {
          v38 = InetInitializeSessionInformationAf(v14, (_QWORD *)(a1 + 912));
          v10 = (unsigned int)v38;
          if ( v38 < 0 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 2u
              && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
            {
              v13 = 11;
              goto LABEL_77;
            }
            goto LABEL_5;
          }
        }
        v15 = *(_QWORD *)(a1 + 24);
        v44 = 0LL;
        v49 = 4LL;
        v46 = 0;
        v42 = *(_QWORD *)(v15 + 40);
        v45 = *v5;
        v16 = *(_QWORD *)(a1 + 32);
        v47 = 14;
        v43 = **(_QWORD **)(*(_QWORD *)v16 + 8LL);
        v48 = &v41;
        v17 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v15 + 48) + 248LL);
        if ( v17 == IpNlpQuerySessionInfo )
        {
          SessionInfo = IpNlpQuerySessionInfo((__int64)&v42);
        }
        else
        {
          SessionInfo = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64))v17)(&v42, v15, v9, v10);
        }
        if ( SessionInfo < 0 || !v41 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            WPP_SF_Dd(
              WPP_GLOBAL_Control->Logger,
              0xCu,
              (__int64)&WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids,
              SessionInfo,
              v41);
          }
          goto LABEL_5;
        }
        v19 = *(__int64 **)(a1 + 32);
        v20 = *(_QWORD *)(a1 + 904);
        v21 = *v5;
        v22 = *(_QWORD *)(a1 + 24);
        v41 = 0;
        v23 = *v19;
        memset(v50, 0, 0x98uLL);
        v24 = *(_QWORD *)(v23 + 8);
        v50[0] = *(_QWORD *)(v22 + 40);
        v50[6] = v21;
        v50[2] = *(_QWORD *)v24;
        LODWORD(v50[9]) = 4;
        LODWORD(v50[3]) = *(_DWORD *)v50[2];
        v50[15] = v20;
        v50[4] = v24 & -(__int64)(v23 != 0);
        v50[13] = 0LL;
        v50[8] = &v41;
        v25 = *(_QWORD *)(v22 + 48);
        v50[12] = 0LL;
        v50[7] = 0xE00000000LL;
        v50[10] = 0LL;
        LODWORD(v50[11]) = 0;
        v50[1] = 0LL;
        v26 = *(__int64 (__fastcall **)(__int64))(v25 + 256);
        if ( v26 == IpNlpSetSessionInfo )
        {
          v27 = IpNlpSetSessionInfo((__int64)v50);
        }
        else
        {
          v27 = v26((__int64)v50);
        }
        v10 = (unsigned int)v27;
        if ( v27 < 0 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            v13 = 13;
            goto LABEL_77;
          }
          goto LABEL_5;
        }
        v42 = *(_QWORD *)(a1 + 32);
        v44 = v51;
        v43 = *v5;
        v30 = *(_QWORD *)(a1 + 24);
        v45 = 0LL;
        v31 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v30 + 48) + 80LL);
        if ( v31 == IpNlpQueryPathInformation )
        {
          v32 = IpNlpQueryPathInformation((__int64)&v42);
        }
        else
        {
          v32 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64))v31)(&v42, v28, v29, v10);
        }
        v33 = v32;
        v34 = BYTE1(v51[15]);
        if ( v33 < 0 )
        {
          v34 = 1;
        }
        BYTE1(v51[15]) = v34;
        if ( v34 || (v35 = 0, !v41) )
        {
          v35 = 0x4000;
        }
        *(_DWORD *)(a1 + 808) = v35 | *(_DWORD *)(a1 + 808) & 0xFFFFBFFF;
      }
      v36 = v54;
      v37 = (unsigned int)v51[3];
      *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 176);
      TcpRecomputeMss(a1, v37, v36);
      *(_DWORD *)(a1 + 124) |= 0x200u;
      ++*(_BYTE *)(a1 + 181);
      --*(_BYTE *)(a1 + 752);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && unk_140236821 < 0 )
      {
        v40 = *(_DWORD *)(a1 + 192);
        v39 = *(_DWORD *)(a1 + 176);
        v52 = (unsigned __int64)a1;
        McTemplateK0pqqz_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BLACKHOLE_DETECTION_ENTRY,
          (const GUID *)&v52,
          a1,
          v39,
          v40,
          &cchOriginalDestLength);
      }
      v2 = 1;
      goto LABEL_5;
    }
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || unk_140236821 >= 0 )
    {
      goto LABEL_5;
    }
    v11 = L"next hop change on TCB";
LABEL_19:
    v52 = (unsigned __int64)a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_FAILED,
      (const GUID *)&v52,
      a1,
      0,
      0,
      v11);
    goto LABEL_5;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v13 = 10;
LABEL_77:
    WPP_SF_d(v12->Logger, v13, (__int64)&WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids, v10);
  }
LABEL_5:
  if ( v51[14] )
  {
    InetDereferenceNextHopAf(*(_QWORD *)(a1 + 24), v51[14]);
  }
  return v2;
}
