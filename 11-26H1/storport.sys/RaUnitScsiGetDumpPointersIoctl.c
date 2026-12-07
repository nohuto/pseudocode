/*
 * XREFs of RaUnitScsiGetDumpPointersIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     memset_0
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidDriverGetName
 *     RaidQueryCrashdumpFunctions
 *     RaidSrbStatusToNtStatus
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     RtlStringCbPrintfW
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     StorPortGetAdditionalCrashDumpArea
 *     WPP_SF_d
 *     WPP_SF_DD
 *     WPP_SF_qD
 *     WPP_SF_qq
 *     WPP_SF_S
 */

__int64 __fastcall RaUnitScsiGetDumpPointersIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  int v3; // ebx
  unsigned int *Srb; // rsi
  int AdditionalCrashDumpArea; // edi
  _DWORD *v8; // r12
  char *Pool; // rax
  char *v10; // rdi
  __int64 v11; // rcx
  POHANDLE *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rdi
  PVOID v16; // rax
  char v17; // al
  PVOID v18; // rdi
  __int64 v19; // rdx
  _DWORD *v20; // rcx
  char *ContiguousIoResources; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r11
  __int64 v25; // r8
  int v26; // eax
  char *v27; // r8
  int v28; // eax
  int v29; // eax
  char v30; // al
  const wchar_t *v31; // r8
  _DWORD *v32; // rax
  _DWORD *v33; // rcx
  unsigned int v34; // ecx
  int v35; // eax
  char *v36; // rcx
  unsigned __int16 *v37; // r12
  NTSTATUS FullDriverPath; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  void *v41; // rcx
  _QWORD *v42; // r12
  unsigned int v43; // r8d
  size_t v44; // rdi
  WCHAR *v45; // rax
  const WCHAR *v46; // r14
  void *v47; // rcx
  PVOID v48; // r12
  void *v49; // rcx
  unsigned int *v50; // rax
  bool v51; // zf
  __int64 v52; // rcx
  __int64 v53; // rdx
  int *v54; // rax
  const EVENT_DESCRIPTOR *v55; // rdx
  __int64 v56; // rdx
  unsigned __int64 v57; // rcx
  char v58; // r13
  _BYTE *v59; // r9
  unsigned __int8 v60; // r14
  char v61; // r10
  char v62; // si
  char v63; // r11
  char v64; // r12
  char *v65; // r12
  __int64 v66; // rax
  unsigned __int64 v67; // rax
  __int64 v68; // r8
  int v69; // ecx
  char v70; // cl
  char v71; // al
  char v72; // r8
  char *v73; // r11
  unsigned int v74; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-A9h]
  char v77; // [rsp+60h] [rbp-69h]
  char v78; // [rsp+60h] [rbp-69h]
  NTSTATUS v79; // [rsp+64h] [rbp-65h]
  _QWORD *v80; // [rsp+68h] [rbp-61h]
  unsigned int v81; // [rsp+68h] [rbp-61h]
  __int64 v82; // [rsp+78h] [rbp-51h]
  int v83; // [rsp+78h] [rbp-51h]
  char *P; // [rsp+80h] [rbp-49h]
  __int64 v85; // [rsp+88h] [rbp-41h]
  unsigned int *v86; // [rsp+90h] [rbp-39h]
  UNICODE_STRING String2; // [rsp+98h] [rbp-31h] BYREF
  PVOID v88; // [rsp+A8h] [rbp-21h]
  PVOID v89; // [rsp+B0h] [rbp-19h]
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-11h] BYREF
  wchar_t pszDest[8]; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v92; // [rsp+D8h] [rbp+Fh]
  int v93; // [rsp+E0h] [rbp+17h]
  __int16 v94; // [rsp+E4h] [rbp+1Bh]

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  v88 = 0LL;
  Srb = 0LL;
  v85 = 0LL;
  v82 = 0LL;
  v80 = 0LL;
  String2 = 0LL;
  v86 = 0LL;
  v77 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( *(_BYTE *)(a2 + 64) )
  {
    AdditionalCrashDumpArea = -1073741790;
    goto LABEL_138;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) < 0x68u )
  {
    AdditionalCrashDumpArea = -1073741789;
    goto LABEL_138;
  }
  v8 = *(_DWORD **)(a2 + 24);
  memset_0(v8, 0, 0x68uLL);
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x140uLL, 0x44436152u, *(void **)(a1 + 8));
  P = Pool;
  if ( !Pool )
  {
    AdditionalCrashDumpArea = -1073741670;
    goto LABEL_138;
  }
  *(_DWORD *)Pool = 1;
  *((_DWORD *)Pool + 1) = 248;
  v10 = Pool + 248;
  *((_DWORD *)Pool + 2) = 1145917508;
  *((_OWORD *)Pool + 1) = *(_OWORD *)(v2 + 384);
  *((_OWORD *)Pool + 2) = *(_OWORD *)(v2 + 400);
  *((_OWORD *)Pool + 3) = *(_OWORD *)(v2 + 416);
  *((_OWORD *)Pool + 4) = *(_OWORD *)(v2 + 432);
  *((_OWORD *)Pool + 5) = *(_OWORD *)(v2 + 448);
  *((_OWORD *)Pool + 6) = *(_OWORD *)(v2 + 464);
  *((_OWORD *)Pool + 7) = *(_OWORD *)(v2 + 480);
  *((_OWORD *)Pool + 8) = *(_OWORD *)(v2 + 496);
  *((_OWORD *)Pool + 9) = *(_OWORD *)(v2 + 512);
  *((_OWORD *)Pool + 10) = *(_OWORD *)(v2 + 528);
  *((_OWORD *)Pool + 11) = *(_OWORD *)(v2 + 544);
  *((_OWORD *)Pool + 12) = *(_OWORD *)(v2 + 560);
  *((_OWORD *)Pool + 13) = *(_OWORD *)(v2 + 576);
  *((_OWORD *)Pool + 14) = *(_OWORD *)(v2 + 592);
  v11 = *(_QWORD *)(v2 + 608);
  if ( (*(_DWORD *)(v11 + 184) & 0x80u) != 0 && (*(_DWORD *)(v11 + 188) & 2) != 0 )
  {
    *((_WORD *)Pool + 120) = HiberFileHybridPriority;
  }
  else
  {
    *((_WORD *)Pool + 120) = -1;
  }
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    if ( PoFxRegisterCrashdumpDevice(**(POHANDLE **)(a1 + 1872)) >= 0 )
    {
      *v10 = 1;
      v77 = 1;
      *((_QWORD *)v10 + 1) = **(_QWORD **)(a1 + 1872);
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
  }
  v12 = *(POHANDLE **)(*(_QWORD *)(a1 + 24) + 5024LL);
  if ( v12 && PoFxRegisterCrashdumpDevice(*v12) >= 0 )
  {
    v10[32] = 1;
    v77 = 1;
    *((_QWORD *)v10 + 5) = **(_QWORD **)(*(_QWORD *)(a1 + 24) + 5024LL);
  }
  *(_WORD *)(*(_QWORD *)(a1 + 24) + 5090LL) = 1;
  *(_WORD *)(*(_QWORD *)(a1 + 24) + 5088LL) = 40;
  if ( RaidQueryCrashdumpFunctions(
         *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 24LL),
         (_LARGE_INTEGER)(*(_QWORD *)(a1 + 24) + 5088LL)) >= 0
    && (v13 = *(_QWORD *)(a1 + 24), (v14 = *(_QWORD *)(v13 + 5120)) != 0)
    && *(_QWORD *)(v13 + 5112) )
  {
    *((_QWORD *)v10 + 7) = v14;
    *((_QWORD *)v10 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 5096LL);
  }
  else
  {
    *(_WORD *)(*(_QWORD *)(a1 + 24) + 5090LL) = 0;
    if ( !v77 )
    {
      goto LABEL_24;
    }
  }
  *((_QWORD *)v8 + 12) = v10;
  *((_QWORD *)v8 + 11) = StorDumpDevicePowerOn;
