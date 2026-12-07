/*
 * XREFs of IpNlpSetSessionInfo
 * Callers:
 *     ExitBHMode
 *     InetSetSessionInformationAf
 *     RawSetSockOptEndpoint
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 *     TcpTryToEnterBHMode
 *     UdpSetSockOptEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgWriteAgg
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppAddAllMulticastReference
 *     IppAddPromiscuousReference
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppFindInterfaceByIndex
 *     IppFindMulticastSessionState
 *     IppGetAncillaryDataLength
 *     IppGetCompartment
 *     IppGetInterface
 *     IppGetInterfaceIndexFromSocketOption
 *     IppGetMulticastSessionStateSourceList
 *     IppInspectIsEndpointAdminOrSystem
 *     IppIsAdminRequiredForDscp
 *     IppProcessAddSource
 *     IppProcessBlockSource
 *     IppProcessDropSource
 *     IppProcessJoinRequest
 *     IppProcessLeaveRequest
 *     IppProcessSetMulticastFilter
 *     IppProcessUnblockSource
 *     IppRemoveAllMulticastReference
 *     IppRemovePromiscuousReference
 *     IppSortDestinationAddresses
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     RtlAcquireReadLockAtDpcLevel
 *     WfpAleAuthorizePromiscuousMode
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 a1)
{
  int v1; // eax
  int InterfaceIndexFromSocketOption; // edi
  __int64 *v4; // r13
  __int64 v5; // rcx
  __int64 v6; // rax
  KSPIN_LOCK *v7; // r15
  int v8; // ebx
  char *v9; // r12
  int v10; // r10d
  unsigned int v11; // edx
  unsigned int v12; // eax
  _DWORD *v13; // r9
  __int64 v14; // r8
  volatile signed __int32 *v15; // r13
  __int64 v16; // r12
  unsigned int v17; // ebx
  void *v18; // rcx
  _DWORD *v19; // rax
  __int64 v20; // r8
  const wchar_t *v21; // r9
  int v22; // edi
  _QWORD *v23; // rax
  __int64 v24; // rcx
  size_t v25; // rbx
  unsigned __int64 v26; // r8
  _DWORD *v27; // r14
  const wchar_t *v28; // r9
  size_t v29; // rbx
  int *v30; // r8
  __int64 v31; // rcx
  int v32; // edx
  unsigned int v33; // r9d
  int v34; // eax
  __int16 v35; // cx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v37; // eax
  unsigned __int8 *v38; // rbx
  unsigned int v39; // ebx
  int v40; // eax
  unsigned int v41; // eax
  unsigned __int8 *v42; // rcx
  unsigned int v43; // eax
  SIZE_T v44; // rax
  __int16 v45; // cx
  __int16 v46; // dx
  void *v47; // rbx
  PVOID Pool2; // rax
  unsigned __int16 v49; // r14
  unsigned int *v50; // rax
  _DWORD *v51; // rdx
  int v52; // ecx
  SIZE_T v53; // rax
  __int16 v54; // cx
  PVOID v55; // rax
  unsigned __int16 v56; // r14
  unsigned int *v57; // rax
  _DWORD *v58; // rdx
  int v59; // ecx
  unsigned int *v60; // rax
  int v61; // edx
  unsigned int *InterfaceByIndex; // rbx
  unsigned int *v63; // rcx
  unsigned int *v64; // rax
  int v65; // edx
  unsigned int *v66; // rbx
  unsigned int *v67; // rcx
  unsigned int v68; // eax
  unsigned __int8 *v69; // rcx
  int v70; // eax
  char v71; // bl
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rcx
  __int64 v74; // r8
  __int64 v75; // rax
  int v76; // eax
  __int64 v77; // rax
  __int16 v78; // cx
  int v79; // ecx
  int v80; // ecx
  unsigned int v81; // eax
  __int64 v82; // rbx
  __int64 v83; // r8
  int v84; // eax
  __int64 v85; // r9
  __int64 v86; // rcx
  unsigned int v87; // eax
  __int64 v88; // rbx
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 v91; // rbx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 v94; // rdx
  __int64 v95; // rcx
  unsigned int *v96; // rdx
  __int64 v97; // rbx
  __int64 v98; // r8
  __int64 v99; // rdx
  __int64 v100; // r9
  __int64 v101; // rbx
  __int64 v102; // r8
  __int64 v103; // rdx
  __int64 v104; // r9
  __int64 v105; // rbx
  __int64 v106; // r8
  __int64 v107; // rdx
  __int64 v108; // r9
  unsigned __int8 v109; // r8
  BOOLEAN v110; // al
  unsigned int v111; // ecx
  void *v112; // rbx
  unsigned int *v113; // rcx
  __int64 *v114; // rbx
  int IfIndex; // eax
  unsigned int *v116; // r14
  unsigned int *v117; // rcx
  int v118; // ebx
  unsigned int v119; // ecx
  int v120; // edx
  unsigned __int16 v121; // cx
  int v122; // eax
  int v123; // r14d
  __int64 v124; // rax
  _BYTE *v125; // rcx
  __int64 v126; // r8
  __int64 v127; // rax
  __int64 v128; // rax
  __int16 v129; // cx
  int v130; // r13d
  unsigned __int64 v131; // rdx
  __int64 v132; // rbx
  __int64 v133; // rax
  __int64 v134; // r8
  unsigned int *v135; // rbx
  _QWORD *MulticastSessionState; // rax
  unsigned int v137; // r8d
  unsigned int *v138; // rdx
  unsigned int v139; // eax
  __int64 v140; // r14
  unsigned int v141; // ebx
  __int64 *v142; // r13
  RTL_AVL_TABLE **v143; // r8
  RTL_AVL_TABLE *v144; // rcx
  __int64 AllocateRoutine_low; // r12
  char *v146; // rax
  char *v147; // rdi
  char *v148; // rdx
  RTL_AVL_TABLE *v149; // rcx
  unsigned int v150; // r9d
  int v151; // ecx
  int v152; // edx
  __int64 v153; // r14
  __int64 v154; // rdx
  unsigned int v155; // edx
  unsigned int v156; // ebx
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rcx
  unsigned int v160; // eax
  _DWORD *v161; // rcx
  __int64 v162; // r12
  __int64 v163; // r8
  _QWORD *v164; // rax
  unsigned int v165; // r14d
  __int64 v166; // rbx
  char *v167; // rax
  __int64 v168; // r8
  char *v169; // r12
  unsigned int v170; // r8d
  __int64 v171; // r10
  unsigned __int64 v172; // rdx
  __int16 v173; // cx
  __int64 v174; // rax
  unsigned int v175; // eax
  unsigned __int8 *v176; // rcx
  unsigned int v177; // eax
  __int64 v178; // r12
  unsigned int *Interface; // rax
  unsigned int *v180; // r14
  __int64 v181; // r12
  unsigned int *v182; // rax
  unsigned int *v183; // rcx
  int v184; // eax
  __int64 v185; // rcx
  int v186; // ebx
  unsigned int *v187; // r14
  int *v188; // rbx
  unsigned __int64 v189; // rax
  int v190; // edi
  unsigned __int64 v191; // rcx
  unsigned __int64 v192; // rax
  unsigned int *v193; // rax
  int v194; // eax
  __int64 v195; // rcx
  int v196; // ebx
  __int16 v197; // dx
  bool v198; // zf
  char v199; // cl
  char v200; // cl
  char v201; // al
  int v202; // eax
  __int16 v203; // dx
  char v204; // cl
  int v205; // r9d
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  unsigned int v208; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *Compartment; // [rsp+58h] [rbp-A8h]
  __int64 v210; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v211; // [rsp+68h] [rbp-98h]
  int v212; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v213; // [rsp+70h] [rbp-90h] BYREF
  PVOID v214; // [rsp+78h] [rbp-88h] BYREF
  int v215; // [rsp+80h] [rbp-80h] BYREF
  __int64 v216; // [rsp+88h] [rbp-78h] BYREF
  __int64 v217; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v218; // [rsp+98h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v220; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v221; // [rsp+C8h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v222; // [rsp+E0h] [rbp-20h] BYREF
  PVOID *v223; // [rsp+100h] [rbp+0h]
  __int64 v224; // [rsp+108h] [rbp+8h]
  __int64 *v225; // [rsp+110h] [rbp+10h]
  __int64 v226; // [rsp+118h] [rbp+18h]
  _BYTE *v227; // [rsp+120h] [rbp+20h]
  int v228; // [rsp+128h] [rbp+28h]
  int v229; // [rsp+12Ch] [rbp+2Ch]
  int *v230; // [rsp+130h] [rbp+30h]
  __int64 v231; // [rsp+138h] [rbp+38h]
  int *v232; // [rsp+140h] [rbp+40h]
  __int64 v233; // [rsp+148h] [rbp+48h]
  __int64 *v234; // [rsp+150h] [rbp+50h]
  __int64 v235; // [rsp+158h] [rbp+58h]
  PVOID *v236; // [rsp+160h] [rbp+60h]
  __int64 v237; // [rsp+168h] [rbp+68h]
  unsigned int *v238; // [rsp+170h] [rbp+70h]
  __int64 v239; // [rsp+178h] [rbp+78h]

  v212 = 0;
  v1 = *(_DWORD *)(a1 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 && v1 != 41 && v1 != 65532 )
  {
    InterfaceIndexFromSocketOption = -1073741811;
    goto LABEL_585;
  }
  v4 = *(__int64 **)a1;
  v218 = v4;
  v5 = *v4;
  v210 = *v4;
  if ( !v1 && *(_DWORD *)(v5 + 24) )
  {
    InterfaceIndexFromSocketOption = -1073741811;
    goto LABEL_585;
  }
  v6 = *(_QWORD *)(v5 + 16);
  v7 = *(KSPIN_LOCK **)(a1 + 48);
  v216 = (__int64)v7;
  v8 = *(unsigned __int16 *)(v6 + 6);
  Compartment = (volatile signed __int32 *)IppGetCompartment(v5, a1 + 16);
  if ( !Compartment )
  {
    InterfaceIndexFromSocketOption = -1073741811;
LABEL_585:
    v205 = *(_DWORD *)(a1 + 56);
    if ( v205 == 65532 )
    {
      if ( (unk_14023682D & 2) != 0 )
      {
        LODWORD(Object) = InterfaceIndexFromSocketOption;
        McTemplateK0qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 60),
          (__int64)Object);
      }
    }
    else if ( (unk_14023682D & 2) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        v205,
        *(_DWORD *)(a1 + 60),
        InterfaceIndexFromSocketOption);
    }
    return (unsigned int)InterfaceIndexFromSocketOption;
  }
  InterfaceIndexFromSocketOption = 0;
  v9 = 0LL;
  *(_WORD *)(a1 + 128) = 0;
  v208 = 0;
  KeAcquireInStackQueuedSpinLock(v7 + 14, &LockHandle);
  while ( *((_DWORD *)v7 + 30) )
  {
    ;
  }
  v10 = *(_DWORD *)(a1 + 56);
  v11 = *((_DWORD *)v7 + 11);
  v12 = *(_DWORD *)(a1 + 60);
  v211 = v11;
  if ( v10 != 65532 )
  {
    v13 = (_DWORD *)(v11 >> 8);
    v14 = HIWORD(v11);
    switch ( v12 )
    {
      case 1u:
        v44 = *(unsigned int *)(a1 + 72);
        v45 = 0;
        v46 = 0;
        LOWORD(v212) = 0;
        LOWORD(v213) = 0;
        if ( (_DWORD)v44 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v44, 'gnpI');
          v47 = Pool2;
          if ( !Pool2 )
          {
            if ( unk_140236823 >= 0 )
            {
              goto LABEL_27;
            }
            v21 = L"session state hop by hop options (IPNG)";
            goto LABEL_26;
          }
          memmove(Pool2, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 72));
          v16 = v210;
          InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned int *, int *, unsigned int **))(v210 + 232))(
                                             v47,
                                             *(unsigned int *)(a1 + 72),
                                             &v213,
                                             &v212,
                                             (unsigned int **)v7 + 10);
          if ( InterfaceIndexFromSocketOption < 0 )
          {
            ExFreePoolWithTag(v47, 0);
            goto LABEL_104;
          }
          v45 = v212;
          v46 = v213;
        }
        else
        {
          v16 = v210;
          v47 = 0LL;
        }
        v49 = v45 + *((_WORD *)v7 + 33) + *(_WORD *)(*((_QWORD *)Compartment + 5) + 40LL);
        if ( *(_WORD *)(v16 + 19684) <= v49 )
        {
          goto LABEL_107;
        }
        v50 = (unsigned int *)v7[7];
        v7[7] = (KSPIN_LOCK)v47;
        *((_WORD *)v7 + 26) = v45;
        *((_WORD *)v7 + 32) = v46;
        if ( v50 )
        {
          ExFreePoolWithTag(v50, 0);
        }
        v51 = *(_DWORD **)(a1 + 8);
        if ( v51 )
        {
          v52 = *((unsigned __int16 *)v7 + 26) + *((unsigned __int16 *)v7 + 33);
          *(_BYTE *)(a1 + 129) = 1;
          *(_DWORD *)(a1 + 144) = v52;
          *(_DWORD *)(a1 + 132) = v51[28] - v49;
          *(_DWORD *)(a1 + 136) = *(unsigned __int16 *)(v16 + 19684) - v49;
          *(_WORD *)(a1 + 140) = v49 + **(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)v51 + 8LL) + 48LL);
        }
        v15 = Compartment;
        *(_BYTE *)(a1 + 128) = 1;
        goto LABEL_542;
      case 2u:
        v35 = *(_WORD *)(v4[5] + 4);
        if ( v35 == 6 || v35 == 17 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        LOBYTE(v211) = (**(_DWORD **)(a1 + 64) != 0) | v11 & 0xFE;
        goto LABEL_543;
      case 3u:
      case 0x27u:
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
        }
        if ( !IsEnabledDeviceUsageNoInline && *(_DWORD *)(a1 + 60) == 39 )
        {
          InterfaceIndexFromSocketOption = -1073741637;
          goto LABEL_540;
        }
        v37 = *(_DWORD *)(a1 + 72);
        if ( !v37 )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v38 = *(unsigned __int8 **)(a1 + 64);
        if ( v37 >= 4 )
        {
          v39 = *(_DWORD *)v38;
        }
        else
        {
          v39 = *v38;
        }
        if ( v39 >= 0x100 )
        {
          goto LABEL_539;
        }
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        {
          v40 = Feature_5988_5730__private_featureState & 1;
        }
        else
        {
          v40 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
        }
        if ( !v40 )
        {
          v16 = v210;
          v15 = Compartment;
          *((_BYTE *)v7 + 49) = v39;
          v17 = 0;
          goto LABEL_543;
        }
        if ( (v39 & 3) != 0 )
        {
          goto LABEL_539;
        }
        if ( IppIsAdminRequiredForDscp((unsigned __int8)v39 >> 2)
          && !IppInspectIsEndpointAdminOrSystem(*(_QWORD *)(a1 + 120)) )
        {
          InterfaceIndexFromSocketOption = -1073741790;
          goto LABEL_540;
        }
        v16 = v210;
        v15 = Compartment;
        *((_BYTE *)v7 + 49) = (unsigned __int8)v39 >> 2;
        v17 = 0;
        goto LABEL_543;
      case 4u:
        v41 = *(_DWORD *)(a1 + 72);
        if ( !v41 )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v42 = *(unsigned __int8 **)(a1 + 64);
        if ( v41 >= 4 )
        {
          v43 = *(_DWORD *)v42;
        }
        else
        {
          v43 = *v42;
        }
        if ( v43 == -1 )
        {
          LOWORD(v43) = 255;
        }
        else if ( v43 >= 0x100 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        v17 = 0;
        if ( *((_WORD *)v7 + 21) != (_WORD)v43 )
        {
          *((_WORD *)v7 + 21) = v43;
          *(_BYTE *)(a1 + 128) = 1;
        }
        goto LABEL_543;
      case 9u:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v60 = *(unsigned int **)(a1 + 64);
        v16 = v210;
        v61 = *v60;
        v212 = v61;
        if ( v61 )
        {
          if ( !*(_DWORD *)(v210 + 24) )
          {
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v60, &v212);
            if ( InterfaceIndexFromSocketOption < 0 )
            {
              goto LABEL_104;
            }
            v61 = v212;
          }
          InterfaceByIndex = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, v61);
          if ( !InterfaceByIndex )
          {
            InterfaceIndexFromSocketOption = -1073741275;
            v15 = Compartment;
            goto LABEL_542;
          }
        }
        else
        {
          InterfaceByIndex = 0LL;
        }
        v63 = (unsigned int *)v7[1];
        if ( v63 )
        {
          IppDereferenceInterface(v63);
        }
        v7[1] = (KSPIN_LOCK)InterfaceByIndex;
        v15 = Compartment;
        *((_DWORD *)v7 + 26) = **(_DWORD **)(a1 + 64);
        goto LABEL_542;
      case 0xAu:
        goto LABEL_469;
      case 0xBu:
        goto LABEL_447;
      case 0xCu:
        v16 = v210;
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        {
          goto LABEL_214;
        }
        v81 = *(_DWORD *)(a1 + 72);
        if ( !*(_DWORD *)(v210 + 24) )
        {
          if ( v81 < 8 )
          {
            InterfaceIndexFromSocketOption = -1073741789;
            v15 = Compartment;
            goto LABEL_542;
          }
          v82 = *(_QWORD *)(a1 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                             (__int64)Compartment,
                                             (unsigned int *)(v82 + 4),
                                             &v212);
          if ( InterfaceIndexFromSocketOption >= 0 )
          {
            v84 = IppProcessJoinRequest(
                    (__int64)Compartment,
                    (__int64)v7,
                    v83,
                    v212,
                    (int *)v82,
                    *(_QWORD *)(a1 + 96),
                    *(_QWORD *)(a1 + 104));
LABEL_220:
            InterfaceIndexFromSocketOption = v84;
            v15 = Compartment;
            goto LABEL_542;
          }
          goto LABEL_104;
        }
        if ( v81 >= 0x14 )
        {
          v84 = IppProcessJoinRequest(
                  (__int64)Compartment,
                  (__int64)v7,
                  v14,
                  *(_DWORD *)(*(_QWORD *)(a1 + 64) + 16LL),
                  *(int **)(a1 + 64),
                  *(_QWORD *)(a1 + 96),
                  *(_QWORD *)(a1 + 104));
          goto LABEL_220;
        }
        InterfaceIndexFromSocketOption = -1073741789;
        v15 = Compartment;
        goto LABEL_542;
      case 0xDu:
        v16 = v210;
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        {
          InterfaceIndexFromSocketOption = -1073741811;
          v15 = Compartment;
          goto LABEL_542;
        }
        v87 = *(_DWORD *)(a1 + 72);
        if ( *(_DWORD *)(v210 + 24) )
        {
          if ( v87 >= 0x14 )
          {
            InterfaceIndexFromSocketOption = IppProcessLeaveRequest(
                                               (__int64)Compartment,
                                               (__int64)v7,
                                               *(_DWORD *)(*(_QWORD *)(a1 + 64) + 16LL),
                                               *(int **)(a1 + 64));
          }
          else
          {
            InterfaceIndexFromSocketOption = -1073741789;
          }
          v15 = Compartment;
          goto LABEL_542;
        }
        if ( v87 < 8 )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          v15 = Compartment;
          goto LABEL_542;
        }
        v88 = *(_QWORD *)(a1 + 64);
        InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                           (__int64)Compartment,
                                           (unsigned int *)(v88 + 4),
                                           &v212);
        if ( InterfaceIndexFromSocketOption >= 0 )
        {
          InterfaceIndexFromSocketOption = IppProcessLeaveRequest((__int64)Compartment, (__int64)v7, v212, (int *)v88);
          v15 = Compartment;
          goto LABEL_542;
        }
        goto LABEL_104;
      case 0xEu:
        if ( (v11 & 0x300000) != 0 )
        {
          goto LABEL_539;
        }
        v68 = *(_DWORD *)(a1 + 72);
        if ( !v68 )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v69 = *(unsigned __int8 **)(a1 + 64);
        if ( v68 >= 4 )
        {
          v70 = *(_DWORD *)v69;
        }
        else
        {
          v70 = *v69;
        }
        BYTE1(v211) |= 8u;
        v71 = v11 & 0xFB | (v70 != 0 ? 4 : 0);
        LOBYTE(v211) = v71;
        if ( (unsigned int)dword_14022C448 <= 5
          || (qword_14022C458 & 0x400000000000LL) == 0
          || (qword_14022C460 & 0x400000000000LL) != qword_14022C460 )
        {
          goto LABEL_479;
        }
        v224 = 8LL;
        v223 = &v214;
        v214 = (PVOID)1;
        v225 = &v217;
        v217 = 0x2000000LL;
        v226 = 8LL;
        CurrentProcess = PsGetCurrentProcess(qword_14022C460, 0x400000000000LL, v14, v13);
        ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
        if ( ProcessImageFileName )
        {
          v75 = -1LL;
          do
          {
            ++v75;
          }
          while ( ProcessImageFileName[v75] );
          v76 = v75 + 1;
        }
        else
        {
          ProcessImageFileName = &unk_1401E7888;
          v76 = 1;
        }
        v16 = v210;
        v228 = v76;
        v227 = ProcessImageFileName;
        v229 = 0;
        v215 = *(_DWORD *)(v210 + 24);
        v230 = &v215;
        v232 = &v212;
        v77 = v4[5];
        v231 = 4LL;
        LOBYTE(v212) = (v71 & 4) != 0;
        v233 = 1LL;
        v78 = *(_WORD *)(v77 + 4);
        v234 = (__int64 *)&v213;
        LOWORD(v213) = v78;
        v235 = 2LL;
        tlgWriteAgg((__int64)&dword_14022C448, (unsigned __int8 *)dword_1401FCD21, v74, 8u, (unsigned __int8 *)&v222);
        v15 = Compartment;
        v17 = 0;
        goto LABEL_543;
      case 0xFu:
        if ( v10 | *(_BYTE *)(v4[5] + 14) & 1 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) >= 0xCu )
        {
          v91 = *(_QWORD *)(a1 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                             (__int64)Compartment,
                                             (unsigned int *)(v91 + 8),
                                             &v212);
          if ( InterfaceIndexFromSocketOption >= 0 )
          {
            InterfaceIndexFromSocketOption = IppProcessAddSource(
                                               (__int64)Compartment,
                                               (__int64)v7,
                                               v92,
                                               v212,
                                               (int *)v91,
                                               (unsigned int *)(v91 + 4),
                                               *(_QWORD *)(a1 + 96),
                                               *(_QWORD *)(a1 + 104));
          }
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x10u:
        if ( v10 | *(_BYTE *)(v4[5] + 14) & 1 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) >= 0xCu )
        {
          v97 = *(_QWORD *)(a1 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                             (__int64)Compartment,
                                             (unsigned int *)(v97 + 8),
                                             &v212);
          if ( InterfaceIndexFromSocketOption >= 0 )
          {
            InterfaceIndexFromSocketOption = IppProcessDropSource(
                                               (__int64)Compartment,
                                               (__int64)v7,
                                               v212,
                                               (int *)v97,
                                               (unsigned int *)(v97 + 4));
          }
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x11u:
        if ( v10 | *(_BYTE *)(v4[5] + 14) & 1 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) >= 0xCu )
        {
          v101 = *(_QWORD *)(a1 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                             (__int64)Compartment,
                                             (unsigned int *)(v101 + 8),
                                             &v212);
          if ( InterfaceIndexFromSocketOption >= 0 )
          {
            InterfaceIndexFromSocketOption = IppProcessBlockSource(
                                               (__int64)Compartment,
                                               (__int64)v7,
                                               v212,
                                               (int *)v101,
                                               (unsigned int *)(v101 + 4));
          }
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x12u:
        if ( v10 | *(_BYTE *)(v4[5] + 14) & 1 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) >= 0xCu )
        {
          v105 = *(_QWORD *)(a1 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                             (__int64)Compartment,
                                             (unsigned int *)(v105 + 8),
                                             &v212);
          if ( InterfaceIndexFromSocketOption >= 0 )
          {
            InterfaceIndexFromSocketOption = IppProcessUnblockSource(
                                               (__int64)Compartment,
                                               (__int64)v7,
                                               v212,
                                               (int *)v105,
                                               (unsigned int *)(v105 + 4));
          }
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x13u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v79 = **(_DWORD **)(a1 + 64);
        if ( v79 && (v11 & 0x80000) != 0 )
        {
          InterfaceIndexFromSocketOption = -1073741808;
          goto LABEL_540;
        }
        v16 = v210;
        v15 = Compartment;
        v17 = 0;
        LOBYTE(v211) = v11 & 0xF7 | (v79 != 0 ? 8 : 0);
        goto LABEL_543;
      case 0x15u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        LOBYTE(v211) = v11 & 0xEF | (**(_DWORD **)(a1 + 64) != 0 ? 0x10 : 0);
        goto LABEL_543;
      case 0x16u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        LOBYTE(v211) = v11 & 0x7F | (**(_DWORD **)(a1 + 64) != 0 ? 0x80 : 0);
        goto LABEL_543;
      case 0x17u:
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v33 = **(_DWORD **)(a1 + 64);
        if ( v33 <= 0x1E )
        {
          v34 = 1074791424;
          if ( _bittest(&v34, v33) )
          {
            goto LABEL_59;
          }
        }
        if ( v33 != -1 )
        {
          goto LABEL_539;
        }
        LOBYTE(v33) = 10;
LABEL_59:
        v16 = v210;
        v15 = Compartment;
        *((_BYTE *)v7 + 48) = v33;
        v17 = 0;
        goto LABEL_543;
      case 0x18u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        LOBYTE(v211) = v11 & 0xDF | (**(_DWORD **)(a1 + 64) != 0 ? 0x20 : 0);
        goto LABEL_543;
      case 0x19u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        LOBYTE(v211) = v11 & 0xBF | (**(_DWORD **)(a1 + 64) != 0 ? 0x40 : 0);
        goto LABEL_543;
      case 0x1Cu:
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v18 = (void *)*v7;
        if ( !**(_DWORD **)(a1 + 64) )
        {
          if ( v18 )
          {
            ExFreePoolWithTag(v18, 0);
            *v7 = 0LL;
          }
          v16 = v210;
          v15 = Compartment;
          v17 = 0;
          goto LABEL_543;
        }
        if ( v18 )
        {
          v16 = v210;
          v15 = Compartment;
          v17 = 0;
          goto LABEL_543;
        }
        v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4uLL, 'gnpI');
        if ( v19 )
        {
          v16 = v210;
          v15 = Compartment;
          *v19 = 0;
          v17 = 0;
          *v7 = (KSPIN_LOCK)v19;
          goto LABEL_543;
        }
        if ( unk_140236823 >= 0 )
        {
          goto LABEL_27;
        }
        v21 = L"session state interface list (IPNG)";
        goto LABEL_26;
      case 0x1Du:
        if ( !*v7 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v22 = **(_DWORD **)(a1 + 64);
        v23 = IppFindInterfaceByIndex((__int64)Compartment, v22);
        if ( !v23 )
        {
          goto LABEL_36;
        }
        IppDereferenceInterface(v23);
        v24 = 0LL;
        v25 = *(unsigned int *)*v7;
        if ( !(_DWORD)v25 )
        {
          goto LABEL_40;
        }
        do
        {
          if ( *(_DWORD *)(*v7 + 4 * v24 + 4) == v22 )
          {
            v16 = v210;
            InterfaceIndexFromSocketOption = 0;
            v17 = 0;
            v15 = Compartment;
            goto LABEL_543;
          }
          v24 = (unsigned int)(v24 + 1);
        }
        while ( (_DWORD)v24 != (_DWORD)v25 );
LABEL_40:
        v27 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * (int)v25 + 8, 'gnpI');
        if ( v27 )
        {
          *v27 = v25 + 1;
          v29 = v25;
          memmove(v27 + 1, (const void *)(*v7 + 4), v29 * 4);
          v27[v29 + 1] = v22;
          ExFreePoolWithTag((PVOID)*v7, 0);
          v15 = Compartment;
          InterfaceIndexFromSocketOption = 0;
          v16 = v210;
          v17 = 0;
          *v7 = (KSPIN_LOCK)v27;
          goto LABEL_543;
        }
        if ( unk_140236823 >= 0 )
        {
          goto LABEL_434;
        }
        v28 = L"session state interface list (IPNG)";
        goto LABEL_433;
      case 0x1Eu:
        v30 = (int *)*v7;
        if ( !*v7 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v31 = 0LL;
        v32 = *v30;
        if ( !*v30 )
        {
LABEL_36:
          InterfaceIndexFromSocketOption = -1073741275;
          goto LABEL_540;
        }
        while ( v30[v31 + 1] != **(_DWORD **)(a1 + 64) )
        {
          v31 = (unsigned int)(v31 + 1);
          if ( (_DWORD)v31 == v32 )
          {
            InterfaceIndexFromSocketOption = -1073741275;
            goto LABEL_540;
          }
        }
        *v30 = v32 - 1;
        memmove((void *)(*v7 + 4 + 4 * v31), (const void *)(*v7 + 8 + 4 * v31), 4LL * (unsigned int)(v32 - v31 - 1));
        v16 = v210;
        v15 = Compartment;
        v17 = 0;
        goto LABEL_543;
      case 0x1Fu:
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v64 = *(unsigned int **)(a1 + 64);
        v16 = v210;
        v65 = *v64;
        v212 = v65;
        if ( v65 )
        {
          if ( !*(_DWORD *)(v210 + 24) )
          {
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v64, &v212);
            if ( InterfaceIndexFromSocketOption < 0 )
            {
              goto LABEL_104;
            }
            v65 = v212;
          }
          v66 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, v65);
          if ( !v66 )
          {
            InterfaceIndexFromSocketOption = -1073741275;
            v15 = Compartment;
            goto LABEL_542;
          }
        }
        else
        {
          v66 = 0LL;
        }
        v67 = (unsigned int *)v7[2];
        if ( v67 )
        {
          IppDereferenceInterface(v67);
        }
        v7[2] = (KSPIN_LOCK)v66;
        v15 = Compartment;
        goto LABEL_542;
      case 0x20u:
        v53 = *(unsigned int *)(a1 + 72);
        v54 = 0;
        LOWORD(v213) = 0;
        if ( !(_DWORD)v53 )
        {
          v16 = v210;
          v47 = 0LL;
LABEL_121:
          v56 = v54 + *((_WORD *)v7 + 26) + *(_WORD *)(*((_QWORD *)Compartment + 5) + 40LL);
          if ( *(_WORD *)(v16 + 19684) <= v56 )
          {
LABEL_107:
            InterfaceIndexFromSocketOption = -1073741811;
            ExFreePoolWithTag(v47, 0);
            v15 = Compartment;
          }
          else
          {
            v57 = (unsigned int *)v7[9];
            v7[9] = (KSPIN_LOCK)v47;
            *((_WORD *)v7 + 33) = v54;
            if ( v57 )
            {
              ExFreePoolWithTag(v57, 0);
            }
            v58 = *(_DWORD **)(a1 + 8);
            if ( v58 )
            {
              v59 = *((unsigned __int16 *)v7 + 26) + *((unsigned __int16 *)v7 + 33);
              *(_BYTE *)(a1 + 129) = 1;
              *(_DWORD *)(a1 + 144) = v59;
              *(_DWORD *)(a1 + 132) = v58[28] - v56;
              *(_DWORD *)(a1 + 136) = *(unsigned __int16 *)(v16 + 19684) - v56;
              *(_WORD *)(a1 + 140) = v56 + **(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)v58 + 8LL) + 48LL);
            }
            v15 = Compartment;
            *(_BYTE *)(a1 + 128) = 1;
          }
          goto LABEL_542;
        }
        v55 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v53, 'gnpI');
        v47 = v55;
        if ( v55 )
        {
          memmove(v55, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 72));
          v16 = v210;
          InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned int *, unsigned int **))(v210 + 328))(
                                             v47,
                                             *(unsigned int *)(a1 + 72),
                                             &v213,
                                             (unsigned int **)v7 + 10);
          if ( InterfaceIndexFromSocketOption < 0 )
          {
            ExFreePoolWithTag(v47, 0);
            v15 = Compartment;
            goto LABEL_542;
          }
          v54 = v213;
          goto LABEL_121;
        }
        if ( unk_140236823 < 0 )
        {
          v21 = L"session state routing header (IPNG)";
LABEL_26:
          McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v20, v21);
        }
LABEL_27:
        InterfaceIndexFromSocketOption = -1073741670;
        break;
      case 0x26u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        BYTE1(v211) = BYTE1(v11) & 0xFB | (**(_DWORD **)(a1 + 64) != 0 ? 4 : 0);
        goto LABEL_543;
      case 0x28u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        BYTE1(v211) = BYTE1(v11) & 0xBF | (**(_DWORD **)(a1 + 64) != 0 ? 0x40 : 0);
        goto LABEL_543;
      case 0x29u:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) >= 0x88u )
        {
          v85 = *(_QWORD *)(a1 + 64);
          v86 = 12LL;
          if ( *(_WORD *)(v85 + 8) != 2 )
          {
            v86 = 16LL;
          }
          InterfaceIndexFromSocketOption = IppProcessJoinRequest(
                                             (__int64)Compartment,
                                             (__int64)v7,
                                             v14,
                                             *(_DWORD *)v85,
                                             (int *)(v85 + v86),
                                             *(_QWORD *)(a1 + 96),
                                             *(_QWORD *)(a1 + 104));
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x2Au:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) >= 0x88u )
        {
          v89 = *(_QWORD *)(a1 + 64);
          v90 = 12LL;
          if ( *(_WORD *)(v89 + 8) != 2 )
          {
            v90 = 16LL;
          }
          InterfaceIndexFromSocketOption = IppProcessLeaveRequest(
                                             (__int64)Compartment,
                                             (__int64)v7,
                                             *(_DWORD *)v89,
                                             (int *)(v89 + v90));
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x2Bu:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) >= 0x108u )
        {
          v102 = *(_QWORD *)(a1 + 64);
          v103 = 140LL;
          v104 = 12LL;
          if ( *(_WORD *)(v102 + 136) != 2 )
          {
            v103 = 144LL;
          }
          if ( *(_WORD *)(v102 + 8) != 2 )
          {
            v104 = 16LL;
          }
          InterfaceIndexFromSocketOption = IppProcessBlockSource(
                                             (__int64)Compartment,
                                             (__int64)v7,
                                             *(_DWORD *)v102,
                                             (int *)(v102 + v104),
                                             (unsigned int *)(v102 + v103));
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x2Cu:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) >= 0x108u )
        {
          v106 = *(_QWORD *)(a1 + 64);
          v107 = 140LL;
          v108 = 12LL;
          if ( *(_WORD *)(v106 + 136) != 2 )
          {
            v107 = 144LL;
          }
          if ( *(_WORD *)(v106 + 8) != 2 )
          {
            v108 = 16LL;
          }
          InterfaceIndexFromSocketOption = IppProcessUnblockSource(
                                             (__int64)Compartment,
                                             (__int64)v7,
                                             *(_DWORD *)v106,
                                             (int *)(v106 + v108),
                                             (unsigned int *)(v106 + v107));
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x2Du:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) >= 0x108u )
        {
          v93 = *(_QWORD *)(a1 + 64);
          v94 = 140LL;
          v95 = 12LL;
          if ( *(_WORD *)(v93 + 136) != 2 )
          {
            v94 = 144LL;
          }
          v96 = (unsigned int *)(v93 + v94);
          if ( *(_WORD *)(v93 + 8) != 2 )
          {
            v95 = 16LL;
          }
          InterfaceIndexFromSocketOption = IppProcessAddSource(
                                             (__int64)Compartment,
                                             (__int64)v7,
                                             v14,
                                             *(_DWORD *)v93,
                                             (int *)(v93 + v95),
                                             v96,
                                             *(_QWORD *)(a1 + 96),
                                             *(_QWORD *)(a1 + 104));
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x2Eu:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) >= 0x108u )
        {
          v98 = *(_QWORD *)(a1 + 64);
          v99 = 140LL;
          v100 = 12LL;
          if ( *(_WORD *)(v98 + 136) != 2 )
          {
            v99 = 144LL;
          }
          if ( *(_WORD *)(v98 + 8) != 2 )
          {
            v100 = 16LL;
          }
          InterfaceIndexFromSocketOption = IppProcessDropSource(
                                             (__int64)Compartment,
                                             (__int64)v7,
                                             *(_DWORD *)v98,
                                             (int *)(v98 + v100),
                                             (unsigned int *)(v98 + v99));
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x2Fu:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        BYTE1(v211) = BYTE1(v11) & 0x7F | (**(_DWORD **)(a1 + 64) != 0 ? 0x80 : 0);
        goto LABEL_543;
      case 0x32u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        BYTE2(v211) = (**(_DWORD **)(a1 + 64) != 0) | BYTE2(v11) & 0xFE;
        goto LABEL_543;
      case 0x33u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v80 = **(_DWORD **)(a1 + 64);
        if ( v80 && (v11 & 8) != 0 )
        {
          InterfaceIndexFromSocketOption = -1073741808;
          goto LABEL_540;
        }
        v16 = v210;
        v15 = Compartment;
        v17 = 0;
        BYTE2(v211) = BYTE2(v11) & 0xF7 | (v80 != 0 ? 8 : 0);
        goto LABEL_543;
      case 0x3Cu:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        BYTE2(v211) = BYTE2(v11) & 0xFD | (**(_DWORD **)(a1 + 64) != 0 ? 2 : 0);
        goto LABEL_543;
      case 0x46u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        BYTE2(v211) = BYTE2(v11) & 0xFB | (**(_DWORD **)(a1 + 64) != 0 ? 4 : 0);
        goto LABEL_543;
      case 0x47u:
        if ( (v11 & 0x800) != 0 )
        {
          goto LABEL_539;
        }
        if ( !*(_DWORD *)(a1 + 72) )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v109 = **(_BYTE **)(a1 + 64);
        if ( v109 >= 4u )
        {
          goto LABEL_539;
        }
        if ( ((v109 - 1) & 0xFD) != 0 )
        {
          if ( v109 == 2 )
          {
            LOBYTE(v211) = v211 & 0xFB;
          }
          else
          {
            LOBYTE(v211) = v211 & 0xFB | (2 * (*(_BYTE *)(v4[5] + 14) & 2));
          }
        }
        else
        {
          LOBYTE(v211) = v11 | 4;
        }
        v16 = v210;
        v15 = Compartment;
        v17 = 0;
        BYTE2(v211) = BYTE2(v211) & 0xCF | (16 * (v109 & 3));
        goto LABEL_543;
      case 0x4Au:
        v110 = IoIs32bitProcess(0LL);
        v111 = *(_DWORD *)(a1 + 72);
        if ( v110 )
        {
          if ( v111 < 4 )
          {
            InterfaceIndexFromSocketOption = -1073741789;
            goto LABEL_540;
          }
          v112 = (void *)**(unsigned int **)(a1 + 64);
        }
        else
        {
          if ( v111 < 8 )
          {
            InterfaceIndexFromSocketOption = -1073741789;
            goto LABEL_540;
          }
          v112 = **(void ***)(a1 + 64);
        }
        if ( v112 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v214 = 0LL;
          InterfaceIndexFromSocketOption = ObReferenceObjectByHandle(
                                             v112,
                                             0,
                                             (POBJECT_TYPE)IoFileObjectType,
                                             1,
                                             &v214,
                                             0LL);
          if ( InterfaceIndexFromSocketOption >= 0 )
          {
            v114 = (__int64 *)v214;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v214 + 1)) )
            {
              IfIndex = NetioNrtGetIfIndex(v114[3]);
              if ( IfIndex )
              {
                v116 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, IfIndex);
                if ( v116 )
                {
                  KeAcquireInStackQueuedSpinLock(v7 + 14, &LockHandle);
                  while ( *((_DWORD *)v7 + 30) )
                  {
                    ;
                  }
                  v117 = (unsigned int *)v7[2];
                  if ( v117 )
                  {
                    IppDereferenceInterface(v117);
                  }
                  v7[2] = (KSPIN_LOCK)v116;
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                }
                else
                {
                  InterfaceIndexFromSocketOption = -1073741275;
                }
              }
              else
              {
                InterfaceIndexFromSocketOption = -1073741275;
              }
            }
            else
            {
              InterfaceIndexFromSocketOption = -1073741816;
            }
            ObfDereferenceObject(v114);
          }
          KeAcquireInStackQueuedSpinLock(v7 + 14, &LockHandle);
          while ( *((_DWORD *)v7 + 30) )
          {
            ;
          }
          v15 = Compartment;
          goto LABEL_541;
        }
        v113 = (unsigned int *)v7[2];
        if ( !v113 )
        {
          goto LABEL_479;
        }
        IppDereferenceInterface(v113);
        v16 = v210;
        v15 = Compartment;
        v7[2] = 0LL;
        v17 = 0;
        goto LABEL_543;
      case 0x4Bu:
        if ( *(_WORD *)(v4[5] + 4) != 17 )
        {
          goto LABEL_539;
        }
        v15 = Compartment;
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v17 = 0;
        BYTE2(v211) = BYTE2(v11) & 0xBF | (**(_DWORD **)(a1 + 64) != 0 ? 0x40 : 0);
        goto LABEL_543;
      case 0x4Cu:
        v118 = *((_DWORD *)v7 + 27);
        v16 = v210;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_353;
        }
        v119 = **(_DWORD **)(a1 + 64);
        if ( *(_DWORD *)(v210 + 24) )
        {
          if ( v119 < 0x500 )
          {
            InterfaceIndexFromSocketOption = -1073741811;
            goto LABEL_353;
          }
        }
        else if ( v119 < 0x240 )
        {
          InterfaceIndexFromSocketOption = -1073741811;
          goto LABEL_353;
        }
        *((_DWORD *)v7 + 27) = v119;
        v13 = *(_DWORD **)(a1 + 8);
        if ( v13 && v119 < v13[28] )
        {
          v120 = (unsigned __int16)(*((_WORD *)v7 + 26) + *((_WORD *)v7 + 33));
          v121 = *(_WORD *)(*((_QWORD *)Compartment + 5) + 40LL) + *((_WORD *)v7 + 26) + *((_WORD *)v7 + 33);
          *(_BYTE *)(a1 + 129) = 1;
          v14 = v121;
          v122 = *((_DWORD *)v7 + 27) - v121;
          *(_DWORD *)(a1 + 144) = v120;
          *(_DWORD *)(a1 + 132) = v122;
          *(_DWORD *)(a1 + 136) = *(unsigned __int16 *)(v16 + 19684) - v121;
          *(_WORD *)(a1 + 140) = v121 + **(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)v13 + 8LL) + 48LL);
        }
LABEL_353:
        if ( (unsigned int)dword_14022C448 <= 5
          || (qword_14022C458 & 0x400000000000LL) == 0
          || (qword_14022C460 & 0x400000000000LL) != qword_14022C460 )
        {
          goto LABEL_104;
        }
        v224 = 8LL;
        v223 = (PVOID *)&v210;
        v123 = 1;
        v210 = 1LL;
        v225 = &v216;
        v216 = 0x2000000LL;
        v226 = 8LL;
        v124 = PsGetCurrentProcess(qword_14022C460, 0x400000000000LL, v14, v13);
        v125 = (_BYTE *)PsGetProcessImageFileName(v124);
        if ( v125 )
        {
          v127 = -1LL;
          do
          {
            v198 = v125[++v127] == 0;
          }
          while ( !v198 );
          v123 = v127 + 1;
        }
        else
        {
          v125 = &unk_1401E7888;
        }
        v227 = v125;
        v230 = &v215;
        v212 = *(_DWORD *)(v16 + 24);
        v232 = &v212;
        v234 = &v217;
        LODWORD(v214) = *((_DWORD *)v7 + 27);
        v236 = &v214;
        v128 = v4[5];
        v229 = 0;
        v228 = v123;
        v215 = InterfaceIndexFromSocketOption;
        v231 = 4LL;
        v233 = 4LL;
        LODWORD(v217) = v118;
        v235 = 4LL;
        v237 = 4LL;
        v129 = *(_WORD *)(v128 + 4);
        v238 = &v213;
        LOWORD(v213) = v129;
        v239 = 2LL;
        tlgWriteAgg((__int64)&dword_14022C448, (unsigned __int8 *)dword_1401FCCAD, v126, 0xAu, (unsigned __int8 *)&v222);
        v15 = Compartment;
        goto LABEL_542;
      default:
        goto LABEL_511;
    }
    goto LABEL_540;
  }
  if ( v12 > 0x8800000A )
  {
    if ( v12 > 0x9800000D )
    {
      if ( v12 != -1744830450 )
      {
        if ( v12 == -939524071 )
        {
          if ( *(_DWORD *)(v210 + 24)
            && (v187 = *(unsigned int **)(a1 + 80)) != 0LL
            && (v188 = *(int **)(a1 + 64)) != 0LL
            && (v189 = *(unsigned int *)(a1 + 72), (unsigned int)v189 >= 8)
            && (v190 = *v188, v191 = (16LL * *v188) | 8, v189 >= v191)
            && v190 >= 0
            && (v192 = *(unsigned int *)(a1 + 88), (unsigned int)v192 >= 8)
            && v192 >= v191 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v15 = Compartment;
            InterfaceIndexFromSocketOption = IppSortDestinationAddresses(
                                               (__int64)Compartment,
                                               (__int64)v188,
                                               (unsigned int)v190,
                                               v187);
            KeAcquireInStackQueuedSpinLock(v7 + 14, &LockHandle);
            while ( *((_DWORD *)v7 + 30) )
            {
              ;
            }
            v16 = v210;
            if ( InterfaceIndexFromSocketOption >= 0 )
            {
              v17 = (16 * *v187) | 8;
              goto LABEL_543;
            }
          }
          else
          {
            v15 = Compartment;
            InterfaceIndexFromSocketOption = -1073741811;
            v16 = v210;
          }
          goto LABEL_542;
        }
        goto LABEL_511;
      }
      if ( *(_DWORD *)(a1 + 72) < 8u )
      {
        goto LABEL_539;
      }
      v181 = **(_QWORD **)(a1 + 64);
      if ( (int)v181 > 3 )
      {
        goto LABEL_539;
      }
      v180 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, SHIDWORD(v181));
      if ( !v180 )
      {
LABEL_488:
        v15 = Compartment;
        InterfaceIndexFromSocketOption = -1073741275;
        goto LABEL_541;
      }
    }
    else
    {
      if ( v12 == -1744830451 )
      {
        if ( *(_DWORD *)(a1 + 72) < 8u )
        {
          goto LABEL_539;
        }
        v178 = **(_QWORD **)(a1 + 64);
        if ( (int)v178 > 3 )
        {
          goto LABEL_539;
        }
        Interface = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, SHIDWORD(v178));
LABEL_487:
        v180 = Interface;
        if ( !Interface )
        {
          goto LABEL_488;
        }
        if ( *(_WORD *)(v4[5] + 4) != 257 )
        {
          InterfaceIndexFromSocketOption = -1073741811;
          IppDereferenceInterface(Interface);
          v15 = Compartment;
          goto LABEL_541;
        }
        v182 = (unsigned int *)v7[4];
        if ( v182 && v182 != v180 )
        {
LABEL_531:
          IppDereferenceInterface(v180);
          v15 = Compartment;
          InterfaceIndexFromSocketOption = -1073741811;
          goto LABEL_541;
        }
        InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(a1 + 120), (unsigned __int8)v178);
        v183 = v180;
        if ( InterfaceIndexFromSocketOption >= 0 )
        {
          v184 = IppAddAllMulticastReference(
                   (__int64)v180,
                   (unsigned __int8)v178,
                   *(_QWORD *)(a1 + 96),
                   *(_QWORD *)(a1 + 104));
          v185 = v7[4];
          InterfaceIndexFromSocketOption = v184;
          if ( v185 )
          {
            v186 = IppRemoveAllMulticastReference(
                     v185,
                     *((unsigned __int8 *)v7 + 51),
                     *(_QWORD *)(a1 + 96),
                     *(_QWORD *)(a1 + 104));
            IppDereferenceInterface((PVOID)v7[4]);
            if ( v186 == 259 )
            {
              InterfaceIndexFromSocketOption = 259;
            }
          }
          *((_BYTE *)v7 + 51) = v178;
          if ( (_BYTE)v178 )
          {
            v15 = Compartment;
            v7[4] = (KSPIN_LOCK)v180;
          }
          else
          {
            v7[4] = 0LL;
            IppDereferenceInterface(v180);
            v15 = Compartment;
          }
          goto LABEL_541;
        }
LABEL_502:
        IppDereferenceInterface(v183);
        v15 = Compartment;
        goto LABEL_541;
      }
      if ( v12 != -1744830463 )
      {
        if ( v12 + 1744830462 > 1 )
        {
          goto LABEL_511;
        }
        if ( !*(_DWORD *)(a1 + 72) )
        {
          goto LABEL_539;
        }
        LOBYTE(v178) = **(_BYTE **)(a1 + 64);
        if ( (unsigned __int8)v178 > 3u )
        {
          goto LABEL_539;
        }
        Interface = (unsigned int *)IppGetInterface((__int64)Compartment, (__int64 *)(a1 + 32));
        goto LABEL_487;
      }
      if ( !*(_DWORD *)(a1 + 72) )
      {
        goto LABEL_539;
      }
      LOBYTE(v181) = **(_BYTE **)(a1 + 64);
      if ( (unsigned __int8)v181 > 3u )
      {
        goto LABEL_539;
      }
      v180 = (unsigned int *)IppGetInterface((__int64)Compartment, (__int64 *)(a1 + 32));
      if ( !v180 )
      {
        v15 = Compartment;
        InterfaceIndexFromSocketOption = -1073741275;
        goto LABEL_541;
      }
    }
    if ( *(_WORD *)(v4[5] + 4) != 257 )
    {
      goto LABEL_531;
    }
    v193 = (unsigned int *)v7[3];
    if ( v193 )
    {
      if ( v193 != v180 )
      {
        goto LABEL_531;
      }
    }
    InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(a1 + 120), (unsigned __int8)v181);
    v183 = v180;
    if ( InterfaceIndexFromSocketOption >= 0 )
    {
      v194 = IppAddPromiscuousReference(
               (__int64)v180,
               (unsigned __int8)v181,
               *(_QWORD *)(a1 + 96),
               *(_QWORD *)(a1 + 104));
      v195 = v7[3];
      InterfaceIndexFromSocketOption = v194;
      if ( v195 )
      {
        v196 = IppRemovePromiscuousReference(
                 v195,
                 *((unsigned __int8 *)v7 + 50),
                 *(_QWORD *)(a1 + 96),
                 *(_QWORD *)(a1 + 104));
        IppDereferenceInterface((PVOID)v7[3]);
        if ( v196 == 259 )
        {
          InterfaceIndexFromSocketOption = 259;
        }
      }
      *((_BYTE *)v7 + 50) = v181;
      if ( (_BYTE)v181 )
      {
        v15 = Compartment;
        v7[3] = (KSPIN_LOCK)v180;
      }
      else
      {
        v7[3] = 0LL;
        IppDereferenceInterface(v180);
        v15 = Compartment;
      }
      goto LABEL_541;
    }
    goto LABEL_502;
  }
  if ( v12 != -2013265910 )
  {
    v130 = v8;
    if ( v12 <= 0x8004747E )
    {
      if ( v12 != -2147191682 )
      {
        if ( v12 != 1074033791 )
        {
          if ( v12 == -2147191684 )
          {
            v16 = v210;
            if ( *(_DWORD *)(v210 + 24) )
            {
              InterfaceIndexFromSocketOption = -1073741811;
              v15 = Compartment;
            }
            else
            {
              v15 = Compartment;
              if ( *(_DWORD *)(a1 + 72) >= 0x10u )
              {
                v135 = *(unsigned int **)(a1 + 64);
                InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                                   (__int64)Compartment,
                                                   v135 + 1,
                                                   &v212);
                if ( InterfaceIndexFromSocketOption >= 0 )
                {
                  MulticastSessionState = IppFindMulticastSessionState((__int64)v7, (__int64)Compartment, v135, v212);
                  if ( MulticastSessionState )
                  {
                    v137 = *((_DWORD *)MulticastSessionState + 12);
                    v208 = 4 * v137 + 16;
                    if ( *(_DWORD *)(a1 + 88) < v208 )
                    {
                      InterfaceIndexFromSocketOption = -1073741789;
                      v17 = 4 * v137 + 16;
                      goto LABEL_543;
                    }
                    v138 = *(unsigned int **)(a1 + 80);
                    *v138 = *v135;
                    v138[1] = v135[1];
                    v138[2] = *((_DWORD *)MulticastSessionState + 6);
                    v138[3] = v137;
                    IppGetMulticastSessionStateSourceList((__int64)MulticastSessionState, (__int64)(v138 + 4));
                  }
                  else
                  {
                    InterfaceIndexFromSocketOption = -1073741811;
                  }
                }
              }
              else
              {
                InterfaceIndexFromSocketOption = -1073741811;
              }
            }
            goto LABEL_542;
          }
          if ( v12 == -2147191683 )
          {
            if ( (*(_BYTE *)(v218[5] + 14) & 1) == 0 )
            {
              v131 = *(unsigned int *)(a1 + 72);
              v16 = v210;
              if ( (unsigned int)v131 < 0x10 || *(_DWORD *)(v210 + 24) )
              {
LABEL_214:
                InterfaceIndexFromSocketOption = -1073741811;
                v15 = Compartment;
              }
              else
              {
                v132 = *(_QWORD *)(a1 + 64);
                v133 = *(unsigned int *)(v132 + 12);
                if ( (unsigned int)v133 <= 0x1FFFFFD )
                {
                  if ( v131 >= 4 * v133 + 16 )
                  {
                    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                                       (__int64)Compartment,
                                                       (unsigned int *)(v132 + 4),
                                                       &v212);
                    if ( InterfaceIndexFromSocketOption < 0 )
                    {
LABEL_104:
                      v15 = Compartment;
                    }
                    else
                    {
                      InterfaceIndexFromSocketOption = IppProcessSetMulticastFilter(
                                                         (__int64)Compartment,
                                                         (__int64)v7,
                                                         v134,
                                                         v212,
                                                         (int *)v132,
                                                         *(_DWORD *)(v132 + 8),
                                                         *(_DWORD *)(v132 + 12),
                                                         (void *)(v132 + 16),
                                                         *(_QWORD *)(a1 + 96),
                                                         *(_QWORD *)(a1 + 104));
                      v15 = Compartment;
                    }
                  }
                  else
                  {
                    InterfaceIndexFromSocketOption = -1073741811;
                    v15 = Compartment;
                  }
                }
                else
                {
                  InterfaceIndexFromSocketOption = -1073741670;
                  v15 = Compartment;
                }
              }
              goto LABEL_542;
            }
            goto LABEL_539;
          }
          goto LABEL_511;
        }
        v16 = v210;
        if ( *(_DWORD *)(v210 + 24) )
        {
          InterfaceIndexFromSocketOption = -1073741811;
          v15 = Compartment;
LABEL_542:
          v17 = v208;
          goto LABEL_543;
        }
        v139 = *(_DWORD *)(a1 + 88);
        v140 = *(_QWORD *)(a1 + 80);
        v216 = (__int64)(Compartment + 42);
        v141 = v139;
        LODWORD(v217) = v139;
        v213 = v139;
        LOBYTE(v212) = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel(Compartment + 38);
        v142 = (__int64 *)*((_QWORD *)Compartment + 21);
        if ( *(_QWORD *)v216 != v216 )
        {
          while ( 2 )
          {
            v220 = 0LL;
            *(_QWORD *)&v221 = 0LL;
            _InterlockedIncrement((volatile signed __int32 *)v142 + 52);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v142 + 25) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v142 + 52);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v142 + 25, (PKLOCK_QUEUE_HANDLE)&v220);
              _InterlockedIncrement((volatile signed __int32 *)v142 + 52);
              KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v220);
            }
            v220 = 0LL;
            v221 = 0LL;
LABEL_394:
            v143 = (RTL_AVL_TABLE **)(v142 + 52);
            while ( 1 )
            {
              if ( v142[53] )
              {
                v149 = (RTL_AVL_TABLE *)*((_QWORD *)&v220 + 1);
                if ( !*((_QWORD *)&v220 + 1) )
                {
                  v149 = *v143;
                }
                if ( v149 == (RTL_AVL_TABLE *)v143 )
                {
                  *((_QWORD *)&v220 + 1) = 0LL;
                }
                else
                {
                  *((_QWORD *)&v220 + 1) = v149->BalancedRoot.Parent;
                }
                v148 = 0LL;
                if ( v149 != (RTL_AVL_TABLE *)v143 )
                {
                  v148 = (char *)v149;
                }
              }
              else
              {
                v144 = *v143;
                AllocateRoutine_low = LODWORD((*v143)->AllocateRoutine);
                LODWORD(v214) = (*v143)->FreeRoutine;
                v146 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                 v144,
                                 0LL,
                                 0LL,
                                 1u,
                                 (PVOID *)&v220 + 1,
                                 (PULONG)&v220,
                                 (char *)&v221 - AllocateRoutine_low);
                v147 = v146;
                if ( !v146 )
                {
                  break;
                }
                memmove(&v221, &v146[AllocateRoutine_low], (unsigned int)v214);
                v148 = v147 - 32;
                v143 = (RTL_AVL_TABLE **)(v142 + 52);
              }
              if ( !v148 )
              {
                break;
              }
              if ( *((int *)v148 + 8) >= 3 )
              {
                v150 = v213;
                if ( v213 < 0x4C )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v142 + 52);
                  InterfaceIndexFromSocketOption = -1073741789;
                  v15 = Compartment;
                  _InterlockedDecrement(Compartment + 40);
                  KeLowerIrql(v212);
                  goto LABEL_541;
                }
                *(_OWORD *)v140 = 0LL;
                *(_OWORD *)(v140 + 16) = 0LL;
                *(_OWORD *)(v140 + 32) = 0LL;
                *(_OWORD *)(v140 + 48) = 0LL;
                *(_OWORD *)(v140 + 60) = 0LL;
                *(_WORD *)(v140 + 4) = 2;
                *(_DWORD *)(v140 + 8) = ***((_DWORD ***)v148 - 7);
                *(_WORD *)(v140 + 52) = 2;
                v151 = *((_DWORD *)v148 + 29);
                v152 = 0;
                *(_DWORD *)(v140 + 56) = _byteswap_ulong(~(0xFFFFFFFFuLL >> v151));
                switch ( *(_DWORD *)(*(v142 - 16) + 8) )
                {
                  case 1:
                    *(_DWORD *)v140 = 4;
                    v152 = 4;
                    break;
                  case 2:
                    *(_DWORD *)v140 = 2;
                    v152 = 2;
                    *(_WORD *)(v140 + 28) = 2;
                    *(IN_ADDR *)(v140 + 32) = in4addr_broadcast;
                    break;
                  case 3:
                    *(_DWORD *)v140 = 8;
                    v152 = 8;
                    break;
                }
                if ( (*(_DWORD *)(*(v142 - 16) + 28) & 2) != 0 )
                {
                  v152 |= 0x10u;
                  *(_DWORD *)v140 = v152;
                }
                if ( *((_DWORD *)v142 - 34) )
                {
                  *(_DWORD *)v140 = v152 | 1;
                }
                v140 += 76LL;
                v213 = v150 - 76;
                goto LABEL_394;
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)v142 + 52);
            InterfaceIndexFromSocketOption = 0;
            v142 = (__int64 *)*v142;
            if ( v142 != (__int64 *)v216 )
            {
              continue;
            }
            break;
          }
          v141 = v213;
        }
        v15 = Compartment;
        _InterlockedDecrement(Compartment + 40);
        KeLowerIrql(v212);
        v208 = v217 - v141;
LABEL_541:
        v16 = v210;
        goto LABEL_542;
      }
      if ( (*(_BYTE *)(v218[5] + 14) & 1) == 0 )
      {
        v26 = *(unsigned int *)(a1 + 72);
        if ( (unsigned int)v26 >= 0x90 )
        {
          v153 = *(_QWORD *)(a1 + 64);
          v154 = *(unsigned int *)(v153 + 140);
          if ( (unsigned int)v154 > 0x1FFFFFD )
          {
            v15 = Compartment;
            InterfaceIndexFromSocketOption = -1073741670;
            goto LABEL_541;
          }
          if ( v26 < (v154 << 7) + 144 )
          {
            v15 = Compartment;
            InterfaceIndexFromSocketOption = -1073741811;
            goto LABEL_541;
          }
          if ( !(_DWORD)v154
            || (v9 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v8 * v154), 'gnpI')) != 0LL )
          {
            v155 = *(_DWORD *)(v153 + 140);
            v156 = 0;
            if ( v155 )
            {
              do
              {
                v157 = 148LL;
                v158 = v153 + ((unsigned __int64)v156 << 7);
                if ( *(_WORD *)(v158 + 144) != 2 )
                {
                  v157 = 152LL;
                }
                memmove(&v9[v130 * v156], (const void *)(v158 + v157), (unsigned __int16)v130);
                v155 = *(_DWORD *)(v153 + 140);
                ++v156;
              }
              while ( v156 < v155 );
              v7 = (KSPIN_LOCK *)v216;
            }
            v159 = 12LL;
            v15 = Compartment;
            if ( *(_WORD *)(v153 + 8) != 2 )
            {
              v159 = 16LL;
            }
            InterfaceIndexFromSocketOption = IppProcessSetMulticastFilter(
                                               (__int64)Compartment,
                                               (__int64)v7,
                                               v26,
                                               *(_DWORD *)v153,
                                               (int *)(v153 + v159),
                                               *(_DWORD *)(v153 + 136),
                                               v155,
                                               v9,
                                               *(_QWORD *)(a1 + 96),
                                               *(_QWORD *)(a1 + 104));
            if ( *(_DWORD *)(v153 + 140) )
            {
              ExFreePoolWithTag(v9, 0);
            }
            goto LABEL_541;
          }
          if ( unk_140236823 < 0 )
          {
            v28 = L"session state source list (IPNG)";
LABEL_433:
            McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v26, v28);
          }
LABEL_434:
          v15 = Compartment;
          InterfaceIndexFromSocketOption = -1073741670;
          goto LABEL_541;
        }
      }
      goto LABEL_539;
    }
    if ( v12 == -2147191681 )
    {
      if ( *(_DWORD *)(a1 + 72) >= 0x90u )
      {
        v162 = *(_QWORD *)(a1 + 64);
        v163 = 12LL;
        if ( *(_WORD *)(v162 + 8) != 2 )
        {
          v163 = 16LL;
        }
        v164 = IppFindMulticastSessionState(
                 (__int64)v7,
                 (__int64)Compartment,
                 (const void *)(v162 + v163),
                 *(_DWORD *)v162);
        v216 = (__int64)v164;
        if ( v164 )
        {
          v165 = *((_DWORD *)v164 + 12);
          v17 = (v165 << 7) + 144;
          v208 = v17;
          if ( *(_DWORD *)(a1 + 88) < v17 )
          {
            v15 = Compartment;
            InterfaceIndexFromSocketOption = -1073741789;
            v16 = v210;
            goto LABEL_543;
          }
          v166 = *(_QWORD *)(a1 + 80);
          *(_DWORD *)v166 = *(_DWORD *)v162;
          *(_OWORD *)(v166 + 8) = *(_OWORD *)(v162 + 8);
          *(_OWORD *)(v166 + 24) = *(_OWORD *)(v162 + 24);
          *(_OWORD *)(v166 + 40) = *(_OWORD *)(v162 + 40);
          *(_OWORD *)(v166 + 56) = *(_OWORD *)(v162 + 56);
          *(_OWORD *)(v166 + 72) = *(_OWORD *)(v162 + 72);
          *(_OWORD *)(v166 + 88) = *(_OWORD *)(v162 + 88);
          *(_OWORD *)(v166 + 104) = *(_OWORD *)(v162 + 104);
          *(_OWORD *)(v166 + 120) = *(_OWORD *)(v162 + 120);
          *(_DWORD *)(v166 + 136) = *((_DWORD *)v164 + 6);
          *(_DWORD *)(v166 + 140) = v165;
          v167 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v130 * v165, 'gnpI');
          v169 = v167;
          if ( v167 )
          {
            IppGetMulticastSessionStateSourceList(v216, (__int64)v167);
            v170 = 0;
            if ( v165 )
            {
              v171 = v210;
              do
              {
                v172 = (unsigned __int64)v170 << 7;
                v173 = *(_WORD *)(*(_QWORD *)(v171 + 16) + 4LL);
                v174 = v130 * v170;
                *(_OWORD *)(v172 + v166 + 144) = 0LL;
                *(_OWORD *)(v172 + v166 + 160) = 0LL;
                *(_OWORD *)(v172 + v166 + 176) = 0LL;
                *(_OWORD *)(v172 + v166 + 192) = 0LL;
                *(_OWORD *)(v172 + v166 + 208) = 0LL;
                *(_OWORD *)(v172 + v166 + 224) = 0LL;
                *(_OWORD *)(v172 + v166 + 240) = 0LL;
                *(_OWORD *)(v172 + v166 + 256) = 0LL;
                *(_WORD *)(v166 + v172 + 144) = v173;
                if ( v173 == 2 )
                {
                  *(_DWORD *)(v166 + v172 + 148) = *(_DWORD *)&v169[v174];
                }
                else
                {
                  *(_OWORD *)(v166 + v172 + 152) = *(_OWORD *)&v169[v174];
                }
                ++v170;
              }
              while ( v170 < v165 );
            }
            ExFreePoolWithTag(v169, 0);
            v15 = Compartment;
            goto LABEL_541;
          }
          if ( unk_140236823 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v168,
              L"session state source list (IPNG)");
            v15 = Compartment;
            InterfaceIndexFromSocketOption = -1073741670;
            goto LABEL_541;
          }
          goto LABEL_434;
        }
      }
LABEL_539:
      InterfaceIndexFromSocketOption = -1073741811;
      goto LABEL_540;
    }
    if ( v12 == -2013265911 )
    {
      v4 = v218;
LABEL_447:
      if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
      {
        goto LABEL_539;
      }
      v160 = *(_DWORD *)(a1 + 72);
      if ( !v160 )
      {
        InterfaceIndexFromSocketOption = -1073741789;
LABEL_540:
        v15 = Compartment;
        goto LABEL_541;
      }
      v161 = *(_DWORD **)(a1 + 64);
      v15 = Compartment;
      v16 = v210;
      v17 = 0;
      if ( v160 >= 4 )
      {
        LOBYTE(v211) = v211 & 0xFD | (*v161 != 0 ? 2 : 0);
      }
      else
      {
        LOBYTE(v211) = v211 & 0xFD | (2 * (*(_BYTE *)v161 & 1));
      }
      goto LABEL_543;
    }
LABEL_511:
    InterfaceIndexFromSocketOption = -1073741637;
    goto LABEL_540;
  }
LABEL_469:
  if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
  {
    goto LABEL_539;
  }
  v175 = *(_DWORD *)(a1 + 72);
  if ( !v175 )
  {
    InterfaceIndexFromSocketOption = -1073741789;
    goto LABEL_540;
  }
  v176 = *(unsigned __int8 **)(a1 + 64);
  if ( v175 >= 4 )
  {
    v177 = *(_DWORD *)v176;
  }
  else
  {
    v177 = *v176;
  }
  if ( v177 == -1 )
  {
    v16 = v210;
    *((_WORD *)v7 + 20) = 255;
    v15 = Compartment;
    v17 = 0;
    goto LABEL_543;
  }
  if ( v177 >= 0x100 )
  {
    goto LABEL_539;
  }
  *((_WORD *)v7 + 20) = v177;
LABEL_479:
  v16 = v210;
  v15 = Compartment;
  v17 = 0;
LABEL_543:
  *((_DWORD *)v7 + 11) = v211;
  v197 = *(_WORD *)(v218[5] + 4);
  if ( v197 == 6 )
  {
    if ( v7[7] || v7[9] || (*((_BYTE *)v7 + 44) & 1) != 0 )
    {
      goto LABEL_557;
    }
    v198 = (*((_BYTE *)v7 + 45) & 3) == 0;
  }
  else
  {
    if ( v197 != 17 || v7[2] || (*((_BYTE *)v7 + 44) & 1) != 0 || (*((_BYTE *)v7 + 45) & 2) != 0 || v7[7] )
    {
      goto LABEL_557;
    }
    v198 = v7[9] == 0;
  }
  if ( !v198 || !*((_WORD *)v7 + 21) )
  {
LABEL_557:
    v199 = 0;
    goto LABEL_558;
  }
  v199 = 16;
LABEL_558:
  v200 = BYTE1(v211) & 0xEF | v199;
  if ( v197 != 17
    || v7[3]
    || v7[4]
    || v7[7]
    || v7[9]
    || (*((_BYTE *)v7 + 44) & 1) != 0
    || (*((_BYTE *)v7 + 45) & 2) != 0
    || !*((_WORD *)v7 + 20) )
  {
    v201 = 0;
  }
  else
  {
    v201 = 32;
  }
  BYTE1(v211) = v200 & 0xDF | v201;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    v202 = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    v202 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  v203 = *(_WORD *)(v218[5] + 4);
  if ( v202 )
  {
    if ( v203 != 17 || (*((_BYTE *)v7 + 45) & 0x44) != 0 || (*((_BYTE *)v7 + 46) & 6) != 0 )
    {
      BYTE2(v211) &= ~0x80u;
    }
    else
    {
      BYTE2(v211) = BYTE2(v211) & 0x7F | 0x80;
    }
  }
  else
  {
    if ( v203 != 17
      || (*((_BYTE *)v7 + 44) & 0x10) != 0
      || (*((_BYTE *)v7 + 45) & 0x44) != 0
      || (*((_BYTE *)v7 + 46) & 6) != 0 )
    {
      v204 = 0;
    }
    else
    {
      v204 = 0x80;
    }
    BYTE2(v211) = BYTE2(v211) & 0x7F | v204;
  }
  *((_DWORD *)v7 + 11) = v211;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v16, (__int64)v7, 0LL, 0, (unsigned int *)(a1 + 112));
  IppGetAncillaryDataLength(v16, (__int64)v7, 0LL, 1, (unsigned int *)(a1 + 116));
  *(_DWORD *)(a1 + 88) = v17;
  IppDereferenceCompartment((PVOID)v15);
  if ( InterfaceIndexFromSocketOption < 0 )
  {
    goto LABEL_585;
  }
  return (unsigned int)InterfaceIndexFromSocketOption;
}
