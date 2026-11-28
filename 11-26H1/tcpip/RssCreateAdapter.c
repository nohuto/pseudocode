/*
 * XREFs of RssCreateAdapter @ 0x14026440C
 * Callers:
 *     RssFindOrCreateAdapter @ 0x140262668 (RssFindOrCreateAdapter.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssDereferenceAdapter @ 0x14012EAB4 (RssDereferenceAdapter.c)
 *     RssAllocateBitMap @ 0x140137FA4 (RssAllocateBitMap.c)
 *     McTemplateK0qhqxqbr4_EtwWriteTransfer @ 0x1401514F4 (McTemplateK0qhqxqbr4_EtwWriteTransfer.c)
 *     RssTraceAdapterActivityStop @ 0x140154C00 (RssTraceAdapterActivityStop.c)
 *     RssTraceAdapterActivityStart @ 0x140154DCC (RssTraceAdapterActivityStart.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     RssQueryPortDriverVersion @ 0x14025A1B8 (RssQueryPortDriverVersion.c)
 *     RssQueryPortProcessorInfo @ 0x1402649B0 (RssQueryPortProcessorInfo.c)
 *     RssQueryPortRssInfo @ 0x1402650BC (RssQueryPortRssInfo.c)
 *     RssInsertAdapter @ 0x140289008 (RssInsertAdapter.c)
 */