LABEL_24:
  *((_QWORD *)v10 + 2) = a1 + 1862;
  *((_QWORD *)v10 + 6) = *(_QWORD *)(a1 + 24) + 4957LL;
  *((_QWORD *)v10 + 3) = a1 + 1863;
  v89 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x58uLL, 0x44436152u, *(void **)(a1 + 8));
  if ( !v89 )
  {
    goto LABEL_25;
  }
  v80 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x58uLL, 0x44436152u, *(void **)(a1 + 8));
  v15 = v80;
  if ( !v80 )
  {
    goto LABEL_25;
  }
  RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v89 + 4, 0x1EuLL, L"diskdump.sys");
  RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v89 + 19, 0x1EuLL, L"storport.sys");
  v16 = v89;
  *(_QWORD *)v89 = v80;
  *v80 = 0LL;
  *((_QWORD *)v8 + 5) = v16;
  *((_QWORD *)v8 + 10) = a1 + 1863;
  *v8 = 4;
  v8[1] = 104;
  *((_QWORD *)v8 + 1) = P;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_BYTE *)v8 + 28) = 1;
  *((_QWORD *)v8 + 4) = 0LL;
  v17 = *(_BYTE *)(v2 + 528);
  if ( v17 == 2 || (unsigned __int8)(v17 - 3) <= 1u )
  {
    v8[12] |= 1u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 608) + 184LL) & 0x20) != 0 )
  {
    v8[12] |= 4u;
  }
  if ( *(_BYTE *)(v2 + 4434) && (*(_DWORD *)(*(_QWORD *)(v2 + 608) + 184LL) & 8) == 0 )
  {
    goto LABEL_72;
  }
  v88 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x70uLL, 0x44436152u, *(void **)(a1 + 8));
  v18 = v88;
  if ( !v88 )
  {
    goto LABEL_25;
  }
  Srb = (unsigned int *)RaidAllocateSrb(*(void **)(a1 + 8), 38, *(_BYTE *)(v2 + 482), 0);
  if ( !Srb )
  {
    goto LABEL_25;
  }
  v20 = (_DWORD *)(v2 + 316);
  if ( *(_DWORD *)v2 != 1314275652 )
  {
    v20 = (_DWORD *)(v2 + 524);
  }
  ContiguousIoResources = StorAllocateContiguousIoResources(
                            ((*v20 + 7) & 0xFFFFFFF8) + 1200,
                            v19,
                            (PHYSICAL_ADDRESS *)v2);
  v85 = (__int64)ContiguousIoResources;
  if ( !ContiguousIoResources )
  {
LABEL_25:
    AdditionalCrashDumpArea = -1073741670;
LABEL_121:
    v48 = v88;
    ExFreePoolWithTag(P, 'DCaR');
    if ( v89 )
    {
      ExFreePoolWithTag(v89, 'DCaR');
    }
    if ( v80 )
    {
      v49 = (void *)v80[10];
      if ( v49 )
      {
        ExFreePoolWithTag(v49, 0);
      }
      ExFreePoolWithTag(v80, 'DCaR');
    }
    goto LABEL_127;
  }
  v82 = (__int64)(ContiguousIoResources + 48);
  RaidZeroXrb((__int64)(ContiguousIoResources + 48), v22, 0, 0LL);
  *(_BYTE *)(v82 + 17) |= 8u;
  *(_QWORD *)(v82 + 176) = a2;
  *(_QWORD *)(v82 + 184) = v18;
  *(_QWORD *)(v82 + 168) = Srb;
  if ( *(_BYTE *)(v2 + 482) == 1 )
  {
    *((_QWORD *)Srb + 12) = v82;
    *((_QWORD *)Srb + 10) = a2;
    Srb[5] = 38;
    *((_QWORD *)Srb + 8) = v18;
    Srb[15] = 112;
    Srb[6] = 256;
    v86 = Srb;
    if ( !*(_BYTE *)(v2 + 4434) )
    {
      Srb[6] = 64;
    }
    v23 = Srb[13];
    Srb[10] = 10;
    *((_BYTE *)Srb + v23 + 8) = *(_BYTE *)(a1 + 104);
    *((_BYTE *)Srb + v23 + 9) = *(_BYTE *)(a1 + 105);
    *((_BYTE *)Srb + v23 + 10) = *(_BYTE *)(a1 + 106);
  }
  else
  {
    *((_QWORD *)Srb + 6) = v82;
    *((_BYTE *)Srb + 2) = 38;
    *((_QWORD *)Srb + 3) = v18;
    Srb[4] = 112;
    *(_WORD *)Srb = 88;
    Srb[3] = 256;
    if ( !*(_BYTE *)(v2 + 4434) )
    {
      Srb[3] = 64;
    }
    Srb[5] = 10;
    *((_BYTE *)Srb + 5) = *(_BYTE *)(a1 + 104);
    *((_BYTE *)Srb + 6) = *(_BYTE *)(a1 + 105);
    *((_BYTE *)Srb + 7) = *(_BYTE *)(a1 + 106);
  }
  RaSrbSetMiniportContext((int *)v2, (__int64)Srb, v85 + 1200);
  KeInitializeEvent((PRKEVENT)(v24 + 664), NotificationEvent, 0);
  v25 = v82;
  *(_QWORD *)(v82 + 656) = RaidXrbSignalCompletion;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, v82, Srb);
    v25 = v82;
  }
  if ( *(_BYTE *)(v2 + 4434) )
  {
    v26 = RaidAdapterRaiseIrqlAndExecuteXrb(v2, v25);
  }
  else
  {
    v26 = RaidAdapterPostScatterGatherExecute(v2, v25);
  }
  AdditionalCrashDumpArea = v26;
  if ( v26 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v82 + 664), Executive, 0, 0, 0LL);
    AdditionalCrashDumpArea = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level )
  {
    LODWORD(Timeout) = *((unsigned __int8 *)Srb + 3);
    WPP_SF_DD(
      WPP_GLOBAL_Control->Logger,
      0x1Eu,
      (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
      AdditionalCrashDumpArea,
      Timeout);
  }
  if ( AdditionalCrashDumpArea < 0 )
  {
    if ( !*(_BYTE *)(v2 + 4434) || (*(_DWORD *)(*(_QWORD *)(v2 + 608) + 184LL) & 0x1000) != 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        LODWORD(Timeout) = AdditionalCrashDumpArea;
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0x1Fu,
          (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
          v82,
          Timeout);
      }
      goto LABEL_121;
    }
  }
  else
  {
    v27 = (char *)v88;
    v28 = *((_DWORD *)v88 + 20);
    if ( v28 )
    {
      *((_DWORD *)P + 10) = v28;
      v29 = *((_DWORD *)v27 + 20);
    }
    else
    {
      v29 = *((_DWORD *)P + 10);
    }
    v8[15] = v29;
    *((_QWORD *)P + 10) = *((_QWORD *)v27 + 8);
    if ( !*(_BYTE *)(v2 + 4434) )
    {
      *((_DWORD *)P + 5) = *((_DWORD *)v27 + 18);
      *((_DWORD *)P + 6) = *((_DWORD *)v27 + 19);
      *((_DWORD *)P + 11) = *((_DWORD *)v27 + 21);
      *((_DWORD *)P + 16) = *((_DWORD *)v27 + 22);
      *((_DWORD *)P + 17) = *((_DWORD *)v27 + 23);
      *((_QWORD *)P + 9) = *((_QWORD *)v27 + 12);
      P[88] = v27[104];
      P[98] = v27[105];
      P[105] = v27[106];
      v30 = v27[107];
      v31 = (const wchar_t *)(v27 + 4);
      P[113] = v30;
      if ( !*v31 )
      {
        AdditionalCrashDumpArea = -1073741637;
        goto LABEL_121;
      }
      AdditionalCrashDumpArea = RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v80 + 4, 0x1EuLL, v31);
      if ( AdditionalCrashDumpArea < 0 )
      {
        goto LABEL_121;
      }
      v32 = v88;
      *((_QWORD *)v8 + 8) = 0LL;
      *((_QWORD *)v8 + 9) = 0LL;
      v8[6] = v32[14];
    }
    *(_BYTE *)(a1 + 1861) = 1;
  }
  v15 = v80;
