/*
 * XREFs of PiProcessNewDeviceNode
 * Callers:
 *     PipProcessDevNodeTree
 *     PiProcessNewDeviceNodeWorker
 * Callees:
 *     __security_check_cookie
 *     _CmCreateDevice
 *     _CmGetDeviceRegProp
 *     _CmSetDeviceRegProp
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoAddTriageDumpDataBlock
 *     KeLeaveCriticalRegion
 *     KseAddHardwareId
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pzz_EtwWriteTransfer
 *     McTemplateK0zzzzz_EtwWriteTransfer
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PiBuildDeviceNodeInstancePath
 *     PiDcUpdateDeviceContainerMembership
 *     PiDevCfgGetFailedInstallProblemStatus
 *     PiDeviceRegistration
 *     PiIommuGetInterface
 *     PiIommuPutInterface
 *     PipClearDevNodeFlags
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PipDmgDestroyIommuExtension
 *     PipDmgInitializeIommuExtension
 *     PipGenerateContainerID
 *     PipMakeGloballyUniqueId
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     PiQueryAndAllocateBootResources
 *     PiQueryRemovableDeviceOverride
 *     PiQueryResourceRequirements
 *     PiUpdateDevicePanel
 *     PnpCheckDeviceIdsChanged
 *     PnpClearDeviceTemporaryProperties
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDisableDevice
 *     PnpFixupID
 *     PnpGenerateDeviceIdsHash
 *     PnpGetDeviceLocationStrings
 *     PnpInitializeInheritedRestrictedSd
 *     PnpInitializeSessionId
 *     PnpIrpDeviceEnumerated
 *     PnpIrpQueryID
 *     PnpIsDeviceInstanceEnabled
 *     PnpLogDuplicateDevice
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpQueryBusInformation
 *     PnpQueryDeviceID
 *     PnpQueryDeviceText
 *     PnpQueryExtendedAddress
 *     PnpSaveDeviceCapabilities
 *     PnpSetInvalidIDEvent
 *     PnpSetPlugPlayEvent
 *     PnpTraceDockDeviceEnumeration
 *     PpDevCfgCheckDeviceNeedsUpdate
 *     PpDevCfgProcessDevice
 *     PpDevCfgProcessDeviceOperations
 *     PpHotSwapUpdateRemovalPolicy
 *     PpIrpQueryCapabilities
 *     PpMarkDeviceStackExtensionFlag
 *     PpProfileCancelTransitioningDock
 *     PpvUtilFailDriver
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiProcessNewDeviceNode(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rcx
  PVOID v3; // rsi
  unsigned int LowPart; // eax
  _QWORD *v5; // r14
  int v6; // eax
  int v7; // r12d
  int v8; // ebx
  int v9; // edx
  char v10; // cl
  char v11; // r15
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r8
  int v15; // eax
  PVOID v16; // r12
  int GloballyUniqueId; // ebx
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  const wchar_t *v21; // r12
  wchar_t *v22; // rax
  bool v23; // zf
  int v24; // r8d
  int v25; // edx
  __int64 v26; // rdx
  int v27; // ebx
  __int64 v28; // r8
  struct _KTHREAD *CurrentThread; // rax
  int v30; // esi
  int v31; // eax
  int v32; // eax
  int v33; // edx
  unsigned int v34; // eax
  int v35; // ecx
  _QWORD *v36; // rax
  ULONG_PTR v37; // rbx
  __int64 v38; // r14
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r8
  SIZE_T v42; // r9
  __int64 v43; // r8
  SIZE_T v44; // r9
  __int64 v45; // rcx
  _WORD *v46; // rcx
  __int64 v47; // r8
  SIZE_T v48; // r9
  __int64 v49; // rax
  __int64 v50; // rdi
  __int64 v51; // r8
  SIZE_T v52; // r9
  _WORD *v53; // rcx
  __int64 v54; // r8
  SIZE_T v55; // r9
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r8
  SIZE_T v59; // r9
  __int64 v60; // r8
  SIZE_T v61; // r9
  __int64 v62; // rcx
  _WORD *v63; // rcx
  __int64 v64; // r8
  SIZE_T v65; // r9
  __int64 v66; // rax
  __int64 v67; // rdi
  __int64 v68; // r8
  SIZE_T v69; // r9
  __int64 v70; // r8
  SIZE_T v71; // r9
  _WORD *v72; // rcx
  __int64 v73; // r8
  SIZE_T v74; // r9
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // r8
  SIZE_T v78; // r9
  int v79; // r12d
  int v80; // r15d
  struct _KTHREAD *v81; // rax
  __int64 v82; // rax
  int v83; // eax
  int v84; // eax
  struct _KTHREAD *v85; // rax
  __int64 v86; // rax
  const wchar_t *v87; // rdx
  unsigned int v88; // ecx
  int v89; // edx
  const WCHAR *v90; // rdx
  int FailedInstallProblemStatus; // r8d
  int v92; // eax
  int v93; // ecx
  ULONG v94; // r12d
  int v95; // eax
  _WORD *v96; // rbx
  __int64 v97; // rcx
  ULONG v98; // r15d
  int v99; // eax
  _WORD *v100; // r13
  __int64 v101; // rcx
  WCHAR *v102; // r14
  char v103; // r8
  void *v104; // rdx
  struct _KTHREAD *v105; // rax
  struct _KTHREAD *v106; // rax
  struct _KTHREAD *v107; // rax
  _DWORD *v108; // rbx
  int v109; // eax
  int v110; // edx
  int v111; // eax
  char v112; // dl
  int v113; // ebx
  char v114; // r15
  int v115; // eax
  int v116; // edx
  char v117; // al
  PVOID v118; // r12
  __int64 v119; // rax
  int v120; // r10d
  ULONG v121; // r9d
  __int16 *v122; // rdx
  int v123; // r8d
  _WORD *v124; // rcx
  __int16 v125; // ax
  int v126; // eax
  int v127; // ebx
  PVOID v128; // rbx
  __int64 v129; // r8
  SIZE_T v130; // r9
  __int64 v131; // r8
  SIZE_T v132; // r9
  int v133; // ebx
  int v134; // eax
  int v135; // r15d
  char v136; // al
  unsigned int v137; // eax
  int v138; // ecx
  unsigned int v139; // eax
  int v140; // ecx
  struct _KTHREAD *v141; // rax
  struct _KTHREAD *v142; // rax
  int v143; // ebx
  int v144; // eax
  __int64 *v145; // rbx
  __int64 v146; // rcx
  const wchar_t *v147; // rdx
  __int64 v148; // rcx
  PVOID v149; // rcx
  int v151; // [rsp+48h] [rbp-B8h]
  _BYTE v152[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v153; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v154; // [rsp+58h] [rbp-A8h]
  int v155; // [rsp+5Ch] [rbp-A4h]
  char v156; // [rsp+60h] [rbp-A0h] BYREF
  char v157; // [rsp+61h] [rbp-9Fh] BYREF
  int v158; // [rsp+64h] [rbp-9Ch]
  int v159; // [rsp+68h] [rbp-98h]
  PVOID v160; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  int v162; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v163; // [rsp+88h] [rbp-78h] BYREF
  wchar_t *v164; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v165; // [rsp+98h] [rbp-68h] BYREF
  PVOID v166; // [rsp+A0h] [rbp-60h] BYREF
  int v167; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v168; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v169; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v170; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v171; // [rsp+C8h] [rbp-38h]
  PVOID v172; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v173; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v174; // [rsp+E0h] [rbp-20h] BYREF
  PVOID v175; // [rsp+E8h] [rbp-18h] BYREF
  PCWSTR SourceString; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR *v177; // [rsp+F8h] [rbp-8h] BYREF
  PVOID v178; // [rsp+100h] [rbp+0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v180[80]; // [rsp+120h] [rbp+20h] BYREF
  int v181; // [rsp+170h] [rbp+70h] BYREF
  int v182; // [rsp+174h] [rbp+74h]
  GUID Guid; // [rsp+1B0h] [rbp+B0h] BYREF

  SourceString = 0LL;
  v168 = 0LL;
  memset_0(&v181, 0, 0x40uLL);
  Guid = 0LL;
  v175 = 0LL;
  DestinationString = 0LL;
  v153 = 0;
  v162 = 0;
  v170 = 0LL;
  v163 = 0LL;
  v173 = 0LL;
  v169 = 0LL;
  v178 = 0LL;
  v174 = 0LL;
  P = 0LL;
  v172 = 0LL;
  v177 = 0LL;
  v165 = 0;
  v167 = 0;
  v157 = 0;
  v164 = 0LL;
  if ( (byte_140EF466B & 0x10) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessNewDevice_Start,
      0LL,
      BugCheckParameter2);
  }
  v155 = 0;
  v154 = 0;
  v3 = 0LL;
  v159 = 0;
  LowPart = SharedUserData.SystemTime.LowPart;
  v5 = *(_QWORD **)(BugCheckParameter2 + 32);
  v173 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LOBYTE(LowPart) = 0;
  LODWORD(v166) = LowPart;
  v152[0] = 0;
  v153 = 0;
  v162 = 0;
  v171 = v5;
  PiPnpRtlBeginOperation((__int64 **)&v178);
  PipClearDevNodeFlags(BugCheckParameter2, 0x2000000);
  v6 = PnpQueryDeviceID(BugCheckParameter2, (wchar_t **)&v168, &v163);
  if ( v6 < 0 )
  {
    v7 = v6;
    if ( v6 == -1073479624 )
    {
      v7 = -1073741823;
    }
    v154 = v7;
  }
  v8 = PpIrpQueryCapabilities(v5, &v181);
  PipClearDevNodeUserFlags(BugCheckParameter2, 2);
  v10 = v182;
  v11 = 0;
  if ( v8 >= 0 )
  {
    if ( (v182 & 0x20000) != 0 )
    {
      PipSetDevNodeUserFlags(BugCheckParameter2, 2u);
      v10 = v182;
    }
    if ( (v10 & 0x40) != 0 )
    {
      v11 = 1;
    }
  }
  if ( (v10 & 0x20) != 0 )
  {
    if ( *(_DWORD *)(BugCheckParameter2 + 568) == 4 )
    {
      PpProfileCancelTransitioningDock(BugCheckParameter2, v9);
    }
    v12 = 1;
  }
  else
  {
    v12 = 0;
  }
  *(_DWORD *)(BugCheckParameter2 + 568) = v12;
  v169 = -1LL;
  PnpQueryExtendedAddress(v5, &v169);
  PnpQueryDeviceText(*(_QWORD **)(BugCheckParameter2 + 32), 0, v13, &v170);
  PnpQueryDeviceText(*(_QWORD **)(BugCheckParameter2 + 32), 1, v14, &v172);
  v15 = PnpIrpQueryID(*(_QWORD **)(BugCheckParameter2 + 32), 3, &P);
  v16 = P;
  GloballyUniqueId = v15;
  v160 = P;
  if ( v15 < 0 )
  {
    if ( v15 != -1073479624 && v15 != -1073741670 )
    {
LABEL_24:
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 0);
        v16 = 0LL;
        v160 = 0LL;
      }
      goto LABEL_26;
    }
LABEL_22:
    PipSetDevNodeProblem(BugCheckParameter2, 9, GloballyUniqueId);
    v18 = *(_QWORD *)(BugCheckParameter2 + 16);
    if ( (*(_DWORD *)(v18 + 396) & 0x200000) == 0 )
    {
      PipSetDevNodeFlags(v18, 0x200000u);
      PnpSetInvalidIDEvent((const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 40LL));
    }
    goto LABEL_24;
  }
  if ( !(2
       * (unsigned int)PnpFixupID((int *)P, 0xC8u, 0, 0, (const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 56LL))) )
  {
    GloballyUniqueId = -1073479624;
    goto LABEL_22;
  }
LABEL_26:
  if ( v11 )
  {
    if ( GloballyUniqueId == -1073741637 )
    {
      PipSetDevNodeProblem(BugCheckParameter2, 9, -1073741637);
      PipSetDevNodeFlags(*(_QWORD *)(BugCheckParameter2 + 16), 0x200000u);
      PnpSetInvalidIDEvent((const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 40LL));
    }
  }
  else if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0 || *(_DWORD *)(BugCheckParameter2 + 404) != 9 )
  {
    v19 = *(_QWORD **)(BugCheckParameter2 + 16);
    if ( v19 != IopRootDeviceNode )
    {
      v20 = v19[4];
      v164 = 0LL;
      GloballyUniqueId = PipMakeGloballyUniqueId(v20, (__int64)v16, &v164);
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 0);
      }
      v160 = v164;
    }
  }
  v21 = v163;
  v22 = (wchar_t *)v160;
  while ( 1 )
  {
    if ( GloballyUniqueId < 0 )
    {
      v23 = (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0;
      v154 = GloballyUniqueId;
      if ( v23 || *(_DWORD *)(BugCheckParameter2 + 404) != 9 )
      {
        if ( GloballyUniqueId == -1073741670 )
        {
          v24 = -1073741670;
          v25 = 3;
        }
        else
        {
          v24 = GloballyUniqueId;
          v25 = 19;
        }
        PipSetDevNodeProblem(BugCheckParameter2, v25, v24);
      }
      v22 = (wchar_t *)v160;
    }
    v27 = PiBuildDeviceNodeInstancePath(BugCheckParameter2, (__int64)v168, (__int64)v21, (__int64)v22);
    if ( v27 >= 0 )
    {
      if ( (byte_140EF466B & 0x10) != 0 )
      {
        McTemplateK0pzz_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 48LL),
          v26,
          v28,
          BugCheckParameter2,
          *(_QWORD *)(BugCheckParameter2 + 48),
          *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 48LL));
      }
      CurrentThread = KeGetCurrentThread();
      P = 0LL;
      v30 = 0;
      v155 = 0;
      v156 = 0;
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
      v27 = CmCreateDevice(*(_QWORD **)&PiPnpRtlCtx, *(const wchar_t **)(BugCheckParameter2 + 48), 983103, &P, &v156, 0);
      if ( v27 >= 0 )
      {
        v30 = 2 - (v156 != 0);
        v155 = v30;
      }
      ExReleaseResourceLite(&PnpRegistryDeviceResource);
      KeLeaveCriticalRegion();
      v31 = 0;
      if ( v27 >= 0 )
      {
        if ( v30 == 1 )
        {
          v31 = 0x20000;
        }
        v159 = v31;
      }
      else
      {
        PipSetDevNodeProblem(BugCheckParameter2, 19, v27);
      }
      v3 = P;
    }
    if ( v27 >= 0 )
    {
      v27 = v154;
    }
    v154 = v27;
    PpMarkDeviceStackExtensionFlag((__int64)v5, 16, 1);
    v32 = *(_DWORD *)(BugCheckParameter2 + 300);
    if ( v32 == 769 )
    {
      v33 = 772;
LABEL_61:
      PipSetDevNodeState(BugCheckParameter2, v33);
      goto LABEL_62;
    }
    if ( v32 == 770 )
    {
      v33 = 771;
      goto LABEL_61;
    }
LABEL_62:
    if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) != 0 )
    {
      v34 = *(_DWORD *)(BugCheckParameter2 + 404);
      if ( v34 <= 0x13 )
      {
        v35 = 524808;
        if ( _bittest(&v35, v34) )
        {
          goto LABEL_104;
        }
      }
    }
    if ( v155 == 1 )
    {
      break;
    }
    v36 = PnpDeviceObjectFromDeviceInstanceWithTag(BugCheckParameter2 + 40, 0x65706E50u);
    v37 = (ULONG_PTR)v36;
    if ( !v36 )
    {
      goto LABEL_100;
    }
    if ( v36 == v5 )
    {
      ObfDereferenceObjectWithTag(v36, 'epnP');
LABEL_100:
      v27 = v154;
      goto LABEL_101;
    }
    if ( !v11 )
    {
      PpvUtilFailDriver(0LL, *(const void **)(v5[1] + 328LL), v5, v36);
      IoAddTriageDumpDataBlock((__int64)v5, (PVOID)*((unsigned __int16 *)v5 + 1), v41, v42);
      v45 = v5[1];
      if ( v45 )
      {
        IoAddTriageDumpDataBlock(v45, (PVOID)(unsigned int)*(__int16 *)(v45 + 2), v43, v44);
        v46 = (_WORD *)(v5[1] + 56LL);
        if ( *v46 )
        {
          IoAddTriageDumpDataBlock((__int64)v46, (PVOID)2, v43, v44);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v5[1] + 64LL), (PVOID)*(unsigned __int16 *)(v5[1] + 56LL), v47, v48);
        }
      }
      v49 = v5[39];
      v50 = *(_QWORD *)(v49 + 40);
      if ( v50 )
      {
        IoAddTriageDumpDataBlock(*(_QWORD *)(v49 + 40), (PVOID)0x388, v43, v44);
        if ( *(_WORD *)(v50 + 40) )
        {
          IoAddTriageDumpDataBlock(v50 + 40, (PVOID)2, v43, v44);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v50 + 48), (PVOID)*(unsigned __int16 *)(v50 + 40), v51, v52);
        }
        v53 = (_WORD *)(*(_QWORD *)(v5[39] + 40LL) + 56LL);
        if ( *v53 )
        {
          IoAddTriageDumpDataBlock((__int64)v53, (PVOID)2, v43, v44);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(v5[39] + 40LL) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v5[39] + 40LL) + 56LL),
            v54,
            v55);
        }
        v56 = *(_QWORD *)(*(_QWORD *)(v5[39] + 40LL) + 16LL);
        if ( v56 && *(_WORD *)(v56 + 56) )
        {
          IoAddTriageDumpDataBlock(v56 + 56, (PVOID)2, v43, v44);
          v57 = *(_QWORD *)(*(_QWORD *)(v5[39] + 40LL) + 16LL);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v57 + 64), (PVOID)*(unsigned __int16 *)(v57 + 56), v58, v59);
        }
      }
      IoAddTriageDumpDataBlock(v37, (PVOID)*(unsigned __int16 *)(v37 + 2), v43, v44);
      v62 = *(_QWORD *)(v37 + 8);
      if ( v62 )
      {
        IoAddTriageDumpDataBlock(v62, (PVOID)(unsigned int)*(__int16 *)(v62 + 2), v60, v61);
        v63 = (_WORD *)(*(_QWORD *)(v37 + 8) + 56LL);
        if ( *v63 )
        {
          IoAddTriageDumpDataBlock((__int64)v63, (PVOID)2, v60, v61);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(v37 + 8) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v37 + 8) + 56LL),
            v64,
            v65);
        }
      }
      v66 = *(_QWORD *)(v37 + 312);
      v67 = *(_QWORD *)(v66 + 40);
      if ( v67 )
      {
        IoAddTriageDumpDataBlock(*(_QWORD *)(v66 + 40), (PVOID)0x388, v60, v61);
        if ( *(_WORD *)(v67 + 40) )
        {
          IoAddTriageDumpDataBlock(v67 + 40, (PVOID)2, v68, v69);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v67 + 48), (PVOID)*(unsigned __int16 *)(v67 + 40), v70, v71);
        }
        v72 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 312) + 40LL) + 56LL);
        if ( *v72 )
        {
          IoAddTriageDumpDataBlock((__int64)v72, (PVOID)2, v68, v69);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 312) + 40LL) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v37 + 312) + 40LL) + 56LL),
            v73,
            v74);
        }
        v75 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 312) + 40LL) + 16LL);
        if ( v75 && *(_WORD *)(v75 + 56) )
        {
          IoAddTriageDumpDataBlock(v75 + 56, (PVOID)2, v68, v69);
          v76 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 312) + 40LL) + 16LL);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v76 + 64), (PVOID)*(unsigned __int16 *)(v76 + 56), v77, v78);
        }
      }
      KeBugCheckEx(0xCAu, 1uLL, (ULONG_PTR)v5, v37, 0LL);
    }
    ZwClose(v3);
    v182 &= ~0x40u;
    v3 = 0LL;
    v11 = 0;
    PipSetDevNodeProblem(BugCheckParameter2, 42, 0);
    v38 = *(_QWORD *)(*(_QWORD *)(v37 + 312) + 40LL);
    PnpLogDuplicateDevice((PCWSTR)v168, (PCWSTR)v160);
    if ( (byte_140EF466B & 0x40) != 0 )
    {
      McTemplateK0zzzzz_EtwWriteTransfer(
        *(_QWORD *)(v38 + 16),
        v39,
        v40,
        (const wchar_t *)v168,
        v21,
        (const wchar_t *)v160,
        *(const wchar_t **)(*(_QWORD *)(v38 + 16) + 48LL),
        *(const wchar_t **)(*(_QWORD *)(BugCheckParameter2 + 16) + 48LL));
    }
    v23 = *(_QWORD *)(v38 + 16) == *(_QWORD *)(BugCheckParameter2 + 16);
    v5 = v171;
    if ( v23 )
    {
      PpvUtilFailDriver(0LL, *(const void **)(v171[1] + 328LL), v171, (const void *)v37);
    }
    ObfDereferenceObjectWithTag((PVOID)v37, 'epnP');
    GloballyUniqueId = PipMakeGloballyUniqueId(
                         *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 32LL),
                         (__int64)v160,
                         &v164);
    if ( v160 )
    {
      ExFreePoolWithTag(v160, 0);
    }
    v22 = v164;
    v160 = v164;
  }
  v81 = KeGetCurrentThread();
  --v81->KernelApcDisable;
  LODWORD(v5) = 1;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  if ( v3 && v170 )
  {
    v82 = -1LL;
    do
    {
      ++v82;
    }
    while ( *((_WORD *)v170 + v82) );
    CmSetDeviceRegProp(
      *(__int64 *)&PiPnpRtlCtx,
      *(const WCHAR **)(BugCheckParameter2 + 48),
      v3,
      1,
      1u,
      v170,
      2 * v82 + 2,
      v159);
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
LABEL_101:
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) != 0 && *(_DWORD *)(BugCheckParameter2 + 404) == 42 )
  {
    PipClearDevNodeProblem(BugCheckParameter2);
  }
LABEL_104:
  v79 = v155;
  LOBYTE(v5) = 0;
  LODWORD(v163) = (_DWORD)v5;
  LODWORD(v164) = 0;
  if ( v3 )
  {
    if ( v155 != 1 )
    {
      PnpClearDeviceTemporaryProperties(*(const wchar_t **)(BugCheckParameter2 + 48), (__int64)v3);
    }
    v80 = v159;
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(const wchar_t **)(BugCheckParameter2 + 48),
      1u,
      (__int64)v3,
      0LL,
      (__int64)&DEVPKEY_Device_LastKnownParent,
      18,
      *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 48LL),
      *(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 16) + 40LL) + 2,
      v159);
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(const wchar_t **)(BugCheckParameter2 + 48),
      1u,
      (__int64)v3,
      0LL,
      (__int64)&DEVPKEY_Device_LastArrivalDate,
      16,
      (__int64)&v173,
      8u,
      v80);
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(const wchar_t **)(BugCheckParameter2 + 48),
      1u,
      (__int64)v3,
      0LL,
      (__int64)&DEVPKEY_Device_LastRemovalDate,
      0,
      0LL,
      0,
      v80);
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(const wchar_t **)(BugCheckParameter2 + 48),
      1u,
      (__int64)v3,
      0LL,
      (__int64)&DEVPKEY_Device_HardwareConfigurationIndex,
      7,
      (__int64)&PnpCurrentHardwareConfigurationIndex,
      4u,
      v80);
  }
  else
  {
    v80 = v159;
  }
  if ( (v182 & 0x4000) != 0 )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0
      || (v83 = *(_DWORD *)(BugCheckParameter2 + 404), v83 != 1) && v83 != 14 )
    {
      PnpDisableDevice(BugCheckParameter2, 29);
    }
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0 )
  {
LABEL_124:
    v85 = KeGetCurrentThread();
    --v85->KernelApcDisable;
    ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
    if ( v3 && v172 )
    {
      v86 = -1LL;
      do
      {
        ++v86;
      }
      while ( *((_WORD *)v172 + v86) );
      CmSetDeviceRegProp(
        *(__int64 *)&PiPnpRtlCtx,
        *(const WCHAR **)(BugCheckParameter2 + 48),
        v3,
        14,
        1u,
        v172,
        2 * v86 + 2,
        v80);
    }
    PnpSaveDeviceCapabilities(BugCheckParameter2, &v181, v79 == 1);
    if ( v169 != -1 )
    {
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        *(const wchar_t **)(BugCheckParameter2 + 48),
        1u,
        (__int64)v3,
        0LL,
        (__int64)&DEVPKEY_Device_ExtendedAddress,
        9,
        (__int64)&v169,
        8u,
        v80);
    }
    v87 = *(const wchar_t **)(BugCheckParameter2 + 48);
    v165 = 4;
    if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v87, v3, 11, &v167, (wchar_t *)&v153, &v165, 0) >= 0
      && v167 == 4
      && v165 == 4 )
    {
      v88 = v153;
      if ( (v153 & 0x20) != 0 )
      {
        LODWORD(v5) = v79 == 1;
        v89 = 18;
        if ( (v153 & 1) == 0 )
        {
          LODWORD(v5) = 1;
        }
        v158 = (int)v5;
        LOBYTE(v5) = (_BYTE)v163;
      }
      else
      {
        LOBYTE(v158) = v79 == 1;
        if ( (v153 & 0x40) == 0 )
        {
LABEL_148:
          v92 = PnpMapDeviceObjectToDeviceInstance(*(_QWORD *)(BugCheckParameter2 + 32), BugCheckParameter2 + 40);
          v93 = v154;
          if ( v92 < 0 )
          {
            v93 = v92;
          }
          v154 = v93;
          if ( PnpBootMode )
          {
            *(_DWORD *)(BugCheckParameter2 + 704) |= 0x1000u;
            LODWORD(v164) = 2;
          }
          else
          {
            LODWORD(v5) = (unsigned __int8)v5;
            if ( (v153 & 0x40000) != 0 )
            {
              LODWORD(v5) = 1;
            }
            LODWORD(v163) = (_DWORD)v5;
          }
          ExReleaseResourceLite(&PnpRegistryDeviceResource);
          KeLeaveCriticalRegion();
          goto LABEL_156;
        }
        v89 = 28;
      }
    }
    else
    {
      v88 = 0;
      LOBYTE(v158) = 1;
      v153 = 0;
      v89 = 1;
    }
    if ( (v182 & 0x100) != 0 )
    {
      v90 = *(const WCHAR **)(BugCheckParameter2 + 48);
      v153 = v88 | 0x400;
      CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v90, v3, 11, 4u, &v153, 4u, v80);
    }
    else
    {
      if ( v89 == 28 )
      {
        FailedInstallProblemStatus = PiDevCfgGetFailedInstallProblemStatus(*(_QWORD *)(BugCheckParameter2 + 48), v3);
        v89 = 28;
      }
      else
      {
        FailedInstallProblemStatus = 0;
      }
      PipSetDevNodeProblem(BugCheckParameter2, v89, FailedInstallProblemStatus);
    }
    goto LABEL_148;
  }
  v84 = *(_DWORD *)(BugCheckParameter2 + 404);
  LOBYTE(v158) = 0;
  if ( v84 == 9 || v84 == 3 )
  {
    v154 = v27;
  }
  else if ( v84 != 19 )
  {
    goto LABEL_124;
  }
LABEL_156:
  v94 = 0;
  v95 = PnpIrpQueryID(*(_QWORD **)(BugCheckParameter2 + 32), 1, &v174);
  v96 = v174;
  P = v174;
  if ( v95 < 0 )
  {
    if ( v95 == -1073479624 )
    {
      goto LABEL_160;
    }
  }
  else
  {
    v94 = 2
        * PnpFixupID((int *)v174, 0x400u, 1, 0xFFFFFFFF, (const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 56LL));
    if ( v94 )
    {
      goto LABEL_164;
    }
LABEL_160:
    PipSetDevNodeProblem(BugCheckParameter2, 9, -1073479624);
    v97 = *(_QWORD *)(BugCheckParameter2 + 16);
    if ( (*(_DWORD *)(v97 + 396) & 0x200000) == 0 )
    {
      PipSetDevNodeFlags(v97, 0x200000u);
      PnpSetInvalidIDEvent((const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 40LL));
    }
  }
  if ( v96 )
  {
    ExFreePoolWithTag(v96, 0);
    v96 = 0LL;
    v94 = 0;
    P = 0LL;
  }
LABEL_164:
  KseAddHardwareId(v96);
  v98 = 0;
  v99 = PnpIrpQueryID(*(_QWORD **)(BugCheckParameter2 + 32), 2, &v175);
  v100 = v175;
  if ( v99 < 0 )
  {
    if ( v99 == -1073479624 )
    {
      goto LABEL_168;
    }
  }
  else
  {
    v98 = 2
        * PnpFixupID((int *)v175, 0x400u, 1, 0xFFFFFFFF, (const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 56LL));
    if ( v98 )
    {
      goto LABEL_172;
    }
LABEL_168:
    PipSetDevNodeProblem(BugCheckParameter2, 9, -1073479624);
    v101 = *(_QWORD *)(BugCheckParameter2 + 16);
    if ( (*(_DWORD *)(v101 + 396) & 0x200000) == 0 )
    {
      PipSetDevNodeFlags(v101, 0x200000u);
      PnpSetInvalidIDEvent((const void **)(*(_QWORD *)(BugCheckParameter2 + 16) + 40LL));
    }
  }
  if ( v100 )
  {
    ExFreePoolWithTag(v100, 0);
    v100 = 0LL;
    v98 = 0;
  }
LABEL_172:
  PnpGenerateDeviceIdsHash(v96, v100, (_DWORD *)(BugCheckParameter2 + 684));
  PnpIrpQueryID(*(_QWORD **)(BugCheckParameter2 + 32), 5, &SourceString);
  v102 = (WCHAR *)SourceString;
  if ( SourceString )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( RtlGUIDFromString(&DestinationString, &Guid) < 0 )
    {
      ExFreePoolWithTag(v102, 0);
      v102 = 0LL;
    }
  }
  if ( (int)PiQueryRemovableDeviceOverride(BugCheckParameter2, v96, v100, (bool *)&v157) >= 0 )
  {
    v103 = v157;
LABEL_183:
    v104 = 0LL;
    if ( v155 != 1 )
    {
      v104 = v3;
    }
    if ( (int)PipGenerateContainerID(BugCheckParameter2, v104, v103, v102, &v177) >= 0 )
    {
      if ( v102 )
      {
        ExFreePoolWithTag(v102, 0);
      }
      v102 = v177;
    }
    goto LABEL_189;
  }
  if ( (v182 & 0x20) != 0 || (v182 & 0x40000) != 0 || (v103 = 1, (v182 & 0x10) == 0) )
  {
    v103 = 0;
  }
  if ( !v102 )
  {
    goto LABEL_183;
  }
LABEL_189:
  if ( !v102
    || (RtlInitUnicodeString(&DestinationString, v102),
        RtlGUIDFromString(&DestinationString, (GUID *)(BugCheckParameter2 + 664)) < 0) )
  {
    *(_OWORD *)(BugCheckParameter2 + 664) = 0LL;
  }
  v105 = KeGetCurrentThread();
  --v105->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  PipSetDevNodeFlags(BugCheckParameter2, 0x20u);
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( v3 && v102 )
  {
    v106 = KeGetCurrentThread();
    --v106->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
    PiDcUpdateDeviceContainerMembership(*(const wchar_t **)(BugCheckParameter2 + 48), v3, v102);
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
  }
  v107 = KeGetCurrentThread();
  --v107->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  if ( v3 )
  {
    v108 = P;
    if ( !(_BYTE)v158 && v155 != 1 )
    {
      v109 = PnpCheckDeviceIdsChanged(BugCheckParameter2, v3, (const WCHAR *)P, v94, 1, v152);
      v110 = v152[0];
      if ( v109 < 0 )
      {
        v110 = 0;
      }
      LODWORD(v166) = v110;
      v152[0] = v110;
      if ( !(_BYTE)v110 )
      {
        v111 = PnpCheckDeviceIdsChanged(BugCheckParameter2, v3, v100, v98, 0, v152);
        v112 = v152[0];
        if ( v111 < 0 )
        {
          v112 = 0;
        }
        LOBYTE(v166) = v112;
      }
    }
    if ( v108 )
    {
      CmSetDeviceRegProp(
        *(__int64 *)&PiPnpRtlCtx,
        *(const WCHAR **)(BugCheckParameter2 + 48),
        v3,
        2,
        7u,
        v108,
        v94,
        v159);
    }
    v113 = v159;
    if ( v100 )
    {
      CmSetDeviceRegProp(
        *(__int64 *)&PiPnpRtlCtx,
        *(const WCHAR **)(BugCheckParameter2 + 48),
        v3,
        3,
        7u,
        v100,
        v98,
        v159);
    }
    if ( (_BYTE)v166 || (_BYTE)v163 )
    {
      v114 = v158;
      if ( (_BYTE)v158 )
      {
        v116 = v153;
        v117 = v162;
      }
      else
      {
        v115 = PpDevCfgCheckDeviceNeedsUpdate(*(const wchar_t **)(BugCheckParameter2 + 48), v3, &v162);
        v116 = v153;
        if ( v115 < 0 )
        {
          v117 = 0;
          v162 = 0;
        }
        else
        {
          v117 = v162;
          v116 = v162 | v153;
          v153 |= v162;
        }
      }
      if ( (v117 & 0x20) != 0 || (v116 & 0x40000) != 0 )
      {
        v153 = v116 & 0xFFFBFFFF;
        CmSetDeviceRegProp(
          *(__int64 *)&PiPnpRtlCtx,
          *(const WCHAR **)(BugCheckParameter2 + 48),
          v3,
          11,
          4u,
          &v153,
          4u,
          v113);
        LOBYTE(v116) = v153;
      }
      if ( (v116 & 0x20) != 0 )
      {
        v114 = 1;
        PipSetDevNodeProblem(BugCheckParameter2, 18, 0);
      }
    }
    else
    {
      v114 = v158;
    }
  }
  else
  {
    v114 = v158;
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  v118 = v170;
  if ( v3 )
  {
    v166 = 0LL;
    LODWORD(v163) = 0;
    if ( v170 )
    {
      v119 = -1LL;
      do
      {
        ++v119;
      }
      while ( *((_WORD *)v170 + v119) );
      v120 = 2 * v119;
      v121 = 2 * v119 + 2;
      if ( (unsigned int)(2 * v119) < 0xFFFFFFFE && v121 != 2 && *(_WORD *)v170 == 64 )
      {
        v122 = (__int16 *)((char *)v170 + 2);
        v123 = 0;
        while ( 1 )
        {
          v124 = v122 + 1;
          if ( v122 + 1 >= (__int16 *)((char *)v170 + 2 * ((unsigned __int64)v121 >> 1)) )
          {
            break;
          }
          v125 = *v122;
          if ( !*v122 )
          {
            break;
          }
          if ( v125 == 44 )
          {
            if ( ((*v124 - 35) & 0xFFF5) != 0 || *v124 == 43 )
            {
              break;
            }
            v123 = 1;
          }
          else if ( v125 == 59 )
          {
            if ( !v123 )
            {
              break;
            }
            v166 = v122 + 1;
            LODWORD(v163) = v120 + (_DWORD)v170 - (_DWORD)v122;
            v126 = 1;
            goto LABEL_240;
          }
          ++v122;
        }
      }
    }
    else
    {
      v121 = 0;
    }
    v126 = 0;
LABEL_240:
    v127 = v159;
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(const wchar_t **)(BugCheckParameter2 + 48),
      1u,
      (__int64)v3,
      0LL,
      (__int64)&DEVPKEY_Device_BusReportedDeviceDesc,
      v126 != 0 ? 25 : 18,
      (__int64)v170,
      v121,
      v159);
    if ( (int)PnpGetDeviceLocationStrings(BugCheckParameter2, &v166, &v163) >= 0 )
    {
      v151 = v127;
      v128 = v166;
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        *(const wchar_t **)(BugCheckParameter2 + 48),
        1u,
        (__int64)v3,
        0LL,
        (__int64)&DEVPKEY_Device_LocationPaths,
        8210,
        (__int64)v166,
        2 * (_DWORD)v163,
        v151);
      ExFreePoolWithTag(v128, 0);
    }
  }
  PnpQueryBusInformation(BugCheckParameter2);
  memset_0(v180, 0, sizeof(v180));
  PipDmgDestroyIommuExtension(BugCheckParameter2);
  if ( (int)PiIommuGetInterface(*(_QWORD *)(BugCheckParameter2 + 32), (__int64)v180, v129, v130) >= 0 )
  {
    v133 = PipDmgInitializeIommuExtension(BugCheckParameter2, (ULONG_PTR)v180, v131, v132);
    PiIommuPutInterface((__int64)v180);
    v134 = v154;
    if ( v133 < 0 )
    {
      v134 = v133;
    }
    v154 = v134;
  }
  if ( (v182 & 0x4000) != 0
    || (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) != 0 && *(_DWORD *)(BugCheckParameter2 + 404) == 14 )
  {
    goto LABEL_255;
  }
  if ( !v114 )
  {
    if ( v3 )
    {
      PpDevCfgProcessDeviceOperations(BugCheckParameter2, v3);
    }
LABEL_255:
    v135 = v155;
    goto LABEL_256;
  }
  v135 = v155;
  v136 = (char)v164;
  if ( v155 == 1 )
  {
    v136 = (unsigned __int8)v164 | 1;
  }
  PpDevCfgProcessDevice(BugCheckParameter2, v3, v136);
LABEL_256:
  PiQueryResourceRequirements(BugCheckParameter2);
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0
    || ((v137 = *(_DWORD *)(BugCheckParameter2 + 404), v137 > 0x1D) || (v138 = 541081600, !_bittest(&v138, v137)))
    && *(_DWORD *)(BugCheckParameter2 + 404) != 9
    && *(_DWORD *)(BugCheckParameter2 + 404) != 3
    && *(_DWORD *)(BugCheckParameter2 + 404) != 19 )
  {
    PnpIsDeviceInstanceEnabled(v3, (unsigned __int16 *)(BugCheckParameter2 + 40), 1);
  }
  if ( v3 )
  {
    PnpInitializeSessionId(BugCheckParameter2, (__int64)v3, v135 == 1);
    PnpInitializeInheritedRestrictedSd(BugCheckParameter2, (__int64)v3, v135 == 1);
  }
  PiQueryAndAllocateBootResources(BugCheckParameter2);
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0
    || (v139 = *(_DWORD *)(BugCheckParameter2 + 404), v139 > 0x13)
    || (v140 = 524808, !_bittest(&v140, v139)) )
  {
    v141 = KeGetCurrentThread();
    --v141->KernelApcDisable;
    ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
    PnpSaveDeviceCapabilities(BugCheckParameter2, &v181, v135 == 1);
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
    PpHotSwapUpdateRemovalPolicy(BugCheckParameter2);
    v142 = KeGetCurrentThread();
    --v142->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
    v143 = PiDeviceRegistration(
             (unsigned __int16 *)(BugCheckParameter2 + 40),
             1,
             (UNICODE_STRING *)(BugCheckParameter2 + 56));
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
    if ( v143 < 0 )
    {
      PipSetDevNodeProblem(BugCheckParameter2, 19, v143);
    }
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x2000) == 0
    || (v144 = *(_DWORD *)(BugCheckParameter2 + 404), v144 != 9) && v144 != 3 )
  {
    v145 = v171;
    PnpIrpDeviceEnumerated(v171);
    if ( v3 )
    {
      PiUpdateDevicePanel(BugCheckParameter2, v3);
    }
    v147 = *(const wchar_t **)(BugCheckParameter2 + 48);
    if ( v147 )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v146, v147, 1);
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v148, *(const wchar_t **)(BugCheckParameter2 + 48), 14);
    }
    PnpSetPlugPlayEvent((__int128 *)&GUID_DEVICE_ENUMERATED, v145);
    PnpNewDeviceNodeDependencyCheck(BugCheckParameter2);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v100 )
  {
    ExFreePoolWithTag(v100, 0);
  }
  if ( v102 )
  {
    ExFreePoolWithTag(v102, 0);
  }
  if ( v3 )
  {
    ZwClose(v3);
  }
  if ( v160 )
  {
    ExFreePoolWithTag(v160, 0);
  }
  if ( v172 )
  {
    ExFreePoolWithTag(v172, 0);
  }
  if ( v118 )
  {
    ExFreePoolWithTag(v118, 0);
  }
  if ( v168 )
  {
    ExFreePoolWithTag(v168, 0);
  }
  v149 = v178;
  if ( v178 )
  {
    PiPnpRtlEndOperation((char *)v178);
  }
  if ( (byte_140EF466B & 0x10) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      (__int64)v149,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessNewDevice_Stop,
      0LL,
      BugCheckParameter2);
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 568) )
  {
    PnpTraceDockDeviceEnumeration(BugCheckParameter2, v154);
  }
  return v154;
}