__int64 __fastcall RssCreateAdapter(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int128 *a5, __int64 *a6)
{
  int v6; // r12d
  __int128 *v7; // rbx
  int v8; // r15d
  __int64 v9; // rdi
  _DWORD *v10; // rsi
  unsigned int v11; // r14d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r13d
  int v17; // r12d
  int v18; // ebx
  int v19; // r15d
  unsigned __int16 v20; // r13
  int v21; // eax
  int PortRssInfo; // ebx
  __int64 Pool2; // rax
  unsigned int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int PortDriverVersion; // eax
  __int64 v31; // r8
  unsigned int v32; // ebx
  char *v33; // r15
  __int64 v34; // rdx
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // r9d
  ULONG ProcessorIndexFromNumber; // eax
  int v40; // eax
  int v41; // [rsp+20h] [rbp-E0h]
  int v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+40h] [rbp-C0h]
  int v44; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v45; // [rsp+54h] [rbp-ACh] BYREF
  int v46; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  __int128 *v48; // [rsp+68h] [rbp-98h]
  __int64 v49; // [rsp+70h] [rbp-90h]
  __int64 v50; // [rsp+78h] [rbp-88h]
  __int64 *v51; // [rsp+80h] [rbp-80h]
  GUID v52; // [rsp+88h] [rbp-78h] BYREF
  __int128 v53; // [rsp+98h] [rbp-68h] BYREF
  int v54; // [rsp+A8h] [rbp-58h]
  char v55[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  unsigned int *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  int *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]

  v6 = a1;
  v7 = a5;
  v49 = a1;
  v8 = a4;
  v51 = a6;
  v9 = 0LL;
  P = 0LL;
  v45 = a4;
  v10 = 0LL;
  v54 = 0;
  v50 = a2;
  v11 = a3;
  v48 = a5;
  v53 = 0LL;
  RssTraceAdapterActivityStart((unsigned int)a3, a2, a3, a4);
  if ( dword_14022C424 == 1 )
  {
    v52 = 0LL;
    if ( (byte_140236827 & 2) != 0 )
    {
      v40 = *(_DWORD *)(a2 + 52);
      *(_QWORD *)&v52.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v52.Data4 = v11;
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&RSS_PORT_CHANGE,
        (__int64)&v52,
        v11,
        v40,
        v8,
        1);
    }
  }
  if ( !a5 )
  {
    PortRssInfo = RssQueryPortRssInfo(v6, v8, v11, 0, (__int64)&v53);
    if ( PortRssInfo < 0 )
      goto LABEL_35;
    v7 = &v53;
    v48 = &v53;
  }
  v16 = *((_DWORD *)v7 + 1);
  v17 = 14;
  v46 = v16 & 1;
  v18 = (v16 & 0x100) != 0 ? 0x300 : 0;
  if ( (v16 & 0x600) != 0 )
  {
    v18 = (v16 & 0x100) != 0 ? 5888 : 5120;
    if ( (v16 & 0x200) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only TCP/IPv6 extension support");
  }
  v19 = v18 | 0x4100;
  if ( (v16 & 0x800) == 0 )
    v19 = v18;
  if ( (v16 & 0x3000) != 0 )
  {
    v19 |= 0x8400u;
    if ( (v16 & 0x1000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only UDP/IPv6 extension support");
  }
  if ( !v46 || !v19 )
  {
    if ( dword_14022C424 == 1 && (byte_140236827 & 2) != 0 )
    {
      *(_QWORD *)&v52.Data1 = (char *)&RssStartedModules + 1;
      *(_QWORD *)v52.Data4 = v11;
      McTemplateK0d_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v52, v11);
    }
    goto LABEL_74;
  }
  if ( *((_BYTE *)v48 + 1) >= 2u )
  {
    v20 = *((_WORD *)v48 + 8);
    if ( !v20 )
    {
      PortRssInfo = -1073741811;
      goto LABEL_35;
    }
    if ( v20 >= 0x80u )
      v20 = 128;
    if ( ((v20 - 1) & v20) != 0 )
      v20 = 1 << (RtlFindMostSignificantBit(v20) - 1);
    v44 = 0;
  }
  else
  {
    v20 = 128;
    v44 = 32;
  }
  v21 = RssQueryPortProcessorInfo(v49, v45, &P);
  v10 = P;
  PortRssInfo = v21;
  if ( v21 < 0 )
  {
    v17 = 9;
    goto LABEL_32;
  }
  if ( !*((_DWORD *)P + 6) )
  {
    v17 = 7;
LABEL_74:
    PortRssInfo = -1073741637;
    goto LABEL_32;
  }
  Pool2 = ExAllocatePool2(64LL, 152LL, 1098085202LL);
  v9 = Pool2;
  if ( !Pool2 )
  {
    PortRssInfo = -1073741801;
    v17 = 1;
    goto LABEL_32;
  }
  *(_DWORD *)(Pool2 + 96) = v11;
  *(_QWORD *)(Pool2 + 80) = v50;
  *(_DWORD *)(Pool2 + 100) = v45;
  *(_QWORD *)(Pool2 + 112) = 1LL;
  KeInitializeSpinLock((PKSPIN_LOCK)(Pool2 + 16));
  v24 = v44 | *(_DWORD *)(v9 + 128) & 0xFFFFFFDF;
  *(_DWORD *)(v9 + 120) = v46 | v19;
  *(_DWORD *)(v9 + 128) = v24;
  *(_DWORD *)(v9 + 104) = 0;
  *(_WORD *)(v9 + 72) = v20;
  v25 = ExAllocatePool2(64LL, 4LL * (unsigned int)v10[6], 1098085202LL);
  *(_QWORD *)(v9 + 24) = v25;
  if ( !v25 )
  {
LABEL_50:
    PortRssInfo = -1073741801;
    goto LABEL_51;
  }
  PortRssInfo = RssAllocateBitMap(v9 + 40, v26, 1098085202LL);
  if ( PortRssInfo >= 0 )
  {
    v27 = ExAllocatePool2(64LL, 4LL * *(unsigned __int16 *)(v9 + 72), 1098085202LL);
    *(_QWORD *)(v9 + 64) = v27;
    if ( v27 )
    {
      v28 = v45;
      v29 = v49;
      *(_DWORD *)(v9 + 124) = 11;
      PortDriverVersion = RssQueryPortDriverVersion(v29, v28, v9);
      v31 = 0LL;
      PortRssInfo = PortDriverVersion;
      if ( PortDriverVersion >= 0 )
      {
        v32 = 0;
        v33 = (char *)v10 + (unsigned int)v10[5];
        if ( v10[6] )
        {
          do
          {
            ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)&v33[8 * v32]);
            if ( ProcessorIndexFromNumber == -1 )
              __int2c();
            if ( ProcessorIndexFromNumber < RssActiveProcessorCount )
              *(_DWORD *)(*(_QWORD *)(v9 + 24) + 4LL * (unsigned int)(*(_DWORD *)(v9 + 32))++) = ProcessorIndexFromNumber;
            ++v32;
          }
          while ( v32 < v10[6] );
          v31 = 0LL;
        }
        v34 = *(unsigned int *)(v9 + 32);
        if ( (_DWORD)v34 )
        {
          v35 = *((_DWORD *)v48 + 3);
          if ( v35 >= v20 )
            v35 = v20;
          *(_DWORD *)(v9 + 140) = v35;
          v36 = v10[3];
          if ( v35 < v36 )
            v36 = v35;
          *(_DWORD *)(v9 + 140) = v36;
          *(_DWORD *)(v9 + 132) = v10[9];
          if ( dword_14022C424 == 1 && (byte_140236827 & 8) != 0 )
          {
            v37 = *(_DWORD *)(v9 + 96);
            v43 = *(_QWORD *)(v9 + 24);
            *(_QWORD *)&v52.Data1 = (char *)&RssStartedModules + 1;
            *(_QWORD *)v52.Data4 = v37;
            McTemplateK0qhqxqbr4_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v34,
              &v52,
              v37,
              v41,
              v10[3],
              v42,
              4 * v34,
              v43);
          }
          if ( *(_DWORD *)(v9 + 132) != 1 )
          {
            if ( *(_DWORD *)(v9 + 132) == 3 )
              goto LABEL_54;
            if ( *(_DWORD *)(v9 + 132) != 5 )
            {
              if ( *(_DWORD *)(v9 + 132) != 6 )
              {
LABEL_31:
                RssInsertAdapter(v9, v34, v31);
                PortRssInfo = 0;
                if ( dword_14022C424 == 1 && (byte_140236827 & 2) != 0 )
                {
                  *(_QWORD *)&v52.Data1 = (char *)&RssStartedModules + 1;
                  *(_QWORD *)v52.Data4 = v11;
                  McTemplateK0d_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_BIND_COMPLETE, &v52, v11);
                }
                goto LABEL_32;
              }
LABEL_54:
              *(_DWORD *)(v9 + 132) = 4;
              goto LABEL_31;
            }
          }
          *(_DWORD *)(v9 + 132) = 2;
          goto LABEL_31;
        }
        PortRssInfo = -1073741637;
        v17 = 13;
      }
      goto LABEL_37;
    }
    goto LABEL_50;
  }
LABEL_51:
  v17 = 1;
LABEL_37:
  RssDereferenceAdapter((volatile signed __int64 *)v9);
  v9 = 0LL;
LABEL_32:
  if ( v10 )
    ExFreePoolWithTag(v10, 0x67737352u);
  if ( v17 != 14 )
  {
    if ( dword_14022C424 == 1 && (byte_140236827 & 0x10) != 0 )
    {
      *(_QWORD *)&v52.Data1 = (char *)&RssStartedModules + 1;
      *(_QWORD *)v52.Data4 = v11;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v52, v11, v17, PortRssInfo);
    }
    if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x200000000000LL) )
    {
      v46 = v11;
      v56 = &v46;
      v57 = 4LL;
      v58 = &v45;
      v45 = v17;
      v60 = &v44;
      v59 = 4LL;
      v44 = PortRssInfo;
      v61 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_14022C448,
        byte_1401FD340,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v55);
    }
  }
LABEL_35:
  RssTraceAdapterActivityStop(v11, v13, v14, v15);
  *v51 = v9;
  return (unsigned int)PortRssInfo;
}
