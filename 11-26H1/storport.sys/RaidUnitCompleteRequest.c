/*
 * XREFs of RaidUnitCompleteRequest
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     GetZoneCountFromUnit
 *     IsZonedWriteRequest
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zqjuuussss_EtwWriteTransfer
 *     McTemplateK0zqjuuussssxq_EtwWriteTransfer
 *     McTemplateK0zqjuuussssxx_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaidAdapterReleaseCryptoKeyResources
 *     RaidAdapterRestartQueues
 *     RaidAllocatePool
 *     RaidIsUnresponsiveBlockedCmd
 *     RaidLogRequestComplete
 *     RaidReleaseNvmeIceKeyResources
 *     RaidStartNextIoPacket
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaUnitAsyncError
 *     StorEtwIORequestServiceTimeEventData
 *     StorEtwLogoRequestServiceTimeEventData
 *     StorpTelemetryCollectErrorData
 *     StorpTelemetryCollectPerfData
 *     StorRemoveIoGatewayItem
 *     StorUnmapSenseInfo
 *     WPP_SF_qqD
 */

char __fastcall RaidUnitCompleteRequest(__int64 a1)
{
  __int64 v1; // r9
  _IRP *v2; // rcx
  _BYTE *v3; // r13
  char v4; // al
  __int64 v5; // r15
  __int64 v6; // rdi
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  __int64 v8; // rax
  _SECURITY_QUALITY_OF_SERVICE *SecurityQos; // rbx
  int *v10; // r14
  __int64 *v11; // rbx
  int *v12; // rsi
  _DWORD *v13; // rdi
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v15; // rcx
  char v16; // al
  int v17; // r8d
  __int64 *v18; // rcx
  __int64 *v19; // rdx
  __int64 **v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  char *v25; // rsi
  unsigned int v26; // r11d
  unsigned int v27; // r8d
  __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  int v30; // r10d
  __int64 v31; // r9
  unsigned __int64 v32; // rcx
  __int64 v33; // r12
  PIRP v34; // rbx
  __int64 v35; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int8 v37; // bl
  __int64 v38; // rdi
  __int64 v39; // rax
  unsigned int HighestNodeNumber; // r8d
  unsigned int v41; // edx
  char v42; // bl
  __int64 v43; // rax
  char *v44; // rdi
  unsigned __int64 v45; // rax
  PIRP v46; // r14
  _IO_SECURITY_CONTEXT *v47; // rsi
  __int64 v48; // rax
  ULONG_PTR v49; // rdi
  __int64 v50; // r14
  ULONG_PTR v51; // rbx
  int *v52; // rax
  KSPIN_LOCK *v53; // r12
  KIRQL v54; // al
  KSPIN_LOCK *v55; // rcx
  int v56; // r8d
  char v57; // al
  __int64 v58; // rcx
  KSPIN_LOCK v59; // rdx
  _QWORD *v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r9
  unsigned __int64 v64; // r8
  __int64 v65; // rax
  __int64 v66; // rax
  _DWORD *v67; // rcx
  int AccessState_high; // eax
  __int64 v69; // rcx
  _MDL *v70; // rcx
  __int64 v71; // rax
  signed __int32 v72; // eax
  signed __int32 v73; // ett
  char v74; // cl
  char result; // al
  __int64 v76; // rax
  __int64 v77; // rax
  int v78; // ebx
  bool v79; // bl
  _MDL *v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // rax
  void (__fastcall *v83)(__int64, _QWORD, bool); // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  void (__fastcall *v87)(__int64, __int64, _QWORD); // rax
  int v88; // eax
  POHANDLE *v89; // rcx
  bool v90; // bl
  __int64 v91; // rdi
  bool v92; // zf
  __int64 v93; // rdx
  __int64 v94; // rcx
  char v95; // al
  __int64 v96; // rax
  int v97; // ecx
  __int64 v98; // rdx
  int v99; // r10d
  char v100; // al
  char v101; // bl
  unsigned __int8 v102; // r14
  char v103; // di
  _BYTE *v104; // r12
  unsigned int v105; // r11d
  unsigned int v106; // r10d
  __int64 v107; // rcx
  unsigned __int64 v108; // rdx
  int v109; // r8d
  __int64 v110; // r9
  unsigned __int64 v111; // rcx
  char v112; // cl
  int v113; // eax
  unsigned int v114; // edx
  unsigned int v115; // ebx
  unsigned int v116; // r11d
  __int64 v117; // rcx
  unsigned __int64 v118; // r8
  int v119; // r9d
  __int64 v120; // r10
  unsigned __int64 v121; // rcx
  unsigned __int8 v122; // al
  int v123; // ecx
  __int64 v124; // rcx
  __int64 v125; // r12
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v127; // rbx
  unsigned int AccessState; // edx
  unsigned int v129; // r9d
  __int64 v130; // rcx
  unsigned __int64 DesiredAccess; // rax
  __int64 v132; // r8
  LARGE_INTEGER v133; // rax
  LARGE_INTEGER v134; // rdx
  LARGE_INTEGER v135; // rcx
  unsigned __int64 v136; // r10
  unsigned __int64 v137; // r9
  int v138; // r9d
  int v139; // r8d
  char v140; // al
  int v141; // r8d
  __int64 *v142; // rcx
  __int64 *v143; // rdx
  __int64 **v144; // rax
  int v145; // r8d
  char v146; // al
  __int64 v147; // rcx
  KSPIN_LOCK v148; // rdx
  _QWORD *v149; // rax
  __int64 *v150; // rcx
  __int64 *v151; // r9
  __int64 **v152; // rax
  ULONG_PTR v153; // rcx
  KSPIN_LOCK v154; // r9
  KSPIN_LOCK *v155; // rax
  _DWORD *v156; // rax
  char v157; // al
  char v158; // al
  __int64 *v159; // rcx
  __int64 *v160; // r9
  __int64 **v161; // rax
  ULONG_PTR v162; // rcx
  KSPIN_LOCK v163; // r9
  KSPIN_LOCK *v164; // rax
  __int64 v165; // rdx
  __int64 v166; // rcx
  unsigned int v167; // r10d
  unsigned int i; // r9d
  __int64 v169; // rax
  unsigned int v170; // r10d
  __int64 v171; // rdx
  char v172; // r15
  unsigned __int8 v173; // r8
  char v174; // r9
  char v175; // r14
  char v176; // bl
  bool v177; // r12
  unsigned __int8 *v178; // r10
  unsigned int v179; // esi
  char v180; // al
  __int64 v181; // rcx
  __int64 v182; // rcx
  unsigned __int64 v183; // rdx
  __int64 v184; // r8
  int v185; // ecx
  int v186; // ecx
  PIO_WORKITEM *Pool; // rbx
  PIO_WORKITEM WorkItem; // rax
  __int64 v189; // rcx
  const char *v190; // r9
  int v191; // eax
  __int64 v192; // r8
  char v193; // r8
  int v194; // r10d
  char v195; // cl
  unsigned int v196; // r14d
  __int64 Data1; // rbx
  unsigned int v198; // edx
  int j; // ecx
  const char *v200; // rdi
  int v201; // eax
  int k; // ecx
  int v203; // eax
  const char *v204; // rdi
  __int64 v205; // rcx
  char v206; // si
  __int64 v207; // rax
  __int64 v208; // rcx
  const char *v209; // r8
  __int64 v210; // r9
  __int64 v211; // r9
  const char *v212; // rdi
  ULONG ZoneCountFromUnit; // edi
  PVOID v214; // rax
  ULONG *v215; // rax
  void *v216; // rcx
  __int64 v217; // rcx
  unsigned __int64 v218; // r9
  __int64 v219; // rdx
  __int64 v220; // rcx
  unsigned __int64 v221; // r11
  __int64 v222; // rdi
  int v223; // ecx
  int v224; // ecx
  unsigned __int64 v225; // rcx
  char v226; // al
  char v227; // r10
  char *v228; // rbx
  unsigned int v229; // eax
  __int64 v230; // [rsp+20h] [rbp-E0h]
  __int64 v231; // [rsp+28h] [rbp-D8h]
  __int64 v232; // [rsp+30h] [rbp-D0h]
  __int64 v233; // [rsp+38h] [rbp-C8h]
  __int64 v234; // [rsp+40h] [rbp-C0h]
  __int64 v235; // [rsp+48h] [rbp-B8h]
  unsigned int v236; // [rsp+80h] [rbp-80h]
  unsigned int v237; // [rsp+84h] [rbp-7Ch]
  unsigned int v238; // [rsp+84h] [rbp-7Ch]
  unsigned int v239; // [rsp+84h] [rbp-7Ch]
  char v240; // [rsp+88h] [rbp-78h]
  PIRP Irp; // [rsp+90h] [rbp-70h]
  __int64 v242; // [rsp+98h] [rbp-68h]
  unsigned int v243; // [rsp+A0h] [rbp-60h]
  int v244; // [rsp+A0h] [rbp-60h]
  char v245; // [rsp+A4h] [rbp-5Ch]
  int v246; // [rsp+A8h] [rbp-58h]
  int *v247; // [rsp+A8h] [rbp-58h]
  unsigned int v248; // [rsp+A8h] [rbp-58h]
  __int64 v249; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v250; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v251; // [rsp+C0h] [rbp-40h]
  __int64 v252; // [rsp+C8h] [rbp-38h]
  __int64 v253; // [rsp+D0h] [rbp-30h]
  GUID Guid; // [rsp+D8h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF

  v1 = a1;
  *(_QWORD *)&Guid.Data1 = a1;
  v2 = *(_IRP **)(a1 + 160);
  v3 = 0LL;
  v250 = 0LL;
  v249 = 0LL;
  v4 = *(_BYTE *)(v1 + 16);
  v5 = *(_QWORD *)(v1 + 168);
  v6 = *(_QWORD *)(v1 + 224);
  v252 = v1;
  v245 = v4;
  Irp = v2;
  v242 = v6;
  if ( *(_BYTE *)(v5 + 2) == 40 )
  {
    v236 = *(_DWORD *)(v5 + 20);
    v251 = *(_QWORD *)(v5 + 104);
    v253 = v1 + 896;
    v243 = *(_DWORD *)(v5 + 32);
    v246 = *(_DWORD *)(v5 + 24);
    v237 = *(_DWORD *)(v5 + 60);
    v96 = *(_QWORD *)(v6 + 24);
    if ( *(_DWORD *)v96 == 1094997074 && (*(_BYTE *)(v96 + 111) & 4) != 0 && (*(_BYTE *)(v5 + 3) & 0x3F) == 1 )
    {
      *(_DWORD *)(v5 + 44) = 0;
    }
  }
  else
  {
    v236 = *(unsigned __int8 *)(v5 + 2);
    v251 = *(_QWORD *)(v5 + 56);
    v253 = *(_QWORD *)(v5 + 32);
    v246 = *(_DWORD *)(v5 + 12);
    v237 = *(_DWORD *)(v5 + 16);
    v243 = *(unsigned __int8 *)(v5 + 8);
  }
  SecurityContext = v2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  v8 = 4LL;
  if ( BYTE2(SecurityContext->SecurityQos) != 40 )
  {
    v8 = 2LL;
  }
  SecurityQos = SecurityContext[v8].SecurityQos;
  if ( (SecurityQos[1].ImpersonationLevel & 2) == 0 )
  {
    v21 = (__int64)Irp;
LABEL_20:
    if ( StorEtwLoggingEnabled )
    {
      if ( (byte_1401784B1 & 1) != 0 )
      {
        StorEtwIORequestServiceTimeEventData(v1, 0, 0LL);
        v1 = *(_QWORD *)&Guid.Data1;
      }
      if ( *(_DWORD *)(v6 + 1940) && (byte_1401784B3 & 2) != 0 )
      {
        StorEtwLogoRequestServiceTimeEventData((LARGE_INTEGER)v1, 0, 0);
      }
    }
    goto LABEL_24;
  }
  v10 = *(int **)(v6 + 560);
  v11 = (__int64 *)&SecurityQos[4];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v12 = &v10[16 * (unsigned __int64)*((unsigned int *)v11 + 9)];
  v13 = v12 + 16;
  CurrentIrql = KeGetCurrentIrql();
  v15 = (KSPIN_LOCK *)(v12 + 26);
  if ( CurrentIrql == 2 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v15, &LockHandle);
    v16 = *((_BYTE *)v11 - 32);
    v17 = *v10;
    if ( (v16 & 2) != 0 )
    {
      *((_BYTE *)v11 - 32) = v16 & 0xFD;
      v18 = (__int64 *)*v11;
      v19 = *(__int64 **)v13;
      if ( *(__int64 **)(*v11 + 8) != v11 )
      {
        goto LABEL_249;
      }
      v20 = (__int64 **)v11[1];
      if ( *v20 != v11 )
      {
        goto LABEL_249;
      }
      *v20 = v18;
      v18[1] = (__int64)v20;
      if ( (v11[6] & 1) != 0 )
      {
        v150 = v11 + 2;
        if ( *((__int64 **)v12 + 12) == v11 + 2 )
        {
          *((_QWORD *)v12 + 12) = *v150;
        }
        v151 = (__int64 *)*v150;
        if ( *(__int64 **)(*v150 + 8) != v150 )
        {
          goto LABEL_249;
        }
        v152 = (__int64 **)v11[3];
        if ( *v152 != v150 )
        {
          goto LABEL_249;
        }
        *v152 = v151;
        v151[1] = (__int64)v152;
        *((_DWORD *)v11 + 12) &= ~1u;
      }
      if ( (v17 & 4) == 0 && v19 == v11 )
      {
        if ( *(_DWORD **)v13 == v13 )
        {
          v12[28] = -1;
        }
        else
        {
          v12[28] = *(_DWORD *)(*(_QWORD *)v13 + 32LL);
        }
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    KeAcquireInStackQueuedSpinLock(v15, &LockHandle);
    v140 = *((_BYTE *)v11 - 32);
    v141 = *v10;
    if ( (v140 & 2) != 0 )
    {
      *((_BYTE *)v11 - 32) = v140 & 0xFD;
      v142 = (__int64 *)*v11;
      v143 = *(__int64 **)v13;
      if ( *(__int64 **)(*v11 + 8) != v11 )
      {
        goto LABEL_249;
      }
      v144 = (__int64 **)v11[1];
      if ( *v144 != v11 )
      {
        goto LABEL_249;
      }
      *v144 = v142;
      v142[1] = (__int64)v144;
      if ( (v11[6] & 1) != 0 )
      {
        v159 = v11 + 2;
        if ( *((__int64 **)v12 + 12) == v11 + 2 )
        {
          *((_QWORD *)v12 + 12) = *v159;
        }
        v160 = (__int64 *)*v159;
        if ( *(__int64 **)(*v159 + 8) != v159 )
        {
          goto LABEL_249;
        }
        v161 = (__int64 **)v11[3];
        if ( *v161 != v159 )
        {
          goto LABEL_249;
        }
        *v161 = v160;
        v160[1] = (__int64)v161;
        *((_DWORD *)v11 + 12) &= ~1u;
      }
      if ( (v141 & 4) == 0 && v143 == v11 )
      {
        if ( *(_DWORD **)v13 == v13 )
        {
          v12[28] = -1;
        }
        else
        {
          v12[28] = *(_DWORD *)(*(_QWORD *)v13 + 32LL);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v21 = (__int64)Irp;
  if ( StorEtwLoggingEnabled )
  {
    LockHandle.LockQueue = 0LL;
    IoGetActivityIdIrp(Irp, (LPGUID)&LockHandle);
    if ( byte_1401784B2 < 0 )
    {
      McTemplateK0dud_EtwWriteTransfer(v23, v22, (const GUID *)&LockHandle, v24, 4);
    }
    v1 = *(_QWORD *)&Guid.Data1;
    v6 = v242;
    goto LABEL_20;
  }
LABEL_24:
  if ( *(_BYTE *)(v5 + 2) != 40 )
  {
    v25 = (char *)(v5 + 72);
    goto LABEL_35;
  }
  v25 = 0LL;
  if ( *(_DWORD *)(v5 + 20) )
  {
    goto LABEL_35;
  }
  v26 = *(_DWORD *)(v5 + 56);
  v27 = 0;
  if ( !v26 )
  {
    goto LABEL_35;
  }
  while ( 1 )
  {
    v28 = *(unsigned int *)(v5 + 4LL * v27 + 120);
    if ( (unsigned int)v28 < 0x80 )
    {
      goto LABEL_32;
    }
    v29 = *(unsigned int *)(v5 + 16);
    if ( (unsigned int)v28 >= (unsigned int)v29 )
    {
      goto LABEL_32;
    }
    v30 = *(_DWORD *)(v28 + v5);
    v31 = v28 + v5;
    if ( v30 == 64 )
    {
      v32 = v28 + 40;
      goto LABEL_31;
    }
    v99 = v30 - 65;
    if ( v99 )
    {
      break;
    }
    v32 = v28 + 56;
LABEL_31:
    if ( v32 <= v29 )
    {
      if ( *(_BYTE *)(v31 + 10) )
      {
        v25 = (char *)(v31 + 24);
      }
      goto LABEL_35;
    }
LABEL_32:
    if ( ++v27 >= v26 )
    {
      goto LABEL_35;
    }
  }
  if ( v99 != 1 || v28 + 40 > v29 )
  {
    goto LABEL_32;
  }
  if ( *(_DWORD *)(v31 + 12) )
  {
    v25 = (char *)(v31 + 32);
  }
LABEL_35:
  v33 = v242;
  if ( *(_DWORD *)(v242 + 2372) )
  {
    if ( v25 )
    {
      v97 = (unsigned __int8)*v25;
      if ( !v236 )
      {
        if ( (unsigned __int8)(v97 - 8) <= 0x3Au
          && (v98 = 0x400200500000005LL, _bittest64(&v98, (unsigned int)(v97 - 8)))
          || (unsigned __int8)(v97 + 120) <= 0x22u
          && (v165 = 0x500000205LL, _bittest64(&v165, (unsigned int)(v97 + 120))) )
        {
          StorpTelemetryCollectPerfData(*(_QWORD **)&Guid.Data1, v5, v242, v21, v97);
        }
      }
    }
  }
  if ( !g_StorpTraceLoggingErrorDataEnabled || !v25 )
  {
LABEL_37:
    v34 = Irp;
    goto LABEL_38;
  }
  v100 = *(_BYTE *)(v5 + 2);
  v101 = 0;
  v102 = *(_BYTE *)(v5 + 3);
  v103 = 0;
  v104 = 0LL;
  if ( v100 != 40 )
  {
    v103 = *(_BYTE *)(v5 + 4);
    v114 = v102;
    LOBYTE(v114) = v102 & 0x3F;
    if ( !v100 )
    {
      v104 = *(_BYTE **)(v5 + 32);
      v122 = *(_BYTE *)(v5 + 11);
      goto LABEL_201;
    }
    goto LABEL_326;
  }
  if ( !*(_DWORD *)(v5 + 20) )
  {
    v105 = *(_DWORD *)(v5 + 56);
    v106 = 0;
    if ( v105 )
    {
      while ( 1 )
      {
        v107 = *(unsigned int *)(v5 + 4LL * v106 + 120);
        if ( (unsigned int)v107 < 0x80 )
        {
          goto LABEL_176;
        }
        v108 = *(unsigned int *)(v5 + 16);
        if ( (unsigned int)v107 >= (unsigned int)v108 )
        {
          goto LABEL_176;
        }
        v109 = *(_DWORD *)(v107 + v5);
        v110 = v107 + v5;
        if ( v109 == 64 )
        {
          break;
        }
        v139 = v109 - 65;
        if ( !v139 )
        {
          v111 = v107 + 56;
LABEL_175:
          if ( v111 <= v108 )
          {
            goto LABEL_190;
          }
          goto LABEL_176;
        }
        if ( v139 == 1 && v107 + 40 <= v108 )
        {
LABEL_190:
          v103 = *(_BYTE *)(v110 + 8);
          goto LABEL_191;
        }
LABEL_176:
        if ( ++v106 >= v105 )
        {
          goto LABEL_191;
        }
      }
      v111 = v107 + 40;
      goto LABEL_175;
    }
  }
LABEL_191:
  v114 = v102;
  LOBYTE(v114) = v102 & 0x3F;
  if ( *(_DWORD *)(v5 + 20) )
  {
LABEL_326:
    v122 = 0;
    goto LABEL_201;
  }
  v115 = *(_DWORD *)(v5 + 56);
  v116 = 0;
  if ( !v115 )
  {
LABEL_199:
    v122 = 0;
    goto LABEL_200;
  }
  while ( 1 )
  {
    v117 = *(unsigned int *)(v5 + 4LL * v116 + 120);
    if ( (unsigned int)v117 < 0x80 )
    {
      goto LABEL_198;
    }
    v118 = *(unsigned int *)(v5 + 16);
    if ( (unsigned int)v117 >= (unsigned int)v118 )
    {
      goto LABEL_198;
    }
    v119 = *(_DWORD *)(v117 + v5);
    v120 = v117 + v5;
    if ( v119 == 64 )
    {
      v121 = v117 + 40;
      goto LABEL_197;
    }
    v138 = v119 - 65;
    if ( v138 )
    {
      break;
    }
    v121 = v117 + 56;
LABEL_197:
    if ( v121 <= v118 )
    {
      v104 = *(_BYTE **)(v120 + 16);
      v122 = *(_BYTE *)(v120 + 9);
      goto LABEL_200;
    }
LABEL_198:
    if ( ++v116 >= v115 )
    {
      goto LABEL_199;
    }
  }
  if ( v138 != 1 || v117 + 40 > v118 )
  {
    goto LABEL_198;
  }
  v104 = *(_BYTE **)(v120 + 24);
  v122 = *(_BYTE *)(v120 + 9);
LABEL_200:
  v101 = 0;
LABEL_201:
  if ( (v102 & 0x80u) != 0 )
  {
    if ( v104 && v122 >= 0x12u && ((v157 = *v104 & 0x7F, v157 == 112) || v157 == 113) )
    {
      v158 = v104[12];
      v101 = v104[2] & 0xF;
    }
    else
    {
      v158 = 0;
    }
    if ( (_BYTE)v114 != 1 || v101 || v158 )
    {
      goto LABEL_309;
    }
LABEL_205:
    v33 = v242;
    goto LABEL_37;
  }
  if ( v103 != 2 && (unsigned __int8)v114 <= 0x12u )
  {
    v123 = 262211;
    if ( _bittest(&v123, v114) )
    {
      goto LABEL_205;
    }
  }
LABEL_309:
  v34 = Irp;
  v33 = v242;
  StorpTelemetryCollectErrorData(v242, (__int64)Irp, *(__int64 *)&Guid.Data1, v5);
LABEL_38:
  if ( (*(_BYTE *)(*(_QWORD *)&Guid.Data1 + 17LL) & 2) != 0 )
  {
    RaidUnitPoFxIdleComponentFromMiniport(v33, *(_DWORD *)(*(_QWORD *)&Guid.Data1 + 748LL));
    v35 = *(_QWORD *)&Guid.Data1;
    *(_BYTE *)(*(_QWORD *)&Guid.Data1 + 17LL) &= ~2u;
  }
  else
  {
    v35 = *(_QWORD *)&Guid.Data1;
  }
  CurrentStackLocation = v34->Tail.Overlay.CurrentStackLocation;
  v37 = CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter & 3;
  CurrentStackLocation->Parameters.QueryDirectory.FileName = 0LL;
  v38 = *(_QWORD *)(v33 + 24);
  if ( (v37 & 1) != 0
    && (*(_DWORD *)(v33 + 504) & 0x8000) != 0
    && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v33 + 1864)) )
  {
    PoFxIdleComponent(**(POHANDLE **)(v33 + 1872), 0, 0);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v33 + 1864));
  }
  if ( v37 >= 2u )
  {
    v89 = *(POHANDLE **)(v38 + 5024);
    if ( v89 )
    {
      PoFxIdleComponent(*v89, 0, 0);
    }
  }
  v39 = *(_QWORD *)(v33 + 24);
  if ( (*(_DWORD *)v39 != 1094997074 || (*(_BYTE *)(v39 + 111) & 4) == 0) && v243 != -1 )
  {
    HighestNodeNumber = KeQueryHighestNodeNumber();
    if ( v243 / *(_DWORD *)(v33 + 648) < HighestNodeNumber + 1 )
    {
      HighestNodeNumber = v243 / *(_DWORD *)(v33 + 648);
    }
    ExpInterlockedPushEntrySList(
      (PSLIST_HEADER)(*(_QWORD *)(v33 + 576) + ((unsigned __int64)HighestNodeNumber << 6)),
      (PSLIST_ENTRY)(*(_QWORD *)(v33 + 640) + 16LL * v243));
  }
  if ( EnableSolitaryIO )
  {
    v244 = 1;
    goto LABEL_51;
  }
  if ( (v246 & 0x102) == 0x102 || (v246 & 0x80010) != 0 )
  {
    v244 = 0;
LABEL_51:
    v41 = v236;
    goto LABEL_52;
  }
  v41 = v236;
  v244 = 1;
  if ( v236 <= 0x20 )
  {
    v166 = 0x1000D0000LL;
    if ( _bittest64(&v166, v236) )
    {
      v244 = 0;
    }
  }
LABEL_52:
  if ( (*(_BYTE *)(v33 + 506) & 2) != 0 )
  {
    if ( RaidIsUnresponsiveBlockedCmd(v5) )
    {
      v92 = *(_BYTE *)(v5 + 2) == 40;
      *(_BYTE *)(v5 + 3) = 56;
      if ( v92 )
      {
        if ( !*(_DWORD *)(v5 + 20) )
        {
          v167 = *(_DWORD *)(v5 + 56);
          for ( i = 0; i < v167; ++i )
          {
            v182 = *(unsigned int *)(v5 + 4LL * i + 120);
            if ( (unsigned int)v182 >= 0x80 )
            {
              v183 = *(unsigned int *)(v5 + 16);
              if ( (unsigned int)v182 < (unsigned int)v183 )
              {
                v184 = (unsigned int)v182;
                v185 = *(_DWORD *)(v182 + v5) - 64;
                if ( v185 )
                {
                  v186 = v185 - 1;
                  if ( v186 )
                  {
                    if ( v186 == 1 && v184 + 40 <= v183 )
                    {
LABEL_365:
                      *(_BYTE *)(v184 + v5 + 8) = 0;
                      break;
                    }
                  }
                  else if ( v184 + 56 <= v183 )
                  {
                    goto LABEL_365;
                  }
                }
                else if ( v184 + 40 <= v183 )
                {
                  goto LABEL_365;
                }
              }
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v5 + 4) = 0;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v33 + 2232));
    }
    v41 = v236;
  }
  if ( (*(_BYTE *)(v5 + 3) & 0x3F) != 1 )
  {
    if ( (*(_BYTE *)(v33 + 136) & 2) != 0 )
    {
      v180 = IsZonedWriteRequest(v33, 0LL, v35, 0LL);
      v181 = *(_QWORD *)(v33 + 24);
      if ( v180 )
      {
        ++*(_DWORD *)(v181 + 5720);
        ++*(_DWORD *)(v33 + 2284);
      }
      else
      {
        ++*(_DWORD *)(v181 + 5724);
      }
    }
    v74 = RaUnitAsyncError(v33, v35);
    goto LABEL_100;
  }
  v42 = 0;
  v240 = 0;
  v43 = 64LL;
  if ( *(_BYTE *)(v5 + 2) != 40 )
  {
    v43 = 24LL;
  }
  v44 = *(char **)(v43 + v5);
  if ( v25 && *v25 == 29 && v44 )
  {
    v92 = MmIsAddressValid(*(PVOID *)(v43 + v5)) == 0;
    v45 = v237;
    if ( v92 || v237 < 9 || *v44 != 14 )
    {
      v41 = v236;
    }
    else
    {
      v41 = v236;
      if ( v44[8] == 15 )
      {
        v46 = Irp;
        v42 = 1;
        Irp->IoStatus.Status = 0;
        Irp->IoStatus.Information = v237;
        goto LABEL_180;
      }
    }
  }
  else
  {
    v45 = v237;
  }
  v46 = Irp;
  Irp->IoStatus.Status = 0;
  Irp->IoStatus.Information = v45;
  if ( v25 )
  {
LABEL_180:
    if ( *v25 != 59 || (v25[1] & 0x1F) != 0xF )
    {
      goto LABEL_59;
    }
    goto LABEL_381;
  }
LABEL_59:
  if ( v42 )
  {
LABEL_381:
    Pool = (PIO_WORKITEM *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x10uLL, 0x49576152u, *(void **)(v33 + 8));
    if ( Pool )
    {
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v33 + 8));
      *Pool = WorkItem;
      if ( WorkItem )
      {
        Pool[1] = (PIO_WORKITEM)v46;
        _InterlockedIncrement((volatile signed __int32 *)(v33 + 1032));
        IoQueueWorkItem(*Pool, RaidUpdateUnitIdentityWorkRoutine, CriticalWorkQueue, Pool);
        v240 = 1;
        goto LABEL_63;
      }
      ExFreePoolWithTag(Pool, 'IWaR');
    }
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(v33 + 24) + 32LL), BusRelations);
    goto LABEL_63;
  }
  if ( (*(_BYTE *)(v33 + 136) & 2) != 0 || *(_DWORD *)(v33 + 3432) == 17 )
  {
    goto LABEL_61;
  }
  if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_512;
  }
  v76 = *(_QWORD *)(v33 + 3608);
  if ( !v76 || !*(_QWORD *)(v76 + 112) )
  {
    goto LABEL_512;
  }
  v41 = v236;