LABEL_72:
  RaidDriverGetName(*(_QWORD *)(v2 + 16), (__int64)&String2);
  if ( *(_BYTE *)(v2 + 4434) )
  {
    RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v15 + 4, 0x1EuLL, L"%ws.sys", String2.Buffer);
    v33 = (_DWORD *)(v2 + 316);
    if ( *(_DWORD *)v2 != 1314275652 )
    {
      v33 = (_DWORD *)(v2 + 524);
    }
    v34 = (*v33 + 7) & 0xFFFFFFF8;
    if ( !v34 )
    {
      v34 = 16;
    }
    v8[6] = (*(_DWORD *)(v2 + 944) + 4095 + 16 * v34) & 0xFFFFF000;
    if ( !v8[15] )
    {
      v8[15] = *((_DWORD *)P + 10);
    }
    *((_QWORD *)v8 + 8) = *(_QWORD *)(v2 + 896);
    *((_QWORD *)v8 + 9) = v2 + 968;
    if ( (*(_DWORD *)(v2 + 604) & 1) != 0 || (v35 = *(_DWORD *)(a1 + 3432), v35 == 10) || v35 == 1 )
    {
      v8[12] |= 2u;
    }
  }
  v36 = (char *)v89;
  v8[12] |= 8u;
  RtlInitUnicodeString((PUNICODE_STRING)(v36 + 72), L"\\SystemRoot\\System32\\Drivers\\diskdump.sys");
  v37 = (unsigned __int16 *)(v15 + 9);
  FullDriverPath = IoQueryFullDriverPath(*(PDRIVER_OBJECT *)(*(_QWORD *)(v2 + 16) + 8LL), (PUNICODE_STRING)(v15 + 9));
  if ( FullDriverPath >= 0 && !*(_BYTE *)(v2 + 4434) )
  {
    v92 = 0LL;
    *(_OWORD *)pszDest = 0LL;
    v93 = 0;
    v94 = 0;
    DestinationString = 0LL;
    FullDriverPath = RtlStringCbPrintfW(pszDest, 0x1EuLL, L"%ws.sys", String2.Buffer);
    v79 = FullDriverPath;
    if ( FullDriverPath >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, pszDest);
      if ( *v37 > DestinationString.Length )
      {
        v44 = *v37 - (unsigned __int64)DestinationString.Length;
        String2 = 0LL;
        RtlInitUnicodeString(&String2, (PCWSTR)v80 + 4);
        if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
        {
          if ( DestinationString.Length >= String2.Length )
          {
            memset_0((void *)(v44 + v80[10]), 0, DestinationString.Length);
            memmove((void *)(v44 + v80[10]), String2.Buffer, String2.Length);
            *v37 = String2.Length + v44;
            v42 = v80;
          }
          else
          {
            v42 = v80;
            v45 = (WCHAR *)RaidAllocatePool(
                             POOL_FLAG_NON_PAGED,
                             String2.Length + *((unsigned __int16 *)v80 + 37) - DestinationString.Length + 2LL,
                             0x44436152u,
                             *(void **)(a1 + 8));
            v46 = v45;
            if ( v45 )
            {
              memmove(v45, (const void *)v80[10], v44);
              memmove((char *)v46 + v44, String2.Buffer, String2.Length);
            }
            v47 = (void *)v80[10];
            if ( v47 )
            {
              ExFreePoolWithTag(v47, 0);
              *(_OWORD *)(v80 + 9) = 0LL;
            }
            if ( v46 )
            {
              RtlInitUnicodeString((PUNICODE_STRING)(v80 + 9), v46);
            }
          }
          goto LABEL_89;
        }
LABEL_88:
        v42 = v80;
LABEL_89:
        FullDriverPath = v79;
        goto LABEL_90;
      }
      v41 = (void *)v15[10];
      if ( !v41 )
      {
        goto LABEL_88;
      }
LABEL_87:
      ExFreePoolWithTag(v41, 0);
      *(_OWORD *)v37 = 0LL;
      goto LABEL_88;
    }
    v41 = (void *)v15[10];
    if ( v41 )
    {
      goto LABEL_87;
    }
  }
  v42 = v80;
