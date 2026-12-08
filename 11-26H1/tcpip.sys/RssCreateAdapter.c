/*
 * XREFs of RssCreateAdapter
 * Callers:
 *     RssFindOrCreateAdapter
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0d_EtwWriteTransfer
 *     McTemplateK0qhqxqbr4_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     RssAllocateBitMap
 *     RssDereferenceAdapter
 *     RssInsertAdapter
 *     RssQueryPortDriverVersion
 *     RssQueryPortProcessorInfo
 *     RssQueryPortRssInfo
 *     RssTraceAdapterActivityStart
 *     RssTraceAdapterActivityStop
 */

__int64 __fastcall RssCreateAdapter(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int128 *a5, __int64 *a6)
{
  __int128 *v7; // rbx
  unsigned int v8; // r15d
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
  PVOID Pool2; // rax
  unsigned int v24; // eax
  PVOID v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  PVOID v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  int PortDriverVersion; // eax
  unsigned int v33; // ebx
  char *v34; // r15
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
  _EVENT_DATA_DESCRIPTOR v55; // [rsp+B0h] [rbp-50h] BYREF
  int *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  unsigned int *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  int *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]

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
    if ( (unk_140236827 & 2) != 0 )
    {
      v40 = *(_DWORD *)(a2 + 52);
      *(_QWORD *)&v52.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v52.Data4 = v11;
      McTemplateK0qqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v52, v11, v40, v8, 1);
    }
  }
  if ( !a5 )
  {
    PortRssInfo = RssQueryPortRssInfo(a1, v8, v11, 0, (__int64)&v53);
    if ( PortRssInfo < 0 )
    {
      goto LABEL_35;
    }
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
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only TCP/IPv6 extension support");
    }
  }
  v19 = v18 | 0x4100;
  if ( (v16 & 0x800) == 0 )
  {
    v19 = v18;
  }
  if ( (v16 & 0x3000) != 0 )
  {
    v19 |= 0x8400u;
    if ( (v16 & 0x1000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only UDP/IPv6 extension support");
    }
  }
  if ( !v46 || !v19 )
  {
    if ( dword_14022C424 == 1 && (unk_140236827 & 2) != 0 )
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
    {
      v20 = 128;
    }
    if ( ((unsigned __int16)(v20 - 1) & v20) != 0 )
    {
      v20 = 1 << (RtlFindMostSignificantBit(v20) - 1);
    }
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
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'AssR');
  v9 = (__int64)Pool2;
  if ( !Pool2 )
  {
    PortRssInfo = -1073741801;
    v17 = 1;
    goto LABEL_32;
  }
  *((_DWORD *)Pool2 + 24) = v11;
  *((_QWORD *)Pool2 + 10) = v50;
  *((_DWORD *)Pool2 + 25) = v45;
  *((_QWORD *)Pool2 + 14) = 1LL;
  KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 2);
  v24 = v44 | *(_DWORD *)(v9 + 128) & 0xFFFFFFDF;
  *(_DWORD *)(v9 + 120) = v46 | v19;
  *(_DWORD *)(v9 + 128) = v24;
  *(_DWORD *)(v9 + 104) = 0;
  *(_WORD *)(v9 + 72) = v20;
  v25 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)v10[6], 'AssR');
  *(_QWORD *)(v9 + 24) = v25;
  if ( !v25 )
  {
LABEL_50:
    PortRssInfo = -1073741801;
    goto LABEL_51;
  }
  PortRssInfo = RssAllocateBitMap((RTL_BITMAP *)(v9 + 40), v26, 0x41737352u);
  if ( PortRssInfo >= 0 )
  {
    v29 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * *(unsigned __int16 *)(v9 + 72), 'AssR');
    *(_QWORD *)(v9 + 64) = v29;
    if ( v29 )
    {
      v30 = v45;
      v31 = v49;
      *(_DWORD *)(v9 + 124) = 11;
      PortDriverVersion = RssQueryPortDriverVersion(v31, v30, v9);
      v27 = 0LL;
      PortRssInfo = PortDriverVersion;
      if ( PortDriverVersion >= 0 )
      {
        v33 = 0;
        v34 = (char *)v10 + (unsigned int)v10[5];
        if ( v10[6] )
        {
          do
          {
            ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)&v34[8 * v33]);
            if ( ProcessorIndexFromNumber == -1 )
            {
              __int2c();
            }
            if ( ProcessorIndexFromNumber < RssActiveProcessorCount )
            {
              *(_DWORD *)(*(_QWORD *)(v9 + 24) + 4LL * (unsigned int)(*(_DWORD *)(v9 + 32))++) = ProcessorIndexFromNumber;
            }
            ++v33;
          }
          while ( v33 < v10[6] );
          v27 = 0LL;
        }
        v26 = *(unsigned int *)(v9 + 32);
        if ( (_DWORD)v26 )
        {
          v35 = *((_DWORD *)v48 + 3);
          if ( v35 >= v20 )
          {
            v35 = v20;
          }
          *(_DWORD *)(v9 + 140) = v35;
          v36 = v10[3];
          if ( v35 < v36 )
          {
            v36 = v35;
          }
          *(_DWORD *)(v9 + 140) = v36;
          *(_DWORD *)(v9 + 132) = v10[9];
          if ( dword_14022C424 == 1 && (unk_140236827 & 8) != 0 )
          {
            v37 = *(_DWORD *)(v9 + 96);
            v43 = *(_QWORD *)(v9 + 24);
            *(_QWORD *)&v52.Data1 = (char *)&RssStartedModules + 1;
            *(_QWORD *)v52.Data4 = v37;
            McTemplateK0qhqxqbr4_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v26,
              &v52,
              v37,
              v41,
              v10[3],
              v42,
              4 * v26,
              v43);
          }
          if ( *(_DWORD *)(v9 + 132) != 1 )
          {
            if ( *(_DWORD *)(v9 + 132) == 3 )
            {
              goto LABEL_54;
            }
            if ( *(_DWORD *)(v9 + 132) != 5 )
            {
              if ( *(_DWORD *)(v9 + 132) != 6 )
              {
LABEL_31:
                RssInsertAdapter((_QWORD *)v9);
                PortRssInfo = 0;
                if ( dword_14022C424 == 1 && (unk_140236827 & 2) != 0 )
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
  RssDereferenceAdapter(v9, v26, v27, v28);
  v9 = 0LL;
LABEL_32:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'gssR');
  }
  if ( v17 != 14 )
  {
    if ( dword_14022C424 == 1 && (unk_140236827 & 0x10) != 0 )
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
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, byte_1401FD340, 0LL, 0LL, 5u, &v55);
    }
  }
LABEL_35:
  RssTraceAdapterActivityStop(v11, v13, v14, v15);
  *v51 = v9;
  return (unsigned int)PortRssInfo;
}