LABEL_61:
  if ( v25
    && (v112 = *v25, !v41)
    && (v112 == 37 || v112 == -98)
    && ((v113 = *(_DWORD *)(v33 + 3624), (v113 & 1) == 0) || v112 == -98 && (v113 & 2) == 0)
    && v44
    && MmIsAddressValid(v44) )
  {
    v189 = *(_QWORD *)(v33 + 160);
    v190 = 0LL;
    v191 = *(_DWORD *)(v33 + 104);
    if ( v189 )
    {
      v190 = (const char *)(v189 + 90);
    }
    else
    {
      v192 = *(_QWORD *)(v33 + 152);
      if ( v192 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 24) + 608LL) + 184LL) & 0x40) != 0 )
      {
        v190 = (const char *)(v192 + 41);
      }
    }
    if ( _interlockedbittestandset((volatile signed __int32 *)(v33 + 512), 8u) )
    {
      if ( byte_1401784B8 < 0 )
      {
        v204 = (const char *)&dword_14015881C;
        if ( v190 )
        {
          v204 = v190;
        }
        McTemplateK0zqjuuussss_EtwWriteTransfer(
          BYTE1(v191),
          v33 + 177,
          v33 + 168,
          *(const wchar_t **)(*(_QWORD *)(v33 + 24) + 4784LL),
          *(_DWORD *)(*(_QWORD *)(v33 + 24) + 56LL),
          *(_QWORD *)(v33 + 24) + 5128LL,
          v191,
          SBYTE1(v191),
          SBYTE2(v191),
          (const char *)(v33 + 168),
          (const char *)(v33 + 177),
          (const char *)(v33 + 242),
          v204);
      }
    }
    else
    {
      v193 = 1;
      v194 = 512;
      if ( *v25 == 37 )
      {
        HIBYTE(v238) = v44[4];
        BYTE2(v238) = v44[5];
        BYTE1(v238) = v44[6];
        LOBYTE(v238) = v44[7];
        v195 = *v44;
        v196 = v238;
        *(_QWORD *)&Guid.Data1 = 0LL;
        HIBYTE(Guid.Data1) = v195;
        BYTE2(Guid.Data1) = v44[1];
        BYTE1(Guid.Data1) = v44[2];
        LOBYTE(Guid.Data1) = v44[3];
        Data1 = Guid.Data1;
        if ( v238 < 0x200 )
        {
          v193 = 0;
          goto LABEL_401;
        }
        v198 = v238;
        for ( j = v238 & (v238 - 1); j; j &= j - 1 )
        {
          v198 = j;
        }
        if ( (__int64)(*(_QWORD *)&Guid.Data1 * v238) >= 0x100000 )
        {
LABEL_400:
          v196 = v198;
          goto LABEL_401;
        }
LABEL_416:
        v193 = 0;
      }
      else
      {
        HIBYTE(v239) = v44[8];
        BYTE2(v239) = v44[9];
        BYTE1(v239) = v44[10];
        LOBYTE(v239) = v44[11];
        v196 = v239;
        HIBYTE(Guid.Data3) = *v44;
        LOBYTE(Guid.Data3) = v44[1];
        HIBYTE(Guid.Data2) = v44[2];
        LOBYTE(Guid.Data2) = v44[3];
        HIBYTE(Guid.Data1) = v44[4];
        BYTE2(Guid.Data1) = v44[5];
        BYTE1(Guid.Data1) = v44[6];
        LOBYTE(Guid.Data1) = v44[7];
        Data1 = *(_QWORD *)&Guid.Data1;
        if ( v239 >= 0x200 )
        {
          v198 = v239;
          for ( k = v239 & (v239 - 1); k; k &= k - 1 )
          {
            v198 = k;
          }
          if ( (__int64)(*(_QWORD *)&Guid.Data1 * v239) >= 0x100000 )
          {
            goto LABEL_400;
          }
          goto LABEL_416;
        }
        v193 = 0;
      }
LABEL_401:
      if ( v193 )
      {
        v203 = *(_DWORD *)(v33 + 3624) | 1;
        *(_DWORD *)(v33 + 932) = v196;
        *(_DWORD *)(v33 + 3624) = v203;
        *(_QWORD *)(v33 + 3464) = Data1;
        if ( *v25 == -98 )
        {
          *(_DWORD *)(v33 + 3624) = v203 | 2;
        }
      }
      else
      {
        if ( !*(_DWORD *)(v33 + 932) )
        {
          if ( (*(_BYTE *)(v33 + 136) & 2) != 0 )
          {
            v194 = 4096;
          }
          *(_DWORD *)(v33 + 932) = v194;
        }
        if ( (byte_1401784B8 & 0x20) != 0 )
        {
          v200 = (const char *)&dword_14015881C;
          if ( v190 )
          {
            v200 = v190;
          }
          McTemplateK0zqjuuussssxq_EtwWriteTransfer(
            BYTE1(v191),
            v33 + 177,
            v33 + 168,
            *(const wchar_t **)(*(_QWORD *)(v33 + 24) + 4784LL),
            *(_DWORD *)(*(_QWORD *)(v33 + 24) + 56LL),
            *(_QWORD *)(v33 + 24) + 5128LL,
            v191,
            SBYTE1(v191),
            SBYTE2(v191),
            (const char *)(v33 + 168),
            (const char *)(v33 + 177),
            (const char *)(v33 + 242),
            v200,
            Data1,
            v196);
        }
        v201 = *(_DWORD *)(v33 + 3624);
        *(_DWORD *)(v33 + 3628) = v196;
        *(_QWORD *)(v33 + 3632) = Data1;
        *(_DWORD *)(v33 + 3624) = v201 ^ (v201 ^ (v201 + 4)) & 0x3FFFC;
      }
      _interlockedbittestandreset((volatile signed __int32 *)(v33 + 512), 8u);
      v46 = Irp;
    }
  }
  else
  {
LABEL_512:
    if ( (*(_BYTE *)(v33 + 136) & 2) != 0
      && v25
      && !v236
      && *v25 == -107
      && !v25[1]
      && (*(_DWORD *)(v33 + 3624) & 1) != 0
      && *(_DWORD *)(v33 + 932)
      && (*(_DWORD *)(v33 + 3488) & 1) == 0
      && v44
      && MmIsAddressValid(v44) )
    {
      v205 = *(_QWORD *)(v33 + 3416);
      HIBYTE(Guid.Data3) = v44[72];
      LOBYTE(Guid.Data3) = v44[73];
      HIBYTE(Guid.Data2) = v44[74];
      LOBYTE(Guid.Data2) = v44[75];
      HIBYTE(Guid.Data1) = v44[76];
      BYTE2(Guid.Data1) = v44[77];
      BYTE1(Guid.Data1) = v44[78];
      LOBYTE(Guid.Data1) = v44[79];
      v206 = Guid.Data1;
      v207 = *(_QWORD *)&Guid.Data1 * *(unsigned int *)(v33 + 932);
      if ( v205 != v207 )
      {
        *(_QWORD *)(v33 + 3416) = v207;
        v205 = v207;
      }
      if ( v205 )
      {
        if ( *(_QWORD *)(v33 + 3440) )
        {
          goto LABEL_63;
        }
        ZoneCountFromUnit = GetZoneCountFromUnit(v33);
        v214 = RaidAllocatePool(POOL_FLAG_NON_PAGED, ZoneCountFromUnit, 0x525A6152u, *(void **)(v33 + 8));
        *(_QWORD *)(v33 + 3440) = v214;
        if ( v214 )
        {
          v215 = (ULONG *)RaidAllocatePool(
                            POOL_FLAG_NON_PAGED,
                            (ZoneCountFromUnit + 3) & 0xFFFFFFFC,
                            0x525A6152u,
                            *(void **)(v33 + 8));
          if ( v215 )
          {
            RtlInitializeBitMap((PRTL_BITMAP)(v33 + 3448), v215, ZoneCountFromUnit);
            RtlClearAllBits((PRTL_BITMAP)(v33 + 3448));
            *(_DWORD *)(v33 + 3488) |= 1u;
            goto LABEL_63;
          }
        }
        v216 = *(void **)(v33 + 3440);
        if ( v216 )
        {
          ExFreePoolWithTag(v216, 'RZaR');
          *(_QWORD *)(v33 + 3440) = 0LL;
        }
        *(_BYTE *)(v33 + 507) |= 1u;
      }
      else
      {
        v208 = *(_QWORD *)(v33 + 160);
        v209 = 0LL;
        if ( v208 )
        {
          v209 = (const char *)(v208 + 90);
        }
        else
        {
          v210 = *(_QWORD *)(v33 + 152);
          if ( v210 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 24) + 608LL) + 184LL) & 0x40) != 0 )
          {
            v209 = (const char *)(v210 + 41);
          }
        }
        if ( (byte_1401784B4 & 2) != 0 )
        {
          v212 = (const char *)&dword_14015881C;
          if ( v209 )
          {
            v212 = v209;
          }
          v211 = *(_QWORD *)(v33 + 24);
          McTemplateK0zqjuuussssxx_EtwWriteTransfer(
            *(_DWORD *)(v33 + 104) >> 8,
            v211 + 5128,
            v33 + 242,
            *(const wchar_t **)(v211 + 4784),
            *(_DWORD *)(v211 + 56),
            v211 + 5128,
            *(_DWORD *)(v33 + 104),
            BYTE1(*(_DWORD *)(v33 + 104)),
            BYTE2(*(_DWORD *)(v33 + 104)),
            (const char *)(v33 + 168),
            (const char *)(v33 + 177),
            (const char *)(v33 + 242),
            v212,
            0,
            v206);
        }
        *(_DWORD *)(v33 + 3488) |= 2u;
      }
      IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v33 + 8));
    }
  }
