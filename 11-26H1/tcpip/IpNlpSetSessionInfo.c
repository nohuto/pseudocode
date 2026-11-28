/*
 * XREFs of IpNlpSetSessionInfo @ 0x1400E45A0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x14008443C (TcpSetSockOptListener.c)
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1400E22FC (TcpTryToEnterBHMode.c)
 *     ExitBHMode @ 0x1400E3B10 (ExitBHMode.c)
 *     RawSetSockOptEndpoint @ 0x1400E3DF8 (RawSetSockOptEndpoint.c)
 *     InetSetSessionInformationAf @ 0x1400E4440 (InetSetSessionInformationAf.c)
 * Callees:
 *     IppProcessJoinRequest @ 0x14001F9AC (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x14001FF18 (IppFindMulticastSessionState.c)
 *     IppGetInterface @ 0x1400208A8 (IppGetInterface.c)
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppGetMulticastSessionStateSourceList @ 0x140021208 (IppGetMulticastSessionStateSourceList.c)
 *     IppAddPromiscuousReference @ 0x140021CA0 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x140021D48 (IppRemovePromiscuousReference.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     _tlgWriteAgg @ 0x14007F5E0 (_tlgWriteAgg.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1400984E4 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppGetCompartment @ 0x1400B5B30 (IppGetCompartment.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppSortDestinationAddresses @ 0x1400D9E50 (IppSortDestinationAddresses.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1400EB944 (WfpAleAuthorizePromiscuousMode.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppGetAncillaryDataLength @ 0x14010AF70 (IppGetAncillaryDataLength.c)
 *     IppProcessLeaveRequest @ 0x140127184 (IppProcessLeaveRequest.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     IppProcessSetMulticastFilter @ 0x140139E3C (IppProcessSetMulticastFilter.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     IppInspectIsEndpointAdminOrSystem @ 0x140171DF0 (IppInspectIsEndpointAdminOrSystem.c)
 *     IppAddAllMulticastReference @ 0x140188F04 (IppAddAllMulticastReference.c)
 *     IppRemoveAllMulticastReference @ 0x140189E18 (IppRemoveAllMulticastReference.c)
 *     IppIsAdminRequiredForDscp @ 0x14018CD58 (IppIsAdminRequiredForDscp.c)
 *     IppProcessAddSource @ 0x14018D95C (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x14018DA94 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x14018DB68 (IppProcessDropSource.c)
 *     IppProcessUnblockSource @ 0x14018DC38 (IppProcessUnblockSource.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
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
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r8
  int v12; // r10d
  __int64 v13; // rdx
  unsigned int v14; // eax
  _DWORD *v15; // r9
  volatile signed __int32 *v16; // r13
  __int64 v17; // r12
  unsigned int v18; // ebx
  _DWORD *v19; // rax
  const wchar_t *v20; // r9
  int v21; // edi
  _QWORD *v22; // rax
  size_t v23; // rbx
  _DWORD *v24; // r14
  const wchar_t *v25; // r9
  size_t v26; // rbx
  int v27; // edx
  unsigned int v28; // r9d
  int v29; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v31; // eax
  unsigned __int8 *v32; // rbx
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // eax
  unsigned __int8 *v36; // rcx
  unsigned int v37; // eax
  __int64 v38; // rax
  __int16 v39; // dx
  void *v40; // rbx
  void *Pool2; // rax
  unsigned __int16 v42; // r14
  unsigned int *v43; // rax
  _DWORD *v44; // rdx
  int v45; // ecx
  __int64 v46; // rax
  void *v47; // rax
  unsigned __int16 v48; // r14
  unsigned int *v49; // rax
  _DWORD *v50; // rdx
  int v51; // ecx
  unsigned int *v52; // rax
  int v53; // edx
  unsigned int *InterfaceByIndex; // rbx
  unsigned int *v55; // rcx
  unsigned int *v56; // rax
  int v57; // edx
  unsigned int *v58; // rbx
  unsigned int v59; // eax
  int v60; // eax
  char v61; // bl
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rcx
  __int64 v64; // r8
  __int64 v65; // rax
  int v66; // eax
  __int64 v67; // rax
  __int16 v68; // cx
  _DWORD *v69; // rax
  _DWORD *v70; // rax
  _DWORD *v71; // rax
  _DWORD *v72; // rax
  _DWORD *v73; // rax
  _DWORD *v74; // rax
  _DWORD *v75; // rax
  _DWORD *v76; // rax
  unsigned int v77; // eax
  __int64 v78; // rbx
  int v79; // eax
  __int64 v80; // r9
  __int64 v81; // rcx
  unsigned int v82; // eax
  __int64 v83; // rbx
  unsigned int *v84; // r8
  __int64 v85; // r9
  __int64 v86; // rbx
  __int64 v87; // r9
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rbx
  __int64 v92; // r8
  __int64 v93; // rdx
  int v94; // r9d
  __int64 v95; // rbx
  __int64 v96; // r8
  __int64 v97; // rdx
  int v98; // r9d
  __int64 v99; // rbx
  __int64 v100; // r8
  __int64 v101; // rdx
  int v102; // r9d
  BOOLEAN v103; // al
  void *v104; // rbx
  _QWORD *v105; // rbx
  int IfIndex; // eax
  unsigned int *v107; // r14
  unsigned int *v108; // rcx
  _DWORD *v109; // rax
  _DWORD *v110; // rax
  int v111; // ebx
  int v112; // edx
  unsigned __int16 v113; // cx
  int v114; // eax
  int v115; // r14d
  __int64 v116; // rax
  _BYTE *v117; // rcx
  __int64 v118; // r8
  __int64 v119; // rax
  __int64 v120; // rax
  __int16 v121; // cx
  int v122; // r13d
  unsigned __int64 v123; // rdx
  __int64 v124; // rbx
  __int64 v125; // rax
  unsigned int *v126; // rbx
  _QWORD *MulticastSessionState; // rax
  unsigned int *v128; // rdx
  unsigned int v129; // eax
  __int64 v130; // r14
  unsigned int v131; // ebx
  __int64 *v132; // r13
  _RTL_AVL_TABLE **v133; // r8
  _RTL_AVL_TABLE *v134; // rcx
  __int64 AllocateRoutine_low; // r12
  char *v136; // rax
  char *v137; // rdi
  char *v138; // rdx
  _RTL_AVL_TABLE *v139; // rcx
  unsigned int v140; // r9d
  int v141; // ecx
  int v142; // edx
  __int64 v143; // r14
  __int64 v144; // rdx
  unsigned int v145; // edx
  unsigned int v146; // ebx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rcx
  unsigned int v150; // eax
  __int64 v151; // r12
  __int64 v152; // r8
  _QWORD *v153; // rax
  unsigned int v154; // r14d
  __int64 v155; // rbx
  __int64 v156; // rax
  char *v157; // r12
  unsigned int v158; // r8d
  __int64 v159; // r10
  unsigned __int64 v160; // rdx
  __int16 v161; // cx
  __int64 v162; // rax
  unsigned int v163; // eax
  unsigned __int8 *v164; // rcx
  unsigned int v165; // eax
  __int64 v166; // r12
  unsigned int *Interface; // rax
  unsigned int *v168; // r14
  __int64 v169; // r12
  unsigned int *v170; // rax
  unsigned int *v171; // rcx
  int v172; // eax
  int v173; // ebx
  unsigned int *v174; // r14
  int *v175; // rbx
  unsigned __int64 v176; // rax
  int v177; // edi
  unsigned __int64 v178; // rax
  unsigned int *v179; // rax
  int v180; // eax
  int v181; // ebx
  __int64 v182; // rdx
  bool v183; // zf
  char v184; // cl
  char v185; // cl
  char v186; // al
  int v187; // eax
  __int16 v188; // dx
  char v189; // cl
  int v190; // r9d
  int v191; // r9d
  unsigned int v193; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *Compartment; // [rsp+58h] [rbp-A8h]
  __int64 v195; // [rsp+60h] [rbp-A0h] BYREF
  int v196; // [rsp+68h] [rbp-98h]
  int v197; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v198; // [rsp+70h] [rbp-90h] BYREF
  PVOID Object; // [rsp+78h] [rbp-88h] BYREF
  int v200; // [rsp+80h] [rbp-80h] BYREF
  __int64 v201; // [rsp+88h] [rbp-78h] BYREF
  __int64 v202; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v203; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v205; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v206; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v207[32]; // [rsp+E0h] [rbp-20h] BYREF
  PVOID *p_Object; // [rsp+100h] [rbp+0h]
  __int64 v209; // [rsp+108h] [rbp+8h]
  __int64 *v210; // [rsp+110h] [rbp+10h]
  __int64 v211; // [rsp+118h] [rbp+18h]
  _BYTE *v212; // [rsp+120h] [rbp+20h]
  int v213; // [rsp+128h] [rbp+28h]
  int v214; // [rsp+12Ch] [rbp+2Ch]
  int *v215; // [rsp+130h] [rbp+30h]
  __int64 v216; // [rsp+138h] [rbp+38h]
  int *v217; // [rsp+140h] [rbp+40h]
  __int64 v218; // [rsp+148h] [rbp+48h]
  __int64 *v219; // [rsp+150h] [rbp+50h]
  __int64 v220; // [rsp+158h] [rbp+58h]
  PVOID *v221; // [rsp+160h] [rbp+60h]
  __int64 v222; // [rsp+168h] [rbp+68h]
  unsigned int *v223; // [rsp+170h] [rbp+70h]
  __int64 v224; // [rsp+178h] [rbp+78h]

  v197 = 0;
  v1 = *(_DWORD *)(a1 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 && v1 != 41 && v1 != 65532 )
  {
    InterfaceIndexFromSocketOption = -1073741811;
    goto LABEL_585;
  }
  v4 = *(__int64 **)a1;
  v203 = v4;
  v5 = *v4;
  v195 = *v4;
  if ( !v1 && *(_DWORD *)(v5 + 24) )
  {
    InterfaceIndexFromSocketOption = -1073741811;
    goto LABEL_585;
  }
  v6 = *(_QWORD *)(v5 + 16);
  v7 = *(KSPIN_LOCK **)(a1 + 48);
  v201 = (__int64)v7;
  v8 = *(unsigned __int16 *)(v6 + 6);
  Compartment = (volatile signed __int32 *)IppGetCompartment(v5, a1 + 16);
  if ( !Compartment )
  {
    InterfaceIndexFromSocketOption = -1073741811;
LABEL_585:
    v191 = *(_DWORD *)(a1 + 56);
    if ( v191 == 65532 )
    {
      if ( (byte_14023682D & 2) != 0 )
        McTemplateK0qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(unsigned int *)(a1 + 60),
          InterfaceIndexFromSocketOption);
    }
    else if ( (byte_14023682D & 2) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v191,
        *(_DWORD *)(a1 + 60),
        InterfaceIndexFromSocketOption);
    }
    return (unsigned int)InterfaceIndexFromSocketOption;
  }
  InterfaceIndexFromSocketOption = 0;
  v9 = 0LL;
  *(_WORD *)(a1 + 128) = 0;
  v193 = 0;
  KeAcquireInStackQueuedSpinLock(v7 + 14, &LockHandle);
  while ( *((_DWORD *)v7 + 30) )
    ;
  v12 = *(_DWORD *)(a1 + 56);
  v13 = *((unsigned int *)v7 + 11);
  v14 = *(_DWORD *)(a1 + 60);
  v196 = *((_DWORD *)v7 + 11);
  if ( v12 != 65532 )
  {
    v15 = (_DWORD *)((unsigned int)v13 >> 8);
    v11 = WORD1(v13);
    switch ( v14 )
    {
      case 1u:
        v38 = *(unsigned int *)(a1 + 72);
        v10 = 0LL;
        v39 = 0;
        LOWORD(v197) = 0;
        LOWORD(v198) = 0;
        if ( (_DWORD)v38 )
        {
          Pool2 = (void *)ExAllocatePool2(66LL, v38, 1735290953LL);
          v40 = Pool2;
          if ( !Pool2 )
          {
            if ( byte_140236823 >= 0 )
              goto LABEL_27;
            v20 = L"session state hop by hop options (IPNG)";
            goto LABEL_26;
          }
          memmove(Pool2, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 72));
          v17 = v195;
          InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned int *, int *, unsigned int **))(v195 + 232))(
                                             v40,
                                             *(unsigned int *)(a1 + 72),
                                             &v198,
                                             &v197,
                                             (unsigned int **)v7 + 10);
          if ( InterfaceIndexFromSocketOption < 0 )
          {
            ExFreePoolWithTag(v40, 0);
            goto LABEL_104;
          }
          v10 = (unsigned __int16)v197;
          v39 = v198;
        }
        else
        {
          v17 = v195;
          v40 = 0LL;
        }
        v42 = v10 + *((_WORD *)v7 + 33) + *(_WORD *)(*((_QWORD *)Compartment + 5) + 40LL);
        if ( *(_WORD *)(v17 + 19684) <= v42 )
          goto LABEL_107;
        v43 = (unsigned int *)v7[7];
        v7[7] = (KSPIN_LOCK)v40;
        *((_WORD *)v7 + 26) = v10;
        *((_WORD *)v7 + 32) = v39;
        if ( v43 )
          ExFreePoolWithTag(v43, 0);
        v44 = *(_DWORD **)(a1 + 8);
        if ( v44 )
        {
          v45 = *((unsigned __int16 *)v7 + 26) + *((unsigned __int16 *)v7 + 33);
          *(_BYTE *)(a1 + 129) = 1;
          *(_DWORD *)(a1 + 144) = v45;
          *(_DWORD *)(a1 + 132) = v44[28] - v42;
          *(_DWORD *)(a1 + 136) = *(unsigned __int16 *)(v17 + 19684) - v42;
          v10 = **(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)v44 + 8LL) + 48LL);
          LOWORD(v10) = v42 + v10;
          *(_WORD *)(a1 + 140) = v10;
        }
        v16 = Compartment;
        *(_BYTE *)(a1 + 128) = 1;
        goto LABEL_542;
      case 2u:
        v10 = *(unsigned __int16 *)(v4[5] + 4);
        if ( (_WORD)v10 == 6 || (_WORD)v10 == 17 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v18 = 0;
        LOBYTE(v196) = (**(_DWORD **)(a1 + 64) != 0) | v13 & 0xFE;
        goto LABEL_543;
      case 3u:
      case 0x27u:
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v10, v13, v11);
        if ( !IsEnabledDeviceUsageNoInline && *(_DWORD *)(a1 + 60) == 39 )
        {
          InterfaceIndexFromSocketOption = -1073741637;
          goto LABEL_540;
        }
        v31 = *(_DWORD *)(a1 + 72);
        if ( !v31 )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v32 = *(unsigned __int8 **)(a1 + 64);
        if ( v31 >= 4 )
          v33 = *(_DWORD *)v32;
        else
          v33 = *v32;
        if ( v33 >= 0x100 )
          goto LABEL_539;
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          v34 = Feature_5988_5730__private_featureState & 1;
        else
          v34 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v10, v13, v11);
        if ( !v34 )
        {
          LODWORD(v17) = v195;
          v16 = Compartment;
          *((_BYTE *)v7 + 49) = v33;
          v18 = 0;
          goto LABEL_543;
        }
        if ( (v33 & 3) != 0 )
          goto LABEL_539;
        if ( (unsigned __int8)IppIsAdminRequiredForDscp((unsigned __int8)v33 >> 2)
          && !(unsigned __int8)IppInspectIsEndpointAdminOrSystem(*(_QWORD *)(a1 + 120)) )
        {
          InterfaceIndexFromSocketOption = -1073741790;
          goto LABEL_540;
        }
        LODWORD(v17) = v195;
        v16 = Compartment;
        *((_BYTE *)v7 + 49) = (unsigned __int8)v33 >> 2;
        v18 = 0;
        goto LABEL_543;
      case 4u:
        v35 = *(_DWORD *)(a1 + 72);
        if ( !v35 )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v36 = *(unsigned __int8 **)(a1 + 64);
        if ( v35 >= 4 )
          v37 = *(_DWORD *)v36;
        else
          v37 = *v36;
        v10 = 0xFFFFFFFFLL;
        if ( v37 == -1 )
        {
          LOWORD(v37) = 255;
        }
        else if ( v37 >= 0x100 )
        {
          goto LABEL_539;
        }
        v16 = Compartment;
        LODWORD(v17) = v195;
        v18 = 0;
        if ( *((_WORD *)v7 + 21) != (_WORD)v37 )
        {
          *((_WORD *)v7 + 21) = v37;
          *(_BYTE *)(a1 + 128) = 1;
        }
        goto LABEL_543;
      case 9u:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v52 = *(unsigned int **)(a1 + 64);
        LODWORD(v17) = v195;
        v53 = *v52;
        v197 = v53;
        if ( v53 )
        {
          if ( !*(_DWORD *)(v195 + 24) )
          {
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v52, &v197);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_104;
            v53 = v197;
          }
          InterfaceByIndex = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, v53);
          if ( !InterfaceByIndex )
          {
            InterfaceIndexFromSocketOption = -1073741275;
            v16 = Compartment;
            goto LABEL_542;
          }
        }
        else
        {
          InterfaceByIndex = 0LL;
        }
        v55 = (unsigned int *)v7[1];
        if ( v55 )
          IppDereferenceInterface(v55);
        v7[1] = (KSPIN_LOCK)InterfaceByIndex;
        v16 = Compartment;
        v10 = **(unsigned int **)(a1 + 64);
        *((_DWORD *)v7 + 26) = v10;
        goto LABEL_542;
      case 0xAu:
        goto LABEL_469;
      case 0xBu:
        goto LABEL_447;
      case 0xCu:
        LODWORD(v17) = v195;
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
          goto LABEL_214;
        v77 = *(_DWORD *)(a1 + 72);
        if ( !*(_DWORD *)(v195 + 24) )
        {
          if ( v77 < 8 )
          {
            InterfaceIndexFromSocketOption = -1073741789;
            v16 = Compartment;
            goto LABEL_542;
          }
          v78 = *(_QWORD *)(a1 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                             (__int64)Compartment,
                                             (unsigned int *)(v78 + 4),
                                             &v197);
          if ( InterfaceIndexFromSocketOption >= 0 )
          {
            v79 = IppProcessJoinRequest(
                    (__int64)Compartment,
                    (__int64)v7,
                    v11,
                    v197,
                    (int *)v78,
                    *(_QWORD *)(a1 + 96),
                    *(_QWORD *)(a1 + 104));
LABEL_220:
            InterfaceIndexFromSocketOption = v79;
            v16 = Compartment;
            goto LABEL_542;
          }
          goto LABEL_104;
        }
        if ( v77 >= 0x14 )
        {
          v79 = IppProcessJoinRequest(
                  (__int64)Compartment,
                  (__int64)v7,
                  v11,
                  *(_DWORD *)(*(_QWORD *)(a1 + 64) + 16LL),
                  *(int **)(a1 + 64),
                  *(_QWORD *)(a1 + 96),
                  *(_QWORD *)(a1 + 104));
          goto LABEL_220;
        }
        InterfaceIndexFromSocketOption = -1073741789;
        v16 = Compartment;
        goto LABEL_542;
      case 0xDu:
        LODWORD(v17) = v195;
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        {
          InterfaceIndexFromSocketOption = -1073741811;
          v16 = Compartment;
          goto LABEL_542;
        }
        v82 = *(_DWORD *)(a1 + 72);
        if ( *(_DWORD *)(v195 + 24) )
        {
          if ( v82 >= 0x14 )
            InterfaceIndexFromSocketOption = IppProcessLeaveRequest(
                                               Compartment,
                                               v7,
                                               *(unsigned int *)(*(_QWORD *)(a1 + 64) + 16LL),
                                               *(_QWORD *)(a1 + 64));
          else
            InterfaceIndexFromSocketOption = -1073741789;
          v16 = Compartment;
          goto LABEL_542;
        }
        if ( v82 < 8 )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          v16 = Compartment;
          goto LABEL_542;
        }
        v83 = *(_QWORD *)(a1 + 64);
        InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                           (__int64)Compartment,
                                           (unsigned int *)(v83 + 4),
                                           &v197);
        if ( InterfaceIndexFromSocketOption >= 0 )
        {
          InterfaceIndexFromSocketOption = IppProcessLeaveRequest(Compartment, v7, (unsigned int)v197, v83);
          v16 = Compartment;
          goto LABEL_542;
        }
        goto LABEL_104;
      case 0xEu:
        if ( (v13 & 0x300000) != 0 )
          goto LABEL_539;
        v59 = *(_DWORD *)(a1 + 72);
        if ( !v59 )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v10 = *(_QWORD *)(a1 + 64);
        if ( v59 >= 4 )
          v60 = *(_DWORD *)v10;
        else
          v60 = *(unsigned __int8 *)v10;
        BYTE1(v196) |= 8u;
        v61 = v13 & 0xFB | (v60 != 0 ? 4 : 0);
        LOBYTE(v196) = v61;
        if ( (unsigned int)dword_14022C448 <= 5 )
          goto LABEL_479;
        if ( (qword_14022C458 & 0x400000000000LL) == 0 )
          goto LABEL_479;
        v10 = qword_14022C460;
        if ( (qword_14022C460 & 0x400000000000LL) != qword_14022C460 )
          goto LABEL_479;
        v209 = 8LL;
        p_Object = &Object;
        Object = (PVOID)1;
        v210 = &v202;
        v202 = 0x2000000LL;
        v211 = 8LL;
        CurrentProcess = PsGetCurrentProcess(qword_14022C460, 0x400000000000LL, v11, v15);
        ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
        if ( ProcessImageFileName )
        {
          v65 = -1LL;
          do
            ++v65;
          while ( ProcessImageFileName[v65] );
          v66 = v65 + 1;
        }
        else
        {
          ProcessImageFileName = &unk_1401E7888;
          v66 = 1;
        }
        LODWORD(v17) = v195;
        v213 = v66;
        v212 = ProcessImageFileName;
        v214 = 0;
        v200 = *(_DWORD *)(v195 + 24);
        v215 = &v200;
        v217 = &v197;
        v67 = v4[5];
        v216 = 4LL;
        LOBYTE(v197) = (v61 & 4) != 0;
        v218 = 1LL;
        v68 = *(_WORD *)(v67 + 4);
        v219 = (__int64 *)&v198;
        LOWORD(v198) = v68;
        v220 = 2LL;
        tlgWriteAgg(
          (__int64)&dword_14022C448,
          (unsigned __int8 *)dword_1401FCD21,
          v64,
          8u,
          (PEVENT_DATA_DESCRIPTOR)v207);
        v16 = Compartment;
        v18 = 0;
        goto LABEL_543;
      case 0xFu:
        v10 = *(unsigned __int8 *)(v4[5] + 14);
        if ( v12 | v10 & 1 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) >= 0xCu )
        {
          v86 = *(_QWORD *)(a1 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                             (__int64)Compartment,
                                             (unsigned int *)(v86 + 8),
                                             &v197);
          if ( InterfaceIndexFromSocketOption >= 0 )
            InterfaceIndexFromSocketOption = IppProcessAddSource(
                                               (_DWORD)Compartment,
                                               (_DWORD)v7,
                                               v11,
                                               v197,
                                               v86,
                                               v86 + 4,
                                               *(_QWORD *)(a1 + 96),
                                               *(_QWORD *)(a1 + 104));
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x10u:
        v10 = *(unsigned __int8 *)(v4[5] + 14);
        if ( v12 | v10 & 1 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) >= 0xCu )
        {
          v91 = *(_QWORD *)(a1 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                             (__int64)Compartment,
                                             (unsigned int *)(v91 + 8),
                                             &v197);
          if ( InterfaceIndexFromSocketOption >= 0 )
            InterfaceIndexFromSocketOption = IppProcessDropSource((_DWORD)Compartment, (_DWORD)v7, v197, v91, v91 + 4);
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x11u:
        v10 = *(unsigned __int8 *)(v4[5] + 14);
        if ( v12 | v10 & 1 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) >= 0xCu )
        {
          v95 = *(_QWORD *)(a1 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                             (__int64)Compartment,
                                             (unsigned int *)(v95 + 8),
                                             &v197);
          if ( InterfaceIndexFromSocketOption >= 0 )
            InterfaceIndexFromSocketOption = IppProcessBlockSource((_DWORD)Compartment, (_DWORD)v7, v197, v95, v95 + 4);
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x12u:
        v10 = *(unsigned __int8 *)(v4[5] + 14);
        if ( v12 | v10 & 1 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) >= 0xCu )
        {
          v99 = *(_QWORD *)(a1 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                             (__int64)Compartment,
                                             (unsigned int *)(v99 + 8),
                                             &v197);
          if ( InterfaceIndexFromSocketOption >= 0 )
            InterfaceIndexFromSocketOption = IppProcessUnblockSource(
                                               (_DWORD)Compartment,
                                               (_DWORD)v7,
                                               v197,
                                               v99,
                                               v99 + 4);
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x13u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v10 = **(unsigned int **)(a1 + 64);
        if ( (_DWORD)v10 && (v13 & 0x80000) != 0 )
        {
          InterfaceIndexFromSocketOption = -1073741808;
          goto LABEL_540;
        }
        LODWORD(v17) = v195;
        v10 = (unsigned int)-(int)v10;
        v16 = Compartment;
        v18 = 0;
        LOBYTE(v196) = v13 & 0xF7 | ((_DWORD)v10 != 0 ? 8 : 0);
        goto LABEL_543;
      case 0x15u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v75 = *(_DWORD **)(a1 + 64);
        v18 = 0;
        v10 = (unsigned int)-*v75;
        LOBYTE(v196) = v13 & 0xEF | (*v75 != 0 ? 0x10 : 0);
        goto LABEL_543;
      case 0x16u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v69 = *(_DWORD **)(a1 + 64);
        v18 = 0;
        v10 = (unsigned int)-*v69;
        LOBYTE(v196) = v13 & 0x7F | (*v69 != 0 ? 0x80 : 0);
        goto LABEL_543;
      case 0x17u:
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v28 = **(_DWORD **)(a1 + 64);
        if ( v28 <= 0x1E )
        {
          v29 = 1074791424;
          if ( _bittest(&v29, v28) )
            goto LABEL_59;
        }
        if ( v28 != -1 )
          goto LABEL_539;
        LOBYTE(v28) = 10;
LABEL_59:
        LODWORD(v17) = v195;
        v16 = Compartment;
        *((_BYTE *)v7 + 48) = v28;
        v18 = 0;
        goto LABEL_543;
      case 0x18u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v70 = *(_DWORD **)(a1 + 64);
        v18 = 0;
        v10 = (unsigned int)-*v70;
        LOBYTE(v196) = v13 & 0xDF | (*v70 != 0 ? 0x20 : 0);
        goto LABEL_543;
      case 0x19u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v74 = *(_DWORD **)(a1 + 64);
        v18 = 0;
        v10 = (unsigned int)-*v74;
        LOBYTE(v196) = v13 & 0xBF | (*v74 != 0 ? 0x40 : 0);
        goto LABEL_543;
      case 0x1Cu:
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v10 = *v7;
        if ( !**(_DWORD **)(a1 + 64) )
        {
          if ( v10 )
          {
            ExFreePoolWithTag((PVOID)v10, 0);
            *v7 = 0LL;
          }
          LODWORD(v17) = v195;
          v16 = Compartment;
          v18 = 0;
          goto LABEL_543;
        }
        if ( v10 )
        {
          LODWORD(v17) = v195;
          v16 = Compartment;
          v18 = 0;
          goto LABEL_543;
        }
        v19 = (_DWORD *)ExAllocatePool2(64LL, 4LL, 1735290953LL);
        if ( v19 )
        {
          LODWORD(v17) = v195;
          v16 = Compartment;
          *v19 = 0;
          v18 = 0;
          *v7 = (KSPIN_LOCK)v19;
          goto LABEL_543;
        }
        if ( byte_140236823 >= 0 )
          goto LABEL_27;
        v20 = L"session state interface list (IPNG)";
        goto LABEL_26;
      case 0x1Du:
        if ( !*v7 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v21 = **(_DWORD **)(a1 + 64);
        v22 = IppFindInterfaceByIndex((__int64)Compartment, v21);
        if ( !v22 )
          goto LABEL_36;
        IppDereferenceInterface(v22);
        v10 = 0LL;
        v23 = *(unsigned int *)*v7;
        if ( !(_DWORD)v23 )
          goto LABEL_40;
        do
        {
          if ( *(_DWORD *)(*v7 + 4 * v10 + 4) == v21 )
          {
            LODWORD(v17) = v195;
            InterfaceIndexFromSocketOption = 0;
            v18 = 0;
            v16 = Compartment;
            goto LABEL_543;
          }
          v10 = (unsigned int)(v10 + 1);
        }
        while ( (_DWORD)v10 != (_DWORD)v23 );
LABEL_40:
        v24 = (_DWORD *)ExAllocatePool2(64LL, 4 * (int)v23 + 8, 1735290953LL);
        if ( v24 )
        {
          *v24 = v23 + 1;
          v26 = v23;
          memmove(v24 + 1, (const void *)(*v7 + 4), v26 * 4);
          v24[v26 + 1] = v21;
          ExFreePoolWithTag((PVOID)*v7, 0);
          v16 = Compartment;
          InterfaceIndexFromSocketOption = 0;
          LODWORD(v17) = v195;
          v18 = 0;
          *v7 = (KSPIN_LOCK)v24;
          goto LABEL_543;
        }
        if ( byte_140236823 >= 0 )
          goto LABEL_434;
        v25 = L"session state interface list (IPNG)";
        goto LABEL_433;
      case 0x1Eu:
        v11 = *v7;
        if ( !*v7 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v10 = 0LL;
        v27 = *(_DWORD *)v11;
        if ( !*(_DWORD *)v11 )
        {
LABEL_36:
          InterfaceIndexFromSocketOption = -1073741275;
          goto LABEL_540;
        }
        while ( *(_DWORD *)(v11 + 4 * v10 + 4) != **(_DWORD **)(a1 + 64) )
        {
          v10 = (unsigned int)(v10 + 1);
          if ( (_DWORD)v10 == v27 )
          {
            InterfaceIndexFromSocketOption = -1073741275;
            goto LABEL_540;
          }
        }
        *(_DWORD *)v11 = v27 - 1;
        memmove((void *)(*v7 + 4 + 4 * v10), (const void *)(*v7 + 8 + 4 * v10), 4LL * (unsigned int)(v27 - v10 - 1));
        LODWORD(v17) = v195;
        v16 = Compartment;
        v18 = 0;
        goto LABEL_543;
      case 0x1Fu:
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v56 = *(unsigned int **)(a1 + 64);
        LODWORD(v17) = v195;
        v57 = *v56;
        v197 = v57;
        if ( v57 )
        {
          if ( !*(_DWORD *)(v195 + 24) )
          {
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v56, &v197);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_104;
            v57 = v197;
          }
          v58 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, v57);
          if ( !v58 )
          {
            InterfaceIndexFromSocketOption = -1073741275;
            v16 = Compartment;
            goto LABEL_542;
          }
        }
        else
        {
          v58 = 0LL;
        }
        v10 = v7[2];
        if ( v10 )
          IppDereferenceInterface((PVOID)v10);
        v7[2] = (KSPIN_LOCK)v58;
        v16 = Compartment;
        goto LABEL_542;
      case 0x20u:
        v46 = *(unsigned int *)(a1 + 72);
        v10 = 0LL;
        LOWORD(v198) = 0;
        if ( !(_DWORD)v46 )
        {
          v17 = v195;
          v40 = 0LL;
LABEL_121:
          v48 = v10 + *((_WORD *)v7 + 26) + *(_WORD *)(*((_QWORD *)Compartment + 5) + 40LL);
          if ( *(_WORD *)(v17 + 19684) <= v48 )
          {
LABEL_107:
            InterfaceIndexFromSocketOption = -1073741811;
            ExFreePoolWithTag(v40, 0);
            v16 = Compartment;
          }
          else
          {
            v49 = (unsigned int *)v7[9];
            v7[9] = (KSPIN_LOCK)v40;
            *((_WORD *)v7 + 33) = v10;
            if ( v49 )
              ExFreePoolWithTag(v49, 0);
            v50 = *(_DWORD **)(a1 + 8);
            if ( v50 )
            {
              v51 = *((unsigned __int16 *)v7 + 26) + *((unsigned __int16 *)v7 + 33);
              *(_BYTE *)(a1 + 129) = 1;
              *(_DWORD *)(a1 + 144) = v51;
              *(_DWORD *)(a1 + 132) = v50[28] - v48;
              *(_DWORD *)(a1 + 136) = *(unsigned __int16 *)(v17 + 19684) - v48;
              v10 = **(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)v50 + 8LL) + 48LL);
              LOWORD(v10) = v48 + v10;
              *(_WORD *)(a1 + 140) = v10;
            }
            v16 = Compartment;
            *(_BYTE *)(a1 + 128) = 1;
          }
          goto LABEL_542;
        }
        v47 = (void *)ExAllocatePool2(66LL, v46, 1735290953LL);
        v40 = v47;
        if ( v47 )
        {
          memmove(v47, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 72));
          v17 = v195;
          InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned int *, unsigned int **))(v195 + 328))(
                                             v40,
                                             *(unsigned int *)(a1 + 72),
                                             &v198,
                                             (unsigned int **)v7 + 10);
          if ( InterfaceIndexFromSocketOption < 0 )
          {
            ExFreePoolWithTag(v40, 0);
            v16 = Compartment;
            goto LABEL_542;
          }
          v10 = (unsigned __int16)v198;
          goto LABEL_121;
        }
        if ( byte_140236823 < 0 )
        {
          v20 = L"session state routing header (IPNG)";
LABEL_26:
          McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v11, v20);
        }
LABEL_27:
        InterfaceIndexFromSocketOption = -1073741670;
        break;
      case 0x26u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v110 = *(_DWORD **)(a1 + 64);
        v18 = 0;
        v10 = (unsigned int)-*v110;
        BYTE1(v196) = BYTE1(v13) & 0xFB | (*v110 != 0 ? 4 : 0);
        goto LABEL_543;
      case 0x28u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v76 = *(_DWORD **)(a1 + 64);
        v18 = 0;
        v10 = (unsigned int)-*v76;
        BYTE1(v196) = BYTE1(v13) & 0xBF | (*v76 != 0 ? 0x40 : 0);
        goto LABEL_543;
      case 0x29u:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) >= 0x88u )
        {
          v80 = *(_QWORD *)(a1 + 64);
          v81 = 12LL;
          if ( *(_WORD *)(v80 + 8) != 2 )
            v81 = 16LL;
          InterfaceIndexFromSocketOption = IppProcessJoinRequest(
                                             (__int64)Compartment,
                                             (__int64)v7,
                                             v11,
                                             *(_DWORD *)v80,
                                             (int *)(v80 + v81),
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
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) >= 0x88u )
        {
          v84 = *(unsigned int **)(a1 + 64);
          v85 = 3LL;
          if ( *((_WORD *)v84 + 4) != 2 )
            v85 = 4LL;
          InterfaceIndexFromSocketOption = IppProcessLeaveRequest(Compartment, v7, *v84, &v84[v85]);
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x2Bu:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) >= 0x108u )
        {
          v96 = *(_QWORD *)(a1 + 64);
          v97 = 140LL;
          v98 = 12;
          if ( *(_WORD *)(v96 + 136) != 2 )
            v97 = 144LL;
          if ( *(_WORD *)(v96 + 8) != 2 )
            v98 = 16;
          InterfaceIndexFromSocketOption = IppProcessBlockSource(
                                             (_DWORD)Compartment,
                                             (_DWORD)v7,
                                             *(_DWORD *)v96,
                                             (int)v96 + v98,
                                             v96 + v97);
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x2Cu:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) >= 0x108u )
        {
          v100 = *(_QWORD *)(a1 + 64);
          v101 = 140LL;
          v102 = 12;
          if ( *(_WORD *)(v100 + 136) != 2 )
            v101 = 144LL;
          if ( *(_WORD *)(v100 + 8) != 2 )
            v102 = 16;
          InterfaceIndexFromSocketOption = IppProcessUnblockSource(
                                             (_DWORD)Compartment,
                                             (_DWORD)v7,
                                             *(_DWORD *)v100,
                                             (int)v100 + v102,
                                             v100 + v101);
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x2Du:
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) >= 0x108u )
        {
          v87 = *(_QWORD *)(a1 + 64);
          v88 = 140LL;
          v89 = 12LL;
          if ( *(_WORD *)(v87 + 136) != 2 )
            v88 = 144LL;
          v90 = v87 + v88;
          if ( *(_WORD *)(v87 + 8) != 2 )
            v89 = 16LL;
          InterfaceIndexFromSocketOption = IppProcessAddSource(
                                             (_DWORD)Compartment,
                                             (_DWORD)v7,
                                             v11,
                                             *(_DWORD *)v87,
                                             v87 + v89,
                                             v90,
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
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) >= 0x108u )
        {
          v92 = *(_QWORD *)(a1 + 64);
          v93 = 140LL;
          v94 = 12;
          if ( *(_WORD *)(v92 + 136) != 2 )
            v93 = 144LL;
          if ( *(_WORD *)(v92 + 8) != 2 )
            v94 = 16;
          InterfaceIndexFromSocketOption = IppProcessDropSource(
                                             (_DWORD)Compartment,
                                             (_DWORD)v7,
                                             *(_DWORD *)v92,
                                             (int)v92 + v94,
                                             v92 + v93);
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741789;
        }
        goto LABEL_540;
      case 0x2Fu:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v71 = *(_DWORD **)(a1 + 64);
        v18 = 0;
        v10 = (unsigned int)-*v71;
        BYTE1(v196) = BYTE1(v13) & 0x7F | (*v71 != 0 ? 0x80 : 0);
        goto LABEL_543;
      case 0x32u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v18 = 0;
        LOBYTE(v11) = (**(_DWORD **)(a1 + 64) != 0) | BYTE2(v13) & 0xFE;
        BYTE2(v196) = v11;
        goto LABEL_543;
      case 0x33u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v10 = **(unsigned int **)(a1 + 64);
        if ( (_DWORD)v10 && (v13 & 8) != 0 )
        {
          InterfaceIndexFromSocketOption = -1073741808;
          goto LABEL_540;
        }
        LODWORD(v17) = v195;
        v10 = (unsigned int)-(int)v10;
        v16 = Compartment;
        v18 = 0;
        LOBYTE(v11) = BYTE2(v13) & 0xF7;
        BYTE2(v196) = BYTE2(v13) & 0xF7 | ((_DWORD)v10 != 0 ? 8 : 0);
        goto LABEL_543;
      case 0x3Cu:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v72 = *(_DWORD **)(a1 + 64);
        v18 = 0;
        v10 = (unsigned int)-*v72;
        LOBYTE(v11) = BYTE2(v13) & 0xFD;
        BYTE2(v196) = BYTE2(v13) & 0xFD | (*v72 != 0 ? 2 : 0);
        goto LABEL_543;
      case 0x46u:
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v73 = *(_DWORD **)(a1 + 64);
        v18 = 0;
        v10 = (unsigned int)-*v73;
        LOBYTE(v11) = BYTE2(v13) & 0xFB;
        BYTE2(v196) = BYTE2(v13) & 0xFB | (*v73 != 0 ? 4 : 0);
        goto LABEL_543;
      case 0x47u:
        if ( (v13 & 0x800) != 0 )
          goto LABEL_539;
        if ( !*(_DWORD *)(a1 + 72) )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_540;
        }
        v11 = **(unsigned __int8 **)(a1 + 64);
        if ( (unsigned __int8)v11 >= 4u )
          goto LABEL_539;
        if ( (((_BYTE)v11 - 1) & 0xFD) != 0 )
        {
          if ( (_BYTE)v11 == 2 )
          {
            LOBYTE(v196) = v196 & 0xFB;
          }
          else
          {
            v10 = *(unsigned __int8 *)(v4[5] + 14);
            LOBYTE(v196) = v196 & 0xFB | (2 * (v10 & 2));
          }
        }
        else
        {
          LOBYTE(v196) = v13 | 4;
        }
        LODWORD(v17) = v195;
        v16 = Compartment;
        LOBYTE(v11) = BYTE2(v196) & 0xCF | (16 * (v11 & 3));
        v18 = 0;
        BYTE2(v196) = v11;
        goto LABEL_543;
      case 0x4Au:
        v103 = IoIs32bitProcess(0LL);
        v10 = *(unsigned int *)(a1 + 72);
        if ( v103 )
        {
          if ( (unsigned int)v10 < 4 )
          {
            InterfaceIndexFromSocketOption = -1073741789;
            goto LABEL_540;
          }
          v104 = (void *)**(unsigned int **)(a1 + 64);
        }
        else
        {
          if ( (unsigned int)v10 < 8 )
          {
            InterfaceIndexFromSocketOption = -1073741789;
            goto LABEL_540;
          }
          v104 = **(void ***)(a1 + 64);
        }
        if ( v104 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          Object = 0LL;
          InterfaceIndexFromSocketOption = ObReferenceObjectByHandle(
                                             v104,
                                             0,
                                             (POBJECT_TYPE)IoFileObjectType,
                                             1,
                                             &Object,
                                             0LL);
          if ( InterfaceIndexFromSocketOption >= 0 )
          {
            v105 = Object;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
            {
              IfIndex = NetioNrtGetIfIndex(v105[3]);
              if ( IfIndex )
              {
                v107 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, IfIndex);
                if ( v107 )
                {
                  KeAcquireInStackQueuedSpinLock(v7 + 14, &LockHandle);
                  while ( *((_DWORD *)v7 + 30) )
                    ;
                  v108 = (unsigned int *)v7[2];
                  if ( v108 )
                    IppDereferenceInterface(v108);
                  v7[2] = (KSPIN_LOCK)v107;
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
            ObfDereferenceObject(v105);
          }
          KeAcquireInStackQueuedSpinLock(v7 + 14, &LockHandle);
          while ( *((_DWORD *)v7 + 30) )
            ;
          v16 = Compartment;
          goto LABEL_541;
        }
        v10 = v7[2];
        if ( !v10 )
          goto LABEL_479;
        IppDereferenceInterface((PVOID)v10);
        LODWORD(v17) = v195;
        v16 = Compartment;
        v7[2] = 0LL;
        v18 = 0;
        goto LABEL_543;
      case 0x4Bu:
        if ( *(_WORD *)(v4[5] + 4) != 17 )
          goto LABEL_539;
        v16 = Compartment;
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_542;
        }
        v109 = *(_DWORD **)(a1 + 64);
        v18 = 0;
        v10 = (unsigned int)-*v109;
        LOBYTE(v11) = BYTE2(v13) & 0xBF;
        BYTE2(v196) = BYTE2(v13) & 0xBF | (*v109 != 0 ? 0x40 : 0);
        goto LABEL_543;
      case 0x4Cu:
        v111 = *((_DWORD *)v7 + 27);
        v17 = v195;
        if ( *(_DWORD *)(a1 + 72) < 4u )
        {
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_353;
        }
        v10 = **(unsigned int **)(a1 + 64);
        if ( *(_DWORD *)(v195 + 24) )
        {
          if ( (unsigned int)v10 < 0x500 )
          {
            InterfaceIndexFromSocketOption = -1073741811;
            goto LABEL_353;
          }
        }
        else if ( (unsigned int)v10 < 0x240 )
        {
          InterfaceIndexFromSocketOption = -1073741811;
          goto LABEL_353;
        }
        *((_DWORD *)v7 + 27) = v10;
        v15 = *(_DWORD **)(a1 + 8);
        if ( v15 && (unsigned int)v10 < v15[28] )
        {
          v112 = (unsigned __int16)(*((_WORD *)v7 + 26) + *((_WORD *)v7 + 33));
          v113 = *(_WORD *)(*((_QWORD *)Compartment + 5) + 40LL) + *((_WORD *)v7 + 26) + *((_WORD *)v7 + 33);
          *(_BYTE *)(a1 + 129) = 1;
          v11 = v113;
          v114 = *((_DWORD *)v7 + 27) - v113;
          *(_DWORD *)(a1 + 144) = v112;
          *(_DWORD *)(a1 + 132) = v114;
          *(_DWORD *)(a1 + 136) = *(unsigned __int16 *)(v17 + 19684) - v113;
          v10 = **(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)v15 + 8LL) + 48LL);
          LOWORD(v10) = v11 + v10;
          *(_WORD *)(a1 + 140) = v10;
        }
LABEL_353:
        if ( (unsigned int)dword_14022C448 <= 5 )
          goto LABEL_104;
        if ( (qword_14022C458 & 0x400000000000LL) == 0 )
          goto LABEL_104;
        v10 = qword_14022C460;
        if ( (qword_14022C460 & 0x400000000000LL) != qword_14022C460 )
          goto LABEL_104;
        v209 = 8LL;
        p_Object = (PVOID *)&v195;
        v115 = 1;
        v195 = 1LL;
        v210 = &v201;
        v201 = 0x2000000LL;
        v211 = 8LL;
        v116 = PsGetCurrentProcess(qword_14022C460, 0x400000000000LL, v11, v15);
        v117 = (_BYTE *)PsGetProcessImageFileName(v116);
        if ( v117 )
        {
          v119 = -1LL;
          do
            v183 = v117[++v119] == 0;
          while ( !v183 );
          v115 = v119 + 1;
        }
        else
        {
          v117 = &unk_1401E7888;
        }
        v212 = v117;
        v215 = &v200;
        v197 = *(_DWORD *)(v17 + 24);
        v217 = &v197;
        v219 = &v202;
        LODWORD(Object) = *((_DWORD *)v7 + 27);
        v221 = &Object;
        v120 = v4[5];
        v214 = 0;
        v213 = v115;
        v200 = InterfaceIndexFromSocketOption;
        v216 = 4LL;
        v218 = 4LL;
        LODWORD(v202) = v111;
        v220 = 4LL;
        v222 = 4LL;
        v121 = *(_WORD *)(v120 + 4);
        v223 = &v198;
        LOWORD(v198) = v121;
        v224 = 2LL;
        tlgWriteAgg(
          (__int64)&dword_14022C448,
          (unsigned __int8 *)dword_1401FCCAD,
          v118,
          0xAu,
          (PEVENT_DATA_DESCRIPTOR)v207);
        v16 = Compartment;
        goto LABEL_542;
      default:
        goto LABEL_511;
    }
    goto LABEL_540;
  }
  if ( v14 > 0x8800000A )
  {
    if ( v14 > 0x9800000D )
    {
      if ( v14 != -1744830450 )
      {
        if ( v14 == -939524071 )
        {
          if ( *(_DWORD *)(v195 + 24)
            && (v174 = *(unsigned int **)(a1 + 80)) != 0LL
            && (v175 = *(int **)(a1 + 64)) != 0LL
            && (v176 = *(unsigned int *)(a1 + 72), (unsigned int)v176 >= 8)
            && (v177 = *v175, v10 = (16LL * *v175) | 8, v176 >= v10)
            && v177 >= 0
            && (v178 = *(unsigned int *)(a1 + 88), (unsigned int)v178 >= 8)
            && v178 >= v10 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v16 = Compartment;
            InterfaceIndexFromSocketOption = IppSortDestinationAddresses(
                                               (int)Compartment,
                                               (__int64)v175,
                                               (unsigned int)v177,
                                               v174);
            KeAcquireInStackQueuedSpinLock(v7 + 14, &LockHandle);
            while ( *((_DWORD *)v7 + 30) )
              ;
            LODWORD(v17) = v195;
            if ( InterfaceIndexFromSocketOption >= 0 )
            {
              v18 = (16 * *v174) | 8;
              goto LABEL_543;
            }
          }
          else
          {
            v16 = Compartment;
            InterfaceIndexFromSocketOption = -1073741811;
            LODWORD(v17) = v195;
          }
          goto LABEL_542;
        }
        goto LABEL_511;
      }
      if ( *(_DWORD *)(a1 + 72) < 8u )
        goto LABEL_539;
      v169 = **(_QWORD **)(a1 + 64);
      if ( (int)v169 > 3 )
        goto LABEL_539;
      v168 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, SHIDWORD(v169));
      if ( !v168 )
      {
LABEL_488:
        v16 = Compartment;
        InterfaceIndexFromSocketOption = -1073741275;
        goto LABEL_541;
      }
    }
    else
    {
      if ( v14 == -1744830451 )
      {
        if ( *(_DWORD *)(a1 + 72) < 8u )
          goto LABEL_539;
        v166 = **(_QWORD **)(a1 + 64);
        if ( (int)v166 > 3 )
          goto LABEL_539;
        Interface = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, SHIDWORD(v166));
LABEL_487:
        v168 = Interface;
        if ( !Interface )
          goto LABEL_488;
        if ( *(_WORD *)(v4[5] + 4) != 257 )
        {
          InterfaceIndexFromSocketOption = -1073741811;
          IppDereferenceInterface(Interface);
          v16 = Compartment;
          goto LABEL_541;
        }
        v170 = (unsigned int *)v7[4];
        if ( v170 && v170 != v168 )
        {
LABEL_531:
          IppDereferenceInterface(v168);
          v16 = Compartment;
          InterfaceIndexFromSocketOption = -1073741811;
          goto LABEL_541;
        }
        InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(a1 + 120), (unsigned __int8)v166);
        v171 = v168;
        if ( InterfaceIndexFromSocketOption >= 0 )
        {
          v172 = IppAddAllMulticastReference(v168, (unsigned __int8)v166, *(_QWORD *)(a1 + 96), *(_QWORD *)(a1 + 104));
          v10 = v7[4];
          InterfaceIndexFromSocketOption = v172;
          if ( v10 )
          {
            v173 = IppRemoveAllMulticastReference(
                     v10,
                     *((unsigned __int8 *)v7 + 51),
                     *(_QWORD *)(a1 + 96),
                     *(_QWORD *)(a1 + 104));
            IppDereferenceInterface((PVOID)v7[4]);
            if ( v173 == 259 )
              InterfaceIndexFromSocketOption = 259;
          }
          *((_BYTE *)v7 + 51) = v166;
          if ( (_BYTE)v166 )
          {
            v16 = Compartment;
            v7[4] = (KSPIN_LOCK)v168;
          }
          else
          {
            v7[4] = 0LL;
            IppDereferenceInterface(v168);
            v16 = Compartment;
          }
          goto LABEL_541;
        }
LABEL_502:
        IppDereferenceInterface(v171);
        v16 = Compartment;
        goto LABEL_541;
      }
      if ( v14 != -1744830463 )
      {
        v10 = -2550136834LL;
        if ( v14 + 1744830462 > 1 )
          goto LABEL_511;
        if ( !*(_DWORD *)(a1 + 72) )
          goto LABEL_539;
        LOBYTE(v166) = **(_BYTE **)(a1 + 64);
        if ( (unsigned __int8)v166 > 3u )
          goto LABEL_539;
        Interface = (unsigned int *)IppGetInterface((__int64)Compartment, (__int64 *)(a1 + 32));
        goto LABEL_487;
      }
      if ( !*(_DWORD *)(a1 + 72) )
        goto LABEL_539;
      LOBYTE(v169) = **(_BYTE **)(a1 + 64);
      if ( (unsigned __int8)v169 > 3u )
        goto LABEL_539;
      v168 = (unsigned int *)IppGetInterface((__int64)Compartment, (__int64 *)(a1 + 32));
      if ( !v168 )
      {
        v16 = Compartment;
        InterfaceIndexFromSocketOption = -1073741275;
        goto LABEL_541;
      }
    }
    if ( *(_WORD *)(v4[5] + 4) != 257 )
      goto LABEL_531;
    v179 = (unsigned int *)v7[3];
    if ( v179 )
    {
      if ( v179 != v168 )
        goto LABEL_531;
    }
    InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(a1 + 120), (unsigned __int8)v169);
    v171 = v168;
    if ( InterfaceIndexFromSocketOption >= 0 )
    {
      v180 = IppAddPromiscuousReference(
               (__int64)v168,
               (unsigned __int8)v169,
               *(_QWORD *)(a1 + 96),
               *(_QWORD *)(a1 + 104));
      v10 = v7[3];
      InterfaceIndexFromSocketOption = v180;
      if ( v10 )
      {
        v181 = IppRemovePromiscuousReference(
                 v10,
                 *((unsigned __int8 *)v7 + 50),
                 *(_QWORD *)(a1 + 96),
                 *(_QWORD *)(a1 + 104));
        IppDereferenceInterface((PVOID)v7[3]);
        if ( v181 == 259 )
          InterfaceIndexFromSocketOption = 259;
      }
      *((_BYTE *)v7 + 50) = v169;
      if ( (_BYTE)v169 )
      {
        v16 = Compartment;
        v7[3] = (KSPIN_LOCK)v168;
      }
      else
      {
        v7[3] = 0LL;
        IppDereferenceInterface(v168);
        v16 = Compartment;
      }
      goto LABEL_541;
    }
    goto LABEL_502;
  }
  if ( v14 != -2013265910 )
  {
    v122 = v8;
    if ( v14 <= 0x8004747E )
    {
      if ( v14 != -2147191682 )
      {
        if ( v14 != 1074033791 )
        {
          if ( v14 == -2147191684 )
          {
            LODWORD(v17) = v195;
            if ( *(_DWORD *)(v195 + 24) )
            {
              InterfaceIndexFromSocketOption = -1073741811;
              v16 = Compartment;
            }
            else
            {
              v16 = Compartment;
              if ( *(_DWORD *)(a1 + 72) >= 0x10u )
              {
                v126 = *(unsigned int **)(a1 + 64);
                InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                                   (__int64)Compartment,
                                                   v126 + 1,
                                                   &v197);
                if ( InterfaceIndexFromSocketOption >= 0 )
                {
                  MulticastSessionState = IppFindMulticastSessionState((__int64)v7, (__int64)Compartment, v126, v197);
                  v10 = (unsigned __int64)MulticastSessionState;
                  if ( MulticastSessionState )
                  {
                    v11 = *((unsigned int *)MulticastSessionState + 12);
                    v193 = 4 * v11 + 16;
                    if ( *(_DWORD *)(a1 + 88) < v193 )
                    {
                      InterfaceIndexFromSocketOption = -1073741789;
                      v18 = 4 * v11 + 16;
                      goto LABEL_543;
                    }
                    v128 = *(unsigned int **)(a1 + 80);
                    *v128 = *v126;
                    v128[1] = v126[1];
                    v128[2] = *((_DWORD *)MulticastSessionState + 6);
                    v128[3] = v11;
                    IppGetMulticastSessionStateSourceList((__int64)MulticastSessionState, (__int64)(v128 + 4));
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
          if ( v14 == -2147191683 )
          {
            v10 = (unsigned __int64)v203;
            if ( (*(_BYTE *)(v203[5] + 14) & 1) == 0 )
            {
              v123 = *(unsigned int *)(a1 + 72);
              LODWORD(v17) = v195;
              if ( (unsigned int)v123 < 0x10 || *(_DWORD *)(v195 + 24) )
              {
LABEL_214:
                InterfaceIndexFromSocketOption = -1073741811;
                v16 = Compartment;
              }
              else
              {
                v124 = *(_QWORD *)(a1 + 64);
                v125 = *(unsigned int *)(v124 + 12);
                if ( (unsigned int)v125 <= 0x1FFFFFD )
                {
                  v10 = 4 * v125 + 16;
                  if ( v123 >= v10 )
                  {
                    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                                       (__int64)Compartment,
                                                       (unsigned int *)(v124 + 4),
                                                       &v197);
                    if ( InterfaceIndexFromSocketOption < 0 )
                    {
LABEL_104:
                      v16 = Compartment;
                    }
                    else
                    {
                      InterfaceIndexFromSocketOption = IppProcessSetMulticastFilter(
                                                         (int)Compartment,
                                                         (int)v7,
                                                         v11,
                                                         v197,
                                                         v124,
                                                         *(_DWORD *)(v124 + 8),
                                                         *(_DWORD *)(v124 + 12),
                                                         (void *)(v124 + 16),
                                                         *(_QWORD *)(a1 + 96),
                                                         *(_QWORD *)(a1 + 104));
                      v16 = Compartment;
                    }
                  }
                  else
                  {
                    InterfaceIndexFromSocketOption = -1073741811;
                    v16 = Compartment;
                  }
                }
                else
                {
                  InterfaceIndexFromSocketOption = -1073741670;
                  v16 = Compartment;
                }
              }
              goto LABEL_542;
            }
            goto LABEL_539;
          }
          goto LABEL_511;
        }
        LODWORD(v17) = v195;
        if ( *(_DWORD *)(v195 + 24) )
        {
          InterfaceIndexFromSocketOption = -1073741811;
          v16 = Compartment;
LABEL_542:
          v18 = v193;
          goto LABEL_543;
        }
        v129 = *(_DWORD *)(a1 + 88);
        v130 = *(_QWORD *)(a1 + 80);
        v201 = (__int64)(Compartment + 42);
        v131 = v129;
        LODWORD(v202) = v129;
        v198 = v129;
        LOBYTE(v197) = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel(Compartment + 38);
        v132 = (__int64 *)*((_QWORD *)Compartment + 21);
        if ( *(_QWORD *)v201 != v201 )
        {
          while ( 2 )
          {
            v205 = 0LL;
            *(_QWORD *)&v206 = 0LL;
            _InterlockedIncrement((volatile signed __int32 *)v132 + 52);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v132 + 25) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v132 + 52);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v132 + 25, (PKLOCK_QUEUE_HANDLE)&v205);
              _InterlockedIncrement((volatile signed __int32 *)v132 + 52);
              KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v205);
            }
            v205 = 0LL;
            v206 = 0LL;
LABEL_394:
            v133 = (_RTL_AVL_TABLE **)(v132 + 52);
            while ( 1 )
            {
              if ( v132[53] )
              {
                v139 = (_RTL_AVL_TABLE *)*((_QWORD *)&v205 + 1);
                if ( !*((_QWORD *)&v205 + 1) )
                  v139 = *v133;
                if ( v139 == (_RTL_AVL_TABLE *)v133 )
                  *((_QWORD *)&v205 + 1) = 0LL;
                else
                  *((_QWORD *)&v205 + 1) = v139->BalancedRoot.Parent;
                v138 = 0LL;
                if ( v139 != (_RTL_AVL_TABLE *)v133 )
                  v138 = (char *)v139;
              }
              else
              {
                v134 = *v133;
                AllocateRoutine_low = LODWORD((*v133)->AllocateRoutine);
                LODWORD(Object) = (*v133)->FreeRoutine;
                v136 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                 v134,
                                 0LL,
                                 0LL,
                                 1u,
                                 (PVOID *)&v205 + 1,
                                 (PULONG)&v205,
                                 &v207[-AllocateRoutine_low - 8]);
                v137 = v136;
                if ( !v136 )
                  break;
                memmove(&v206, &v136[AllocateRoutine_low], (unsigned int)Object);
                v138 = v137 - 32;
                v133 = (_RTL_AVL_TABLE **)(v132 + 52);
              }
              if ( !v138 )
                break;
              if ( *((int *)v138 + 8) >= 3 )
              {
                v140 = v198;
                if ( v198 < 0x4C )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v132 + 52);
                  InterfaceIndexFromSocketOption = -1073741789;
                  v16 = Compartment;
                  _InterlockedDecrement(Compartment + 40);
                  KeLowerIrql(v197);
                  goto LABEL_541;
                }
                *(_OWORD *)v130 = 0LL;
                *(_OWORD *)(v130 + 16) = 0LL;
                *(_OWORD *)(v130 + 32) = 0LL;
                *(_OWORD *)(v130 + 48) = 0LL;
                *(_OWORD *)(v130 + 60) = 0LL;
                *(_WORD *)(v130 + 4) = 2;
                *(_DWORD *)(v130 + 8) = ***((_DWORD ***)v138 - 7);
                *(_WORD *)(v130 + 52) = 2;
                v141 = *((_DWORD *)v138 + 29);
                v142 = 0;
                *(_DWORD *)(v130 + 56) = _byteswap_ulong(~(0xFFFFFFFFuLL >> v141));
                switch ( *(_DWORD *)(*(v132 - 16) + 8) )
                {
                  case 1:
                    *(_DWORD *)v130 = 4;
                    v142 = 4;
                    break;
                  case 2:
                    *(_DWORD *)v130 = 2;
                    v142 = 2;
                    *(_WORD *)(v130 + 28) = 2;
                    *(IN_ADDR *)(v130 + 32) = in4addr_broadcast;
                    break;
                  case 3:
                    *(_DWORD *)v130 = 8;
                    v142 = 8;
                    break;
                }
                if ( (*(_DWORD *)(*(v132 - 16) + 28) & 2) != 0 )
                {
                  v142 |= 0x10u;
                  *(_DWORD *)v130 = v142;
                }
                if ( *((_DWORD *)v132 - 34) )
                  *(_DWORD *)v130 = v142 | 1;
                v130 += 76LL;
                v198 = v140 - 76;
                goto LABEL_394;
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)v132 + 52);
            InterfaceIndexFromSocketOption = 0;
            v132 = (__int64 *)*v132;
            if ( v132 != (__int64 *)v201 )
              continue;
            break;
          }
          v131 = v198;
        }
        v16 = Compartment;
        _InterlockedDecrement(Compartment + 40);
        KeLowerIrql(v197);
        v193 = v202 - v131;
LABEL_541:
        LODWORD(v17) = v195;
        goto LABEL_542;
      }
      v10 = (unsigned __int64)v203;
      if ( (*(_BYTE *)(v203[5] + 14) & 1) == 0 )
      {
        v11 = *(unsigned int *)(a1 + 72);
        if ( (unsigned int)v11 >= 0x90 )
        {
          v143 = *(_QWORD *)(a1 + 64);
          v144 = *(unsigned int *)(v143 + 140);
          if ( (unsigned int)v144 > 0x1FFFFFD )
          {
            v16 = Compartment;
            InterfaceIndexFromSocketOption = -1073741670;
            goto LABEL_541;
          }
          v10 = (v144 << 7) + 144;
          if ( v11 < v10 )
          {
            v16 = Compartment;
            InterfaceIndexFromSocketOption = -1073741811;
            goto LABEL_541;
          }
          if ( !(_DWORD)v144 || (v9 = (char *)ExAllocatePool2(64LL, (unsigned int)(v8 * v144), 1735290953LL)) != 0LL )
          {
            v145 = *(_DWORD *)(v143 + 140);
            v146 = 0;
            if ( v145 )
            {
              do
              {
                v147 = 148LL;
                v148 = v143 + ((unsigned __int64)v146 << 7);
                if ( *(_WORD *)(v148 + 144) != 2 )
                  v147 = 152LL;
                memmove(&v9[v122 * v146], (const void *)(v148 + v147), (unsigned __int16)v122);
                v145 = *(_DWORD *)(v143 + 140);
                ++v146;
              }
              while ( v146 < v145 );
              v7 = (KSPIN_LOCK *)v201;
            }
            v149 = 12LL;
            v16 = Compartment;
            if ( *(_WORD *)(v143 + 8) != 2 )
              v149 = 16LL;
            InterfaceIndexFromSocketOption = IppProcessSetMulticastFilter(
                                               (int)Compartment,
                                               (int)v7,
                                               v11,
                                               *(_DWORD *)v143,
                                               v143 + v149,
                                               *(_DWORD *)(v143 + 136),
                                               v145,
                                               v9,
                                               *(_QWORD *)(a1 + 96),
                                               *(_QWORD *)(a1 + 104));
            if ( *(_DWORD *)(v143 + 140) )
              ExFreePoolWithTag(v9, 0);
            goto LABEL_541;
          }
          if ( byte_140236823 < 0 )
          {
            v25 = L"session state source list (IPNG)";
LABEL_433:
            McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v11, v25);
          }
LABEL_434:
          v16 = Compartment;
          InterfaceIndexFromSocketOption = -1073741670;
          goto LABEL_541;
        }
      }
      goto LABEL_539;
    }
    if ( v14 == -2147191681 )
    {
      if ( *(_DWORD *)(a1 + 72) >= 0x90u )
      {
        v151 = *(_QWORD *)(a1 + 64);
        v152 = 12LL;
        if ( *(_WORD *)(v151 + 8) != 2 )
          v152 = 16LL;
        v153 = IppFindMulticastSessionState(
                 (__int64)v7,
                 (__int64)Compartment,
                 (const void *)(v151 + v152),
                 *(_DWORD *)v151);
        v201 = (__int64)v153;
        v10 = (unsigned __int64)v153;
        if ( v153 )
        {
          v154 = *((_DWORD *)v153 + 12);
          v18 = (v154 << 7) + 144;
          v193 = v18;
          if ( *(_DWORD *)(a1 + 88) < v18 )
          {
            v16 = Compartment;
            InterfaceIndexFromSocketOption = -1073741789;
            LODWORD(v17) = v195;
            goto LABEL_543;
          }
          v155 = *(_QWORD *)(a1 + 80);
          *(_DWORD *)v155 = *(_DWORD *)v151;
          *(_OWORD *)(v155 + 8) = *(_OWORD *)(v151 + 8);
          *(_OWORD *)(v155 + 24) = *(_OWORD *)(v151 + 24);
          *(_OWORD *)(v155 + 40) = *(_OWORD *)(v151 + 40);
          *(_OWORD *)(v155 + 56) = *(_OWORD *)(v151 + 56);
          *(_OWORD *)(v155 + 72) = *(_OWORD *)(v151 + 72);
          *(_OWORD *)(v155 + 88) = *(_OWORD *)(v151 + 88);
          *(_OWORD *)(v155 + 104) = *(_OWORD *)(v151 + 104);
          *(_OWORD *)(v155 + 120) = *(_OWORD *)(v151 + 120);
          *(_DWORD *)(v155 + 136) = *((_DWORD *)v153 + 6);
          *(_DWORD *)(v155 + 140) = v154;
          v156 = ExAllocatePool2(64LL, v122 * v154, 1735290953LL);
          v157 = (char *)v156;
          if ( v156 )
          {
            IppGetMulticastSessionStateSourceList(v201, v156);
            v158 = 0;
            if ( v154 )
            {
              v159 = v195;
              do
              {
                v160 = (unsigned __int64)v158 << 7;
                v161 = *(_WORD *)(*(_QWORD *)(v159 + 16) + 4LL);
                v162 = v122 * v158;
                *(_OWORD *)(v160 + v155 + 144) = 0LL;
                *(_OWORD *)(v160 + v155 + 160) = 0LL;
                *(_OWORD *)(v160 + v155 + 176) = 0LL;
                *(_OWORD *)(v160 + v155 + 192) = 0LL;
                *(_OWORD *)(v160 + v155 + 208) = 0LL;
                *(_OWORD *)(v160 + v155 + 224) = 0LL;
                *(_OWORD *)(v160 + v155 + 240) = 0LL;
                *(_OWORD *)(v160 + v155 + 256) = 0LL;
                *(_WORD *)(v155 + v160 + 144) = v161;
                if ( v161 == 2 )
                  *(_DWORD *)(v155 + v160 + 148) = *(_DWORD *)&v157[v162];
                else
                  *(_OWORD *)(v155 + v160 + 152) = *(_OWORD *)&v157[v162];
                ++v158;
              }
              while ( v158 < v154 );
            }
            ExFreePoolWithTag(v157, 0);
            v16 = Compartment;
            goto LABEL_541;
          }
          if ( byte_140236823 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v11,
              L"session state source list (IPNG)");
            v16 = Compartment;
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
    if ( v14 == -2013265911 )
    {
      v4 = v203;
LABEL_447:
      if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        goto LABEL_539;
      v150 = *(_DWORD *)(a1 + 72);
      if ( !v150 )
      {
        InterfaceIndexFromSocketOption = -1073741789;
LABEL_540:
        v16 = Compartment;
        goto LABEL_541;
      }
      v10 = *(_QWORD *)(a1 + 64);
      v16 = Compartment;
      LODWORD(v17) = v195;
      v18 = 0;
      if ( v150 >= 4 )
      {
        LOBYTE(v196) = v196 & 0xFD | (*(_DWORD *)v10 != 0 ? 2 : 0);
      }
      else
      {
        v10 = *(unsigned __int8 *)v10;
        LOBYTE(v196) = v196 & 0xFD | (2 * (v10 & 1));
      }
      goto LABEL_543;
    }
LABEL_511:
    InterfaceIndexFromSocketOption = -1073741637;
    goto LABEL_540;
  }
LABEL_469:
  if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
    goto LABEL_539;
  v163 = *(_DWORD *)(a1 + 72);
  if ( !v163 )
  {
    InterfaceIndexFromSocketOption = -1073741789;
    goto LABEL_540;
  }
  v164 = *(unsigned __int8 **)(a1 + 64);
  if ( v163 >= 4 )
    v165 = *(_DWORD *)v164;
  else
    v165 = *v164;
  v10 = 0xFFFFFFFFLL;
  if ( v165 == -1 )
  {
    LODWORD(v17) = v195;
    *((_WORD *)v7 + 20) = 255;
    v16 = Compartment;
    v18 = 0;
    goto LABEL_543;
  }
  if ( v165 >= 0x100 )
    goto LABEL_539;
  *((_WORD *)v7 + 20) = v165;
LABEL_479:
  LODWORD(v17) = v195;
  v16 = Compartment;
  v18 = 0;
LABEL_543:
  *((_DWORD *)v7 + 11) = v196;
  v182 = *(unsigned __int16 *)(v203[5] + 4);
  if ( (_WORD)v182 == 6 )
  {
    if ( v7[7] || v7[9] || (*((_BYTE *)v7 + 44) & 1) != 0 )
      goto LABEL_557;
    v183 = (*((_BYTE *)v7 + 45) & 3) == 0;
  }
  else
  {
    if ( (_WORD)v182 != 17 || v7[2] || (*((_BYTE *)v7 + 44) & 1) != 0 || (*((_BYTE *)v7 + 45) & 2) != 0 || v7[7] )
      goto LABEL_557;
    v183 = v7[9] == 0;
  }
  if ( !v183 || !*((_WORD *)v7 + 21) )
  {
LABEL_557:
    v184 = 0;
    goto LABEL_558;
  }
  v184 = 16;
LABEL_558:
  v185 = BYTE1(v196) & 0xEF | v184;
  if ( (_WORD)v182 != 17
    || v7[3]
    || v7[4]
    || v7[7]
    || v7[9]
    || (*((_BYTE *)v7 + 44) & 1) != 0
    || (*((_BYTE *)v7 + 45) & 2) != 0
    || !*((_WORD *)v7 + 20) )
  {
    v186 = 0;
  }
  else
  {
    v186 = 32;
  }
  LOBYTE(v10) = v185 & 0xDF;
  BYTE1(v196) = v10 | v186;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    v187 = Feature_5988_5730__private_featureState & 1;
  else
    v187 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v10, v182, v11);
  v188 = *(_WORD *)(v203[5] + 4);
  if ( v187 )
  {
    if ( v188 != 17 || (*((_BYTE *)v7 + 45) & 0x44) != 0 || (*((_BYTE *)v7 + 46) & 6) != 0 )
      BYTE2(v196) &= ~0x80u;
    else
      BYTE2(v196) = BYTE2(v196) & 0x7F | 0x80;
  }
  else
  {
    if ( v188 != 17
      || (*((_BYTE *)v7 + 44) & 0x10) != 0
      || (*((_BYTE *)v7 + 45) & 0x44) != 0
      || (*((_BYTE *)v7 + 46) & 6) != 0 )
    {
      v189 = 0;
    }
    else
    {
      v189 = 0x80;
    }
    BYTE2(v196) = BYTE2(v196) & 0x7F | v189;
  }
  *((_DWORD *)v7 + 11) = v196;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v17, (_DWORD)v7, 0, 0, a1 + 112);
  LOBYTE(v190) = 1;
  IppGetAncillaryDataLength(v17, (_DWORD)v7, 0, v190, a1 + 116);
  *(_DWORD *)(a1 + 88) = v18;
  IppDereferenceCompartment((PVOID)v16);
  if ( InterfaceIndexFromSocketOption < 0 )
    goto LABEL_585;
  return (unsigned int)InterfaceIndexFromSocketOption;
}