LABEL_90:
  AdditionalCrashDumpArea = 0;
  if ( FullDriverPath >= 0 )
  {
    AdditionalCrashDumpArea = FullDriverPath;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, v39, v40, (__int64)(v42 + 1));
  }
  v43 = *(_DWORD *)(v2 + 576);
  if ( v43 )
  {
    AdditionalCrashDumpArea = StorPortGetAdditionalCrashDumpArea((PHYSICAL_ADDRESS *)v2, (__int64)(P + 16), v43);
  }
  if ( AdditionalCrashDumpArea < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0x21u,
        (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
        AdditionalCrashDumpArea);
    }
    goto LABEL_121;
  }
  v48 = v88;
  *(_QWORD *)(a2 + 56) = 104LL;
LABEL_127:
  if ( v85 )
  {
    RaidXrbDeallocateResources(v82, 0);
    StorFreeContiguousIoResources(v2, v85);
  }
  if ( Srb )
  {
    if ( *((_BYTE *)Srb + 2) == 40 )
    {
      v50 = v86;
      if ( !v86 )
      {
        v50 = Srb;
      }
      *((_QWORD *)v50 + 10) = 0LL;
      *((_QWORD *)v50 + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)Srb + 6) = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
    }
    ExFreePoolWithTag(Srb, 'rSaR');
  }
  if ( v48 )
  {
    ExFreePoolWithTag(v48, 'DCaR');
  }