LABEL_63:
  v47 = v46->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  v48 = 4LL;
  if ( BYTE2(v47->SecurityQos) != 40 )
  {
    v48 = 2LL;
  }
  v49 = (ULONG_PTR)v47[v48].SecurityQos;
  v50 = *(_QWORD *)(v49 + 224);
  if ( (*(_BYTE *)(v49 + 16) & 2) == 0 )
  {
    goto LABEL_79;
  }
  v51 = v49 + 48;
  v247 = *(int **)(v50 + 560);
  v52 = &v247[16 * (unsigned __int64)*(unsigned int *)(v49 + 84)];
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_QWORD *)&Guid.Data1 = v52;
  v53 = (KSPIN_LOCK *)(v52 + 16);
  v54 = KeGetCurrentIrql();
  v55 = v53 + 5;
  if ( v54 != 2 )
  {
    KeAcquireInStackQueuedSpinLock(v55, &LockHandle);
    v145 = *v247;
    v146 = *(_BYTE *)(v49 + 16);
    if ( (v146 & 2) != 0 )
    {
      *(_BYTE *)(v49 + 16) = v146 & 0xFD;
      v147 = *(_QWORD *)v51;
      v148 = *v53;
      if ( *(_QWORD *)(*(_QWORD *)v51 + 8LL) != v51 )
      {
        goto LABEL_249;
      }
      v149 = *(_QWORD **)(v49 + 56);
      if ( *v149 != v51 )
      {
        goto LABEL_249;
      }
      *v149 = v147;
      *(_QWORD *)(v147 + 8) = v149;
      if ( (*(_DWORD *)(v49 + 96) & 1) != 0 )
      {
        v162 = v49 + 64;
        if ( v53[4] == v49 + 64 )
        {
          v53[4] = *(_QWORD *)v162;
        }
        v163 = *(_QWORD *)v162;
        if ( *(_QWORD *)(*(_QWORD *)v162 + 8LL) != v162 )
        {
          goto LABEL_249;
        }
        v164 = *(KSPIN_LOCK **)(v49 + 72);
        if ( *v164 != v162 )
        {
          goto LABEL_249;
        }
        *v164 = v163;
        *(_QWORD *)(v163 + 8) = v164;
        *(_DWORD *)(v49 + 96) &= ~1u;
      }
      if ( (v145 & 4) == 0 && v148 == v51 )
      {
        if ( (KSPIN_LOCK *)*v53 == v53 )
        {
          *(_DWORD *)(*(_QWORD *)&Guid.Data1 + 112LL) = -1;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)&Guid.Data1 + 112LL) = *(_DWORD *)(*v53 + 32);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_76;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v55, &LockHandle);
  v56 = *v247;
  v57 = *(_BYTE *)(v49 + 16);
  if ( (v57 & 2) == 0 )
  {
    goto LABEL_75;
  }
  *(_BYTE *)(v49 + 16) = v57 & 0xFD;
  v58 = *(_QWORD *)v51;
  v59 = *v53;
  if ( *(_QWORD *)(*(_QWORD *)v51 + 8LL) != v51 )
  {
    goto LABEL_249;
  }
  v60 = *(_QWORD **)(v49 + 56);
  if ( *v60 != v51 )
  {
    goto LABEL_249;
  }
  *v60 = v58;
  *(_QWORD *)(v58 + 8) = v60;
  if ( (*(_DWORD *)(v49 + 96) & 1) == 0 )
  {
    goto LABEL_71;
  }
  v153 = v49 + 64;
  if ( v53[4] == v49 + 64 )
  {
    v53[4] = *(_QWORD *)v153;
  }
  v154 = *(_QWORD *)v153;
  if ( *(_QWORD *)(*(_QWORD *)v153 + 8LL) != v153 || (v155 = *(KSPIN_LOCK **)(v49 + 72), *v155 != v153) )
  {
LABEL_249:
    __fastfail(3u);
  }
  *v155 = v154;
  *(_QWORD *)(v154 + 8) = v155;
  *(_DWORD *)(v49 + 96) &= ~1u;
LABEL_71:
  if ( (v56 & 4) == 0 && v59 == v51 )
  {
    if ( (KSPIN_LOCK *)*v53 == v53 )
    {
      *(_DWORD *)(*(_QWORD *)&Guid.Data1 + 112LL) = -1;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)&Guid.Data1 + 112LL) = *(_DWORD *)(*v53 + 32);
    }
  }
LABEL_75:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_76:
  if ( StorEtwLoggingEnabled )
  {
    LockHandle.LockQueue = 0LL;
    IoGetActivityIdIrp(Irp, (LPGUID)&LockHandle);
    if ( byte_1401784B2 < 0 )
    {
      McTemplateK0dud_EtwWriteTransfer(v62, v61, (const GUID *)&LockHandle, v63, 4);
    }
  }
LABEL_79:
  StorUnmapSenseInfo(v49, *(void **)(*(_QWORD *)(v50 + 24) + 8LL));
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    v65 = *(_QWORD *)(v50 + 3608);
    if ( v65 && *(_QWORD *)(v65 + 112) )
    {
LABEL_454:
      RaidReleaseNvmeIceKeyResources(v50, v49);
    }
    else
    {
      v66 = *(_QWORD *)(v50 + 24);
      if ( *(_QWORD *)(v66 + 5680) )
      {
        v67 = *(_DWORD **)(v49 + 792);
        if ( *v67 == 1 && v67[1] == 24 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)(unsigned int)v67[2] << 6)
                                                          + *(_QWORD *)(v66 + 5704)
                                                          + 40));
          v169 = *(_QWORD *)(v49 + 792);
          *(_OWORD *)v169 = 0LL;
          *(_QWORD *)(v169 + 16) = 0LL;
        }
      }
    }
  }
  else
  {
    v124 = *(_QWORD *)(v50 + 24);
    if ( *(_QWORD *)(v124 + 5688) )
    {
      if ( (*(_BYTE *)(v124 + 112) & 0x10) != 0 )
      {
        goto LABEL_454;
      }
      RaidAdapterReleaseCryptoKeyResources(v124, v49);
    }
  }
  if ( BYTE2(v47->SecurityQos) == 40 )
  {
    if ( (*(_BYTE *)(v49 + 16) & 0x40) != 0 )
    {
      v125 = *(_QWORD *)(v49 + 752);
      *(_QWORD *)&Guid.Data1 = 1LL;
      if ( v47 && v125 )
      {
        if ( UseQPCTime )
        {
          PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)&Guid);
        }
        else
        {
          PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        v127 = PerformanceCounter;
        *(_BYTE *)(v125 + 3) = BYTE3(v47->SecurityQos);
        *(_DWORD *)(v125 + 12) = v47[1].SecurityQos;
        if ( ((__int64)v47[1].SecurityQos & 0x40) != 0 )
        {
          *(_DWORD *)(v125 + 16) = HIDWORD(v47[2].AccessState);
        }
        if ( BYTE3(v47->SecurityQos) == 48 )
        {
          *(_DWORD *)(v125 + 64) = v47[1].FullCreateOptions;
        }
        if ( !v47->FullCreateOptions )
        {
          AccessState = (unsigned int)v47[2].AccessState;
          v129 = 0;
          if ( AccessState )
          {
            while ( 1 )
            {
              v130 = *((unsigned int *)&v47[5].SecurityQos + v129);
              if ( (unsigned int)v130 >= 0x80 )
              {
                DesiredAccess = v47->DesiredAccess;
                if ( (unsigned int)v130 <= (unsigned int)DesiredAccess )
                {
                  v132 = (__int64)v47 + v130;
                  if ( *(_DWORD *)((char *)&v47->SecurityQos + v130) == 64 && v130 + 40 <= DesiredAccess )
                  {
                    break;
                  }
                }
              }
              if ( ++v129 >= AccessState )
              {
                goto LABEL_224;
              }
            }
            *(_BYTE *)(v125 + 4) = *(_BYTE *)(v132 + 8);
            *(_QWORD *)(v125 + 32) = *(_QWORD *)(v132 + 16);
            *(_BYTE *)(v125 + 11) = *(_BYTE *)(v132 + 9);
          }
          else
          {
LABEL_224:
            *(_BYTE *)(v125 + 3) = 48;
            *(_DWORD *)(v125 + 64) = -1073741811;
          }
        }
        if ( UseQPCTime )
        {
          v133 = KeQueryPerformanceCounter(0LL);
        }
        else
        {
          v133.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        if ( v133.QuadPart > 0 && v133.QuadPart < v127.QuadPart )
        {
          v64 = v133.QuadPart - v127.QuadPart - 1;
        }
        else
        {
          v64 = v133.QuadPart - v127.QuadPart;
        }
        if ( UseQPCTime )
        {
          v135 = *(LARGE_INTEGER *)&Guid.Data1;
          LOBYTE(v136) = 0;
          if ( *(_QWORD *)&Guid.Data1 && v64 )
          {
            v137 = 1000 * (v64 % *(_QWORD *)&Guid.Data1);
            v64 = v137 / *(_QWORD *)&Guid.Data1 + 1000 * (v64 / *(_QWORD *)&Guid.Data1);
            v134.QuadPart = 10000 * (v137 % *(_QWORD *)&Guid.Data1) % *(_QWORD *)&Guid.Data1;
            v136 = 10000 * (v137 % *(_QWORD *)&Guid.Data1) / *(_QWORD *)&Guid.Data1 + 10000 * v64;
          }
        }
        else
        {
          LOBYTE(v136) = v64;
        }
        if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
        {
          McTemplateK0zx_EtwWriteTransfer(
            v135.QuadPart,
            v134.QuadPart,
            v64,
            L"Translate STORAGE_REQUEST_BLOCK result",
            v136);
        }
      }
      *(_QWORD *)(*(_QWORD *)(v49 + 752) + 48LL) = *(_QWORD *)(v49 + 176);
      *(_QWORD *)(*(_QWORD *)(v49 + 752) + 24LL) = *(_QWORD *)(v49 + 184);
      *(_QWORD *)(*(_QWORD *)(v49 + 752) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v49 + 752) + 40LL) = 0LL;
      Irp->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId = *(_QWORD *)(v49 + 752);
      *(_BYTE *)(v49 + 16) &= ~0x40u;
      *(_QWORD *)(v49 + 752) = 0LL;
    }
    else
    {
      v47[4].SecurityQos = 0LL;
      *(_QWORD *)&v47[2].DesiredAccess = *(_QWORD *)(v49 + 184);
      v47[4].AccessState = 0LL;
      if ( *(_QWORD *)(v49 + 192) )
      {
        if ( ((__int64)v47[1].SecurityQos & 0xC0) == 0xC0 )
        {
          v170 = (unsigned int)v47[2].AccessState;
          v64 = 0LL;
          if ( v170 )
          {
            while ( 1 )
            {
              v217 = *((unsigned int *)&v47[5].SecurityQos + (unsigned int)v64);
              if ( (unsigned int)v217 >= 0x80 )
              {
                v218 = v47->DesiredAccess;
                if ( (unsigned int)v217 <= (unsigned int)v218 )
                {
                  v219 = (__int64)v47 + v217;
                  if ( *(_DWORD *)((char *)&v47->SecurityQos + v217) == 1 && v217 + 24 <= v218 )
                  {
                    break;
                  }
                }
              }
              v64 = (unsigned int)(v64 + 1);
              if ( (unsigned int)v64 >= v170 )
              {
                goto LABEL_128;
              }
            }
            if ( v219 )
            {
              *(_QWORD *)(v219 + 16) = *(_QWORD *)(v49 + 192);
            }
          }
        }
      }
LABEL_128:
      v88 = (int)v47[1].SecurityQos;
      if ( (v88 & 0x2000000) != 0 )
      {
        LODWORD(v47[1].SecurityQos) = v88 & 0xFDFFFFFF;
      }
    }
  }
  else
  {
    v47[2].SecurityQos = *(_SECURITY_QUALITY_OF_SERVICE **)(v49 + 176);
    v47[1].SecurityQos = *(_SECURITY_QUALITY_OF_SERVICE **)(v49 + 184);
    AccessState_high = HIDWORD(v47->AccessState);
    v47[2].AccessState = 0LL;
    *(_QWORD *)&v47[1].DesiredAccess = 0LL;
    if ( (AccessState_high & 0x2000000) != 0 )
    {
      HIDWORD(v47->AccessState) = AccessState_high & 0xFDFFFFFF;
    }
  }
  if ( *(_QWORD *)(v49 + 112) )
  {
    v77 = *(_QWORD *)(v49 + 168);
    if ( *(_BYTE *)(v77 + 2) == 40 )
    {
      v78 = *(_DWORD *)(v77 + 24) >> 6;
    }
    else
    {
      LOBYTE(v78) = *(_BYTE *)(v77 + 12) >> 6;
    }
    v79 = (v78 & 1) == 0;
    if ( RaidVerifierEnabled )
    {
      v80 = *(_MDL **)(v49 + 120);
      if ( v80 )
      {
        MmProtectMdlSystemAddress(v80, 4u);
        MmUnlockPages(*(PMDL *)(v49 + 120));
        IoFreeMdl(*(PMDL *)(v49 + 120));
        *(_QWORD *)(v49 + 120) = 0LL;
      }
    }
    if ( *(_QWORD *)(v49 + 216) != -896LL )
    {
      v81 = *(_QWORD *)(*(_QWORD *)(v49 + 216) + 896LL);
      if ( v81 )
      {
        v82 = *(_QWORD *)(v81 + 8);
        if ( v82 )
        {
          v83 = *(void (__fastcall **)(__int64, _QWORD, bool))(v82 + 96);
          if ( v83 )
          {
            v83(v81, *(_QWORD *)(v49 + 112), v79);
          }
        }
      }
    }
    v84 = *(_QWORD *)(v49 + 152);
    *(_QWORD *)(v49 + 112) = 0LL;
    *(_QWORD *)(v49 + 144) = 0LL;
    if ( v84 )
    {
      if ( *(_QWORD *)(v49 + 216) != -896LL )
      {
        v85 = *(_QWORD *)(*(_QWORD *)(v49 + 216) + 896LL);
        if ( v85 )
        {
          v86 = *(_QWORD *)(v85 + 8);
          if ( v86 )
          {
            v87 = *(void (__fastcall **)(__int64, __int64, _QWORD))(v86 + 96);
            if ( v87 )
            {
              v87(v85, v84, 0LL);
            }
          }
        }
      }
      *(_QWORD *)(v49 + 152) = 0LL;
    }
  }
  v69 = *(_QWORD *)(v49 + 104);
  if ( v69 && (*(_BYTE *)(v49 + 16) & 1) != 0 )
  {
    if ( (*(_BYTE *)(v69 + 10) & 2) != 0 )
    {
      MmUnlockPages((PMDL)v69);
    }
    IoFreeMdl(*(PMDL *)(v49 + 104));
    *(_BYTE *)(v49 + 16) &= ~1u;
    *(_QWORD *)(v49 + 104) = 0LL;
  }
  v70 = *(_MDL **)(v49 + 136);
  if ( v70 )
  {
    MmUnlockPages(v70);
    IoFreeMdl(*(PMDL *)(v49 + 136));
    *(_QWORD *)(v49 + 136) = 0LL;
  }
  v71 = 24LL;
  if ( BYTE2(v47->SecurityQos) != 40 )
  {
    v71 = 12LL;
  }
  if ( (*(_DWORD *)((_BYTE *)&v47->SecurityQos + v71) & 0x4000) == 0 )
  {
    v64 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v72 = *(_DWORD *)(v64 + *(_QWORD *)(v50 + 40));
    while ( (v72 & 1) == 0 )
    {
      v73 = v72;
      v72 = _InterlockedCompareExchange((volatile signed __int32 *)(v64 + *(_QWORD *)(v50 + 40)), v72 - 2, v72);
      if ( v73 == v72 )
      {
        goto LABEL_97;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v50 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v50 + 520), 0, 0);
    }
  }