LABEL_138:
  v51 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = AdditionalCrashDumpArea;
  if ( v51 )
  {
    goto LABEL_204;
  }
  DestinationString = 0LL;
  IoGetActivityIdIrp((PIRP)a2, (LPGUID)&DestinationString);
  v53 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v53 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_204;
    }
    v55 = &EventNonReadWriteRequestComplete;
    goto LABEL_203;
  }
  if ( *(_BYTE *)v53 != 15 )
  {
    if ( *(_BYTE *)v53 != 27 )
    {
      goto LABEL_204;
    }
    if ( *(_BYTE *)(v53 + 1) == 7 && !*(_DWORD *)(v53 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v54 = *(int **)(a2 + 56);
        if ( v54 )
        {
          v3 = *v54;
        }
        LODWORD(Timeout) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v52, v53, (const GUID *)&DestinationString, a2, Timeout, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_204;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_204;
    }
    v55 = &EventPnpRequestComplete;
LABEL_203:
    LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v52, v55, (const GUID *)&DestinationString, a2, Timeout);
    goto LABEL_204;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_204;
  }
  v56 = *(_QWORD *)(v53 + 8);
  v57 = 40LL;
  v58 = 0;
  v59 = 0LL;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  if ( *(_BYTE *)(v56 + 2) != 40 )
  {
    v70 = *(_BYTE *)(v56 + 72);
    v59 = *(_BYTE **)(v56 + 32);
    v60 = *(_BYTE *)(v56 + 11);
    v58 = *(_BYTE *)(v56 + 4);
    if ( *(_BYTE *)(v56 + 2) )
    {
      goto LABEL_204;
    }
LABEL_178:
    LOBYTE(v57) = v70 - 8;
    if ( (v57 & 0x5D) != 0 )
    {
      goto LABEL_204;
    }
    if ( *(_BYTE *)(v56 + 3) == 1 || !v59 || !v60 )
    {
      goto LABEL_197;
    }
    v71 = *v59 & 0x7F;
    if ( v71 == 114 || v71 == 115 )
    {
      v57 = (unsigned __int64)&v59[v60];
      v72 = 0;
      if ( (unsigned __int64)(v59 + 8) > v57 )
      {
        goto LABEL_195;
      }
      v62 = v59[2];
      v61 = v59[1] & 0xF;
      v63 = v59[3];
    }
    else
    {
      v57 = (unsigned __int64)&v59[v60];
      v72 = 0;
      if ( (unsigned __int64)(v59 + 8) > v57 )
      {
        goto LABEL_195;
      }
      v73 = v59 + 13;
      v61 = v59[2] & 0xF;
      v74 = v60;
      if ( (unsigned int)(unsigned __int8)v59[7] + 8 <= v60 )
      {
        v74 = (unsigned __int8)v59[7] + 8;
      }
      v57 = (unsigned __int64)&v59[v74];
      if ( (unsigned __int64)v73 <= v57 )
      {
        v62 = v59[12];
      }
      if ( (unsigned __int64)(v59 + 14) > v57 )
      {
        v63 = 0;
      }
      else
      {
        v63 = *v73;
      }
    }
    v72 = 1;
LABEL_195:
    if ( v72 )
    {
      v64 = 1;
    }
LABEL_197:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v64 )
      {
        v63 = 0;
        v62 = 0;
        v61 = 0;
      }
      LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v57,
        v56,
        (const GUID *)&DestinationString,
        a2,
        Timeout,
        *(_BYTE *)(v56 + 3),
        v58,
        v61,
        v62,
        v63,
        a2);
    }
    goto LABEL_204;
  }
  v65 = 0LL;
  v78 = 0;
  if ( *(_DWORD *)(v56 + 20) )
  {
    goto LABEL_204;
  }
  v66 = 0LL;
  v83 = 0;
  v81 = *(_DWORD *)(v56 + 56);
  if ( !v81 )
  {
    goto LABEL_204;
  }
  while ( 1 )
  {
    v57 = *(unsigned int *)(v56 + 4 * v66 + 120);
    if ( (unsigned int)v57 >= 0x80 )
    {
      v67 = *(unsigned int *)(v56 + 16);
      if ( (unsigned int)v57 < (unsigned int)v67 )
      {
        break;
      }
    }
LABEL_169:
    v66 = (unsigned int)(v83 + 1);
    v83 = v66;
    if ( (unsigned int)v66 >= v81 )
    {
      goto LABEL_175;
    }
  }
  v68 = (unsigned int)v57;
  v69 = *(_DWORD *)(v57 + v56) - 64;
  if ( v69 )
  {
    v57 = (unsigned int)(v69 - 1);
    if ( (_DWORD)v57 )
    {
      if ( (_DWORD)v57 == 1 )
      {
        v57 = v68 + 40;
        if ( v68 + 40 <= v67 )
        {
          if ( *(_DWORD *)(v68 + v56 + 12) )
          {
            v65 = (char *)(v68 + v56 + 32);
          }
          v59 = *(_BYTE **)(v68 + v56 + 24);
          goto LABEL_174;
        }
      }
    }
    else
    {
      v57 = v68 + 56;
      if ( v68 + 56 <= v67 )
      {
        v78 = 1;
        if ( *(_BYTE *)(v68 + v56 + 10) )
        {
          v65 = (char *)(v68 + v56 + 24);
        }
        v58 = *(_BYTE *)(v68 + v56 + 8);
        v59 = *(_BYTE **)(v68 + v56 + 16);
        v60 = *(_BYTE *)(v68 + v56 + 9);
      }
    }
    goto LABEL_168;
  }
  v57 = v68 + 40;
  if ( v68 + 40 > v67 )
  {
LABEL_168:
    if ( v78 )
    {
      goto LABEL_175;
    }
    goto LABEL_169;
  }
  if ( *(_BYTE *)(v68 + v56 + 10) )
  {
    v65 = (char *)(v68 + v56 + 24);
  }
  v59 = *(_BYTE **)(v68 + v56 + 16);
LABEL_174:
  v60 = *(_BYTE *)(v68 + v56 + 9);
  v58 = *(_BYTE *)(v68 + v56 + 8);
LABEL_175:
  if ( v65 )
  {
    v70 = *v65;
    v64 = 0;
    goto LABEL_178;
  }
LABEL_204:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)AdditionalCrashDumpArea;
}