LABEL_97:
  if ( v240 )
  {
    v33 = v242;
    goto LABEL_99;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    v91 = (__int64)Irp;
    v33 = v242;
    if ( WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v231) = Irp->IoStatus.Status;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x15u,
        (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
        v242,
        Irp,
        v231);
    }
  }
  else
  {
    v91 = (__int64)Irp;
    v33 = v242;
  }
  if ( (qword_140177448 & 0x10) != 0 )
  {
    RaidLogRequestComplete(*(_QWORD *)(v33 + 24), v91, v5);
  }
  v92 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v91 + 141) = -84;
  if ( !v92 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)v91, &Guid);
    v94 = *(_QWORD *)(v91 + 184);
    v95 = *(_BYTE *)v94;
    if ( *(_BYTE *)v94 != 15 )
    {
      if ( v95 == 14 )
      {
        if ( (byte_1401784B2 & 8) != 0 )
        {
          LODWORD(v230) = *(_DWORD *)(v91 + 48);
          McTemplateK0pd_EtwWriteTransfer(v94, &EventNonReadWriteRequestComplete, &Guid, v91, v230);
        }
      }
      else if ( v95 == 27 )
      {
        if ( *(_BYTE *)(v94 + 1) != 7 || *(_DWORD *)(v94 + 8) )
        {
          if ( (byte_1401784B2 & 0x20) != 0 )
          {
            LODWORD(v230) = *(_DWORD *)(v91 + 48);
            McTemplateK0pd_EtwWriteTransfer(v94, &EventPnpRequestComplete, &Guid, v91, v230);
          }
        }
        else if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v156 = *(_DWORD **)(v91 + 56);
          if ( v156 )
          {
            LODWORD(v3) = *v156;
          }
          LODWORD(v231) = *(_DWORD *)(v91 + 48);
          LODWORD(v230) = (_DWORD)v3;
          McTemplateK0pqd_EtwWriteTransfer(v94, v93, &Guid, v91, v230, v231);
        }
      }
      goto LABEL_151;
    }
    if ( byte_1401784B1 < 0 )
    {
      v171 = *(_QWORD *)(v94 + 8);
      v172 = 0;
      v173 = 0;
      v174 = 0;
      v175 = 0;
      v176 = 0;
      v177 = 0;
      if ( *(_BYTE *)(v171 + 2) == 40 )
      {
        v178 = 0LL;
        if ( *(_DWORD *)(v171 + 20) )
        {
          goto LABEL_508;
        }
        v179 = 0;
        v248 = *(_DWORD *)(v171 + 56);
        if ( !v248 )
        {
          goto LABEL_508;
        }
        while ( 1 )
        {
          v220 = *(unsigned int *)(v171 + 4LL * v179 + 120);
          if ( (unsigned int)v220 >= 0x80 )
          {
            v221 = *(unsigned int *)(v171 + 16);
            if ( (unsigned int)v220 < (unsigned int)v221 )
            {
              v222 = (unsigned int)v220;
              v223 = *(_DWORD *)(v220 + v171);
              if ( v223 == 64 )
              {
                if ( v222 + 40 <= v221 )
                {
                  if ( !*(_BYTE *)(v222 + v171 + 10) )
                  {
                    goto LABEL_476;
                  }
LABEL_475:
                  v178 = (unsigned __int8 *)(v222 + v171 + 24);
LABEL_476:
                  v3 = *(_BYTE **)(v222 + v171 + 16);
                  goto LABEL_477;
                }
              }
              else
              {
                v224 = v223 - 65;
                if ( v224 )
                {
                  if ( v224 == 1 && v222 + 40 <= v221 )
                  {
                    if ( *(_DWORD *)(v222 + v171 + 12) )
                    {
                      v178 = (unsigned __int8 *)(v222 + v171 + 32);
                    }
                    v3 = *(_BYTE **)(v222 + v171 + 24);
LABEL_477:
                    v172 = *(_BYTE *)(v222 + v171 + 8);
                    v173 = *(_BYTE *)(v222 + v171 + 9);
LABEL_478:
                    v91 = (__int64)Irp;
                    if ( v178 )
                    {
                      v225 = *v178;
                      goto LABEL_486;
                    }
                    goto LABEL_508;
                  }
                }
                else if ( v222 + 56 <= v221 )
                {
                  if ( *(_BYTE *)(v222 + v171 + 10) )
                  {
                    goto LABEL_475;
                  }
                  goto LABEL_476;
                }
              }
            }
          }
          if ( ++v179 >= v248 )
          {
            goto LABEL_478;
          }
        }
      }
      v225 = *(unsigned __int8 *)(v171 + 72);
      v3 = *(_BYTE **)(v171 + 32);
      v173 = *(_BYTE *)(v171 + 11);
      v172 = *(_BYTE *)(v171 + 4);
      if ( *(_BYTE *)(v171 + 2) )
      {
        goto LABEL_508;
      }
LABEL_486:
      LOBYTE(v225) = v225 - 8;
      if ( (v225 & 0x5D) != 0 )
      {
LABEL_508:
        v33 = v242;
        goto LABEL_151;
      }
      if ( *(_BYTE *)(v171 + 3) == 1 || !v3 || !v173 )
      {
LABEL_504:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v177 )
          {
            v176 = 0;
            v175 = 0;
            v174 = 0;
          }
          LOBYTE(v235) = v176;
          LOBYTE(v234) = v175;
          LOBYTE(v233) = v174;
          LOBYTE(v232) = v172;
          LOBYTE(v231) = *(_BYTE *)(v171 + 3);
          LODWORD(v230) = *(_DWORD *)(v91 + 48);
          McTemplateK0pduuuuup_EtwWriteTransfer(v225, v171, &Guid, v91, v230, v231, v232, v233, v234, v235, v91);
        }
        goto LABEL_508;
      }
      v226 = *v3 & 0x7F;
      if ( v226 == 114 || v226 == 115 )
      {
        v225 = (unsigned __int64)&v3[v173];
        v227 = 0;
        if ( (unsigned __int64)(v3 + 8) <= v225 )
        {
          v175 = v3[2];
          v174 = v3[1] & 0xF;
          v176 = v3[3];
LABEL_502:
          v227 = 1;
        }
      }
      else
      {
        v225 = (unsigned __int64)&v3[v173];
        v227 = 0;
        if ( (unsigned __int64)(v3 + 8) <= v225 )
        {
          v228 = v3 + 13;
          v174 = v3[2] & 0xF;
          v229 = v173;
          if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v173 )
          {
            v229 = (unsigned __int8)v3[7] + 8;
          }
          v225 = (unsigned __int64)&v3[v229];
          if ( (unsigned __int64)v228 <= v225 )
          {
            v175 = v3[12];
          }
          if ( (unsigned __int64)(v3 + 14) > v225 )
          {
            v176 = 0;
          }
          else
          {
            v176 = *v228;
          }
          goto LABEL_502;
        }
      }
      v177 = v227 != 0;
      goto LABEL_504;
    }
  }
LABEL_151:
  IofCompleteRequest((PIRP)v91, 1);
LABEL_99:
  v74 = 1;
LABEL_100:
  result = v245 & 0x1C;
  if ( (v245 & 0x1C) != 0xC && v74 )
  {
    LOBYTE(v64) = 1;
    v90 = StorRemoveIoGatewayItem((__int64)&v250, (__int64)&v249, v64);
    if ( v249 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64 *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v249 + 64) + 32LL) + 712LL))(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v249 + 64) + 32LL) + 704LL),
        v249 - 120,
        &v250,
        0LL);
    }
    if ( v90 )
    {
      RaidAdapterRestartQueues(*(_QWORD *)(v33 + 24), 0);
    }
    return RaidStartNextIoPacket(v33, v244, 0);
  }
  return result;
}
