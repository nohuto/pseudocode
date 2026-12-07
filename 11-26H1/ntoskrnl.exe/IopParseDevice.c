/*
 * XREFs of IopParseDevice
 * Callers:
 *     IopParseFile
 *     ObpLookupObjectName
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmSiFreeMemory
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoCancelFileOpen
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IoGetSilo
 *     IopAllocateFileObjectExtensionSlow
 *     IopAllocateIrpExReturn
 *     IopAllocRealFileObject
 *     IopAllowRemoteDASD
 *     IopCancelAlertedRequest
 *     IopCheckAndUpdateStopOnSymlinkEcp
 *     IopCheckDeviceAndDriver
 *     IopCheckSessionDeviceAccess
 *     IopCheckStackForTransactionSupport
 *     IopCheckVpbMounted
 *     IopCloseFile
 *     IopCreateSecurityCheck
 *     IopDecrementDeviceObjectRef
 *     IopDeleteFileObjectExtension
 *     IopDequeueIrpFromThread
 *     IopDereferenceVpbAndFree
 *     IopGetDevicePDO
 *     IopGetNetworkOpenInformation
 *     IopGetSetSpecificExtension
 *     IopIncrementVpbRefCount
 *     IopQueryInformation
 *     IopQueryXxxInformation
 *     IopQueueThreadIrp
 *     IopRetrieveTransactionParameters
 *     IopSymlinkCreateECP
 *     IopSymlinkEnforceEnabledTypes
 *     IopSymlinkGetECP
 *     IopSymlinkProcessReparse
 *     IopSymlinkPropagateToExtensionIfNeeded
 *     IopSymlinkUpdateECP
 *     IopVerifyDeviceObjectOnStack
 *     IoSetActivityIdThread
 *     KeInitializeEvent
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memcmp
 *     memmove
 *     memset_0
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByPointer
 *     PsAcquireSiloHardReference
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsGetParentSilo
 *     PsGetServerSiloServiceSessionId
 *     PsIsHostSilo
 *     PsIsServerSilo
 *     PsReferenceSiloContext
 *     PsReleaseSiloHardReference
 *     RtlCopyToUser
 *     RtlCopyUnicodeString
 *     RtlCopyVolatileMemory
 *     RtlGetActiveConsoleId
 *     RtlInitUnicodeString
 *     SeAccessCheck
 *     SeAppendPrivileges
 *     SeFastTraverseCheck
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeLockSubjectContext
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepConcatenatePrivileges
 *     SepPrivilegeCheck
 *     SeTokenIsAdmin
 *     SeUnlockSubjectContext
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopParseDevice(
        ULONG_PTR BugCheckParameter2,
        POBJECT_TYPE *a2,
        struct _ACCESS_STATE *a3,
        char a4,
        int a5,
        UNICODE_STRING *a6,
        const UNICODE_STRING *a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        _QWORD *a11)
{
  char v11; // di
  struct _ACCESS_STATE *v12; // r15
  ULONG_PTR v13; // r13
  _QWORD *v14; // rsi
  unsigned __int8 v15; // bl
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 result; // rax
  SIZE_T v20; // r9
  int RemainingDesiredAccess; // eax
  int OriginalDesiredAccess; // eax
  ACCESS_MASK v23; // r10d
  char v24; // si
  ULONG Flags; // eax
  int v26; // ecx
  BOOLEAN v27; // r13
  int v28; // r15d
  unsigned int Data1; // edi
  PACCESS_TOKEN ClientToken; // rcx
  PVOID *AuxData; // r14
  _DWORD *v32; // rsi
  int v33; // ecx
  __int64 v34; // rcx
  struct _ACCESS_STATE *v35; // rdx
  char v36; // al
  int v37; // r15d
  bool v38; // zf
  char v39; // dl
  PCUNICODE_STRING v40; // rsi
  __int64 v41; // rcx
  __int64 v42; // r8
  char v43; // di
  int v44; // eax
  PERESOURCE *v45; // rcx
  char v46; // al
  char v47; // dl
  char v48; // bl
  __int64 v49; // rsi
  __int64 v50; // rcx
  PDEVICE_OBJECT AttachedDevice; // r15
  __int64 v52; // rax
  int v53; // eax
  struct _ACCESS_STATE *v54; // r13
  ACCESS_MASK v55; // edi
  _SLIST_ENTRY *Irp; // rax
  SIZE_T v57; // r9
  __int64 v58; // rsi
  __int64 v59; // r13
  int v60; // eax
  char v61; // al
  ULONG_PTR v62; // rdi
  struct _FILE_OBJECT *v63; // r14
  __int64 v64; // rax
  volatile signed __int32 *v65; // rax
  const UNICODE_STRING *v66; // r15
  unsigned __int16 v67; // ax
  wchar_t *v68; // rax
  struct _DEVICE_OBJECT *v69; // r15
  int v70; // ecx
  SIZE_T v71; // r9
  ULONG_PTR v72; // rcx
  ULONG_PTR v73; // rax
  char v74; // r8
  unsigned int v75; // edi
  __int64 PrimaryToken; // rcx
  PVOID *v77; // r14
  _DWORD *v78; // rsi
  int v79; // ecx
  __int64 v80; // rcx
  struct _ACCESS_STATE *v81; // rsi
  wchar_t *Buffer; // rcx
  unsigned __int16 v83; // ax
  wchar_t *v84; // rax
  ULONG_PTR v85; // rdi
  PVOID v86; // rbx
  _QWORD *v87; // rdi
  NTSTATUS SetSpecificExtension; // edi
  __int64 *v89; // rdi
  struct _FILE_OBJECT *RelatedFileObject; // rcx
  unsigned __int64 DeviceType; // rax
  __int64 v92; // rcx
  NTSTATUS v93; // eax
  volatile signed __int32 *FileObjectExtension; // rax
  ULONG_PTR v95; // rsi
  SIZE_T v96; // r9
  SIZE_T v97; // r9
  PVOID v98; // rcx
  bool v99; // si
  char v100; // bl
  PSECURITY_DESCRIPTOR *v101; // rdi
  ACCESS_MASK v102; // eax
  struct _PRIVILEGE_SET *v103; // rdi
  ACCESS_MASK v104; // edi
  BOOLEAN v105; // di
  _EJOB *v106; // rdi
  NTSTATUS v107; // eax
  __int64 v108; // r15
  int v109; // ecx
  _ECP_LIST *v110; // r8
  NTSTATUS v111; // eax
  __int64 v112; // rax
  NTSTATUS v113; // r15d
  int v114; // ecx
  _ECP_LIST *v115; // r8
  NTSTATUS v116; // eax
  int v117; // edi
  char v118; // r15
  PDEVICE_OBJECT v119; // r13
  ULONG_PTR v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // r8
  SIZE_T v123; // r9
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  char v125; // si
  struct _DRIVER_OBJECT *DriverObject; // rdi
  PFAST_IO_DISPATCH FastIoDispatch; // rax
  ULONG_PTR FastIoQueryBasicInfo; // rbx
  unsigned int *v129; // rdi
  PVOID v130; // rbx
  volatile void *v131; // rcx
  struct _FILE_OBJECT *v132; // rax
  _ECP_LIST *v133; // rax
  int v134; // ecx
  NTSTATUS v135; // eax
  int *v136; // rdi
  unsigned __int64 v137; // rcx
  __int64 v138; // rax
  __int16 v139; // dx
  char v140; // cl
  unsigned __int64 v141; // rcx
  int v142; // edx
  const GUID *v143; // rdi
  __int64 i; // rdx
  NTSTATUS updated; // eax
  SIZE_T v146; // r9
  NTSTATUS v147; // eax
  NTSTATUS XxxInformation; // eax
  char v149; // dl
  bool v150; // al
  int v151; // edx
  int v152; // eax
  ULONG_PTR FastIoQueryNetworkOpenInfo; // rbx
  unsigned int *v154; // rdi
  unsigned __int64 v155; // rax
  __int64 v156; // rcx
  unsigned __int64 v157; // rax
  __int64 v158; // rcx
  PUNICODE_STRING v159; // rcx
  wchar_t *v160; // rsi
  wchar_t *v161; // rcx
  __int64 v162; // rax
  ULONG_PTR v163; // rsi
  SIZE_T v164; // r9
  ULONG_PTR v165; // rcx
  __int64 v166; // rdx
  int v167; // edx
  unsigned __int64 v168; // rax
  __int64 v169; // r9
  int v171; // eax
  int v172; // eax
  _EJOB *Silo; // rax
  int v174; // edx
  int v175; // eax
  _DWORD *Pool2; // rdi
  _DWORD *v177; // rdx
  unsigned int v178; // eax
  __int64 v179; // rdx
  __int64 v180; // rax
  __int64 *v181; // r15
  __int64 *v182; // rsi
  __int64 *v183; // rdi
  int v184; // r14d
  const UNICODE_STRING *v185; // rdi
  struct _DEVICE_OBJECT *v186; // r13
  int v187; // eax
  SIZE_T v188; // r9
  unsigned __int8 CurrentIrql; // r15
  char v190; // al
  _DWORD *v191; // rdi
  _DWORD *v192; // rdx
  unsigned int v193; // eax
  __int64 v194; // rdx
  SIZE_T v195; // r9
  PPRIVILEGE_SET v196; // rdi
  SIZE_T v197; // r9
  _EJOB *CurrentServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // edi
  struct _DEVICE_OBJECT *DevicePDO; // rax
  struct _DEVICE_OBJECT *v201; // rdi
  SIZE_T v202; // r9
  struct _FILE_OBJECT *v203; // rdx
  void *v204; // rcx
  struct _PRIVILEGE_SET *Vpb; // rcx
  PPRIVILEGE_SET v206; // rdi
  struct _ACCESS_STATE *v207; // rsi
  __int64 *v208; // rbx
  ULONG ActiveConsoleId; // ebx
  _EJOB *v210; // rax
  ULONG v211; // ebx
  __int64 v212; // rax
  void *v213; // r15
  PACCESS_TOKEN v214; // rcx
  SIZE_T v215; // r9
  int GrantedAccess; // [rsp+40h] [rbp-168h]
  _BYTE v218[3]; // [rsp+61h] [rbp-147h] BYREF
  NTSTATUS AccessStatus; // [rsp+64h] [rbp-144h] BYREF
  char v220; // [rsp+68h] [rbp-140h]
  ACCESS_MASK DesiredAccess; // [rsp+6Ch] [rbp-13Ch]
  char v222; // [rsp+70h] [rbp-138h]
  struct _ACCESS_STATE *v223; // [rsp+78h] [rbp-130h]
  ULONG_PTR BugCheckParameter1; // [rsp+80h] [rbp-128h]
  NTSTATUS v225[2]; // [rsp+88h] [rbp-120h] BYREF
  PPRIVILEGE_SET v226; // [rsp+90h] [rbp-118h] BYREF
  unsigned int v227; // [rsp+98h] [rbp-110h]
  ACCESS_MASK v228; // [rsp+9Ch] [rbp-10Ch] BYREF
  PCUNICODE_STRING SourceString; // [rsp+A0h] [rbp-108h]
  PPRIVILEGE_SET Privileges; // [rsp+A8h] [rbp-100h] BYREF
  _ECP_LIST *v231; // [rsp+B0h] [rbp-F8h]
  struct _KTHREAD *CurrentThread; // [rsp+B8h] [rbp-F0h]
  PUNICODE_STRING AbsoluteObjectName; // [rsp+C0h] [rbp-E8h]
  PVOID Object; // [rsp+C8h] [rbp-E0h] BYREF
  char v235; // [rsp+D0h] [rbp-D8h]
  _DWORD Length[3]; // [rsp+D4h] [rbp-D4h] BYREF
  PVOID P; // [rsp+E0h] [rbp-C8h]
  int v238; // [rsp+E8h] [rbp-C0h]
  int v239; // [rsp+ECh] [rbp-BCh]
  _QWORD *v240; // [rsp+F0h] [rbp-B8h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+F8h] [rbp-B0h] BYREF
  __int64 *v242; // [rsp+108h] [rbp-A0h]
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // [rsp+110h] [rbp-98h]
  ULONG_PTR v244; // [rsp+118h] [rbp-90h]
  UNICODE_STRING ObjectTypeName; // [rsp+120h] [rbp-88h] BYREF
  __int128 v246; // [rsp+130h] [rbp-78h] BYREF
  __int64 v247; // [rsp+140h] [rbp-68h]
  __int64 v248; // [rsp+148h] [rbp-60h]
  unsigned int *v249; // [rsp+150h] [rbp-58h]
  __int64 v250; // [rsp+158h] [rbp-50h]
  GUID Src; // [rsp+160h] [rbp-48h] BYREF
  int v252; // [rsp+170h] [rbp-38h]

  v11 = a4;
  v12 = a3;
  v223 = a3;
  v13 = BugCheckParameter2;
  v244 = BugCheckParameter2;
  AbsoluteObjectName = a6;
  SourceString = a7;
  v250 = a8;
  v242 = a10;
  v14 = a11;
  v240 = a11;
  v228 = 0;
  AccessStatus = 0;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  v246 = 0LL;
  v247 = 0LL;
  memset(Length, 0, sizeof(Length));
  ObjectTypeName = 0LL;
  Privileges = 0LL;
  if ( a2 != IoFileObjectType )
  {
    return 3221225508LL;
  }
  v239 = 0;
  LOBYTE(v227) = 0;
  P = 0LL;
  v231 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v15 = 4;
  RtlInitUnicodeString(&ObjectTypeName, L"File");
  p_SubjectSecurityContext = &v12->SubjectSecurityContext;
  v238 = a5 & 0x40;
  while ( 1 )
  {
    v16 = 0x60010000110040LL;
    v17 = 0x1080020084LL;
    *v14 = 0LL;
    Object = 0LL;
    if ( !a8 || *(_WORD *)a8 != 8 || *(_WORD *)(a8 + 2) != 224 )
    {
      return 3221225508LL;
    }
    if ( *(_DWORD *)(a8 + 32) == 1 )
    {
      *(_DWORD *)(a8 + 32) = -1096154543;
      *(_QWORD *)(a8 + 40) = v13;
      *(_DWORD *)(a8 + 16) = 0;
      PsReferenceSiloContext((PVOID)v13);
      return 0LL;
    }
    if ( (*(_DWORD *)(a8 + 152) & 0x10) != 0 )
    {
      v141 = *(unsigned int *)(v13 + 72);
      if ( *(_QWORD *)(a8 + 24) == 2684354563LL )
      {
        if ( (unsigned int)v141 > 0x24 || !_bittest64(&v17, v141) )
        {
          goto LABEL_352;
        }
      }
      else
      {
        v149 = (unsigned int)v141 <= 0x24 && _bittest64(&v17, v141);
        v150 = (unsigned int)v141 <= 0x36 && _bittest64(&v16, v141);
        if ( !v149 && !v150 )
        {
LABEL_352:
          *(_DWORD *)(a8 + 16) = -1073741192;
          return 3221226104LL;
        }
        result = IopSymlinkEnforceEnabledTypes(*(_BYTE *)(a8 + 152) & 8, v149, *(_ECP_LIST **)(a8 + 168));
        AccessStatus = result;
        if ( (int)result < 0 )
        {
          goto LABEL_219;
        }
      }
    }
    v18 = *(_QWORD *)(a8 + 40);
    if ( v18 )
    {
      v13 = *(_QWORD *)(v18 + 8);
    }
    BugCheckParameter1 = v13;
    if ( *(_DWORD *)(v13 + 72) == 7 )
    {
      v73 = v13;
      do
      {
        if ( *(_QWORD *)(v73 + 56) )
        {
          break;
        }
        v73 = *(_QWORD *)(v73 + 24);
      }
      while ( v73 );
      if ( v73 && v73 != v13 )
      {
        v13 = v73;
        BugCheckParameter1 = v73;
        *(_DWORD *)(a8 + 152) |= 2u;
      }
    }
    result = IopCheckDeviceAndDriver(a8, v13);
    AccessStatus = result;
    if ( (int)result < 0 )
    {
      goto LABEL_219;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 312) + 32LL) & 0x400) != 0 && !*(_QWORD *)(a8 + 40) )
    {
      CurrentServerSilo = PsGetCurrentServerSilo();
      ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(CurrentServerSilo);
      if ( ServerSiloServiceSessionId != (unsigned int)PsGetCurrentProcessSessionId()
        || IopSessionZeroAccessCheckEnabled && (*(_DWORD *)(a8 + 64) & 0x40000) == 0 )
      {
        DevicePDO = (struct _DEVICE_OBJECT *)IopGetDevicePDO(v13);
        v201 = DevicePDO;
        if ( DevicePDO )
        {
          if ( !IopCheckSessionDeviceAccess(DevicePDO) )
          {
            ObfDereferenceObject(v201);
            IopDecrementDeviceObjectRef(v13, 0, 0LL, v202);
            *(_DWORD *)(a8 + 16) = -1073741790;
            return 3221225506LL;
          }
          ObfDereferenceObject(v201);
        }
      }
      v11 = a4;
    }
    RemainingDesiredAccess = v12->RemainingDesiredAccess;
    if ( RemainingDesiredAccess < 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 19);
    }
    if ( (RemainingDesiredAccess & 0x40000000) != 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 20);
    }
    if ( (RemainingDesiredAccess & 0x20000000) != 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 21);
    }
    if ( (RemainingDesiredAccess & 0x10000000) != 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 22);
    }
    v12->RemainingDesiredAccess = RemainingDesiredAccess & 0xFFFFFFF;
    OriginalDesiredAccess = v12->OriginalDesiredAccess;
    if ( OriginalDesiredAccess < 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 19);
    }
    if ( (OriginalDesiredAccess & 0x40000000) != 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 20);
    }
    if ( (OriginalDesiredAccess & 0x20000000) != 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 21);
    }
    if ( (OriginalDesiredAccess & 0x10000000) != 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 22);
    }
    v12->OriginalDesiredAccess = OriginalDesiredAccess & 0xFFFFFFF;
    *(_OWORD *)((char *)v12->AuxData + 8) = *(_OWORD *)((char *)IoFileObjectType + 76);
    v23 = v12->RemainingDesiredAccess;
    DesiredAccess = v23;
    v24 = v11 || (*(_DWORD *)(a8 + 84) & 1) != 0;
    v218[0] = v24;
    Src = 0LL;
    v252 = 0;
    Flags = v12->Flags;
    if ( (Flags & 0x100) == 0 && (*(_DWORD *)(a8 + 64) & 0x4000) != 0 )
    {
      v26 = *(_DWORD *)(a8 + 88);
      v27 = 0;
      v12->Flags = Flags | 0x100;
      v28 = v23 | 0x11F01BF;
      if ( (v23 & 0x2000000) == 0 )
      {
        v28 = v23;
      }
      if ( ((v26 - 1) & 0xFFFFFFF9) != 0 || v26 == 7 )
      {
        v36 = 1;
        v35 = v223;
        goto LABEL_50;
      }
      v222 = 0;
      if ( (v28 & 0x11200A9) != 0 )
      {
        Data1 = 1;
        *(_QWORD *)&Src.Data1 = 0x100000001LL;
        *(LUID *)Src.Data4 = SeBackupPrivilege;
        v252 = 0;
        if ( !v24 )
        {
          goto LABEL_43;
        }
        ClientToken = p_SubjectSecurityContext->ClientToken;
        if ( !p_SubjectSecurityContext->ClientToken )
        {
          goto LABEL_40;
        }
        if ( v223->SubjectSecurityContext.ImpersonationLevel < SecurityImpersonation )
        {
          goto LABEL_212;
        }
        if ( !ClientToken )
        {
LABEL_40:
          ClientToken = v223->SubjectSecurityContext.PrimaryToken;
        }
        if ( SepPrivilegeCheck((__int64)ClientToken, (__int64)Src.Data4, 1u, 1, v24) )
        {
          Data1 = Src.Data1;
LABEL_43:
          v220 = 1;
          AuxData = (PVOID *)v223->AuxData;
          v32 = *AuxData;
          v33 = *(_DWORD *)*AuxData;
          if ( Data1 + v33 > 3 )
          {
            if ( Data1 )
            {
              v151 = 12 * Data1 + 8;
            }
            else
            {
              v151 = 8;
            }
            if ( v32 )
            {
              if ( v33 )
              {
                v152 = 12 * v33 + 8;
              }
              else
              {
                v152 = 8;
              }
            }
            else
            {
              v152 = 0;
            }
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v152 + v151), 'rPeS');
            if ( Pool2 )
            {
              v177 = *AuxData;
              if ( *AuxData )
              {
                if ( *v177 )
                {
                  v178 = 12 * *v177 + 8;
                }
                else
                {
                  v178 = 8;
                }
              }
              else
              {
                v178 = 0;
              }
              memmove(Pool2, v177, v178);
              SepConcatenatePrivileges(Pool2, v179, &Src.Data1);
              v35 = v223;
              if ( v223->PrivilegesAllocated )
              {
                ExFreePoolWithTag(*AuxData, 0);
                v35 = v223;
              }
              *AuxData = Pool2;
              v35->PrivilegesAllocated = 1;
              goto LABEL_49;
            }
          }
          else
          {
            if ( v32 )
            {
              if ( v33 )
              {
                v34 = (unsigned int)(12 * v33 + 8);
              }
              else
              {
                v34 = 8LL;
              }
            }
            else
            {
              v34 = 0LL;
            }
            memmove((char *)v32 + v34, Src.Data4, 12 * Data1);
            *v32 += Data1;
          }
          v35 = v223;
LABEL_49:
          v35->PreviouslyGrantedAccess |= v28 & 0x11200A9;
          v35->RemainingDesiredAccess &= 0xFEEDFF56;
          v28 &= 0xFEEDFF56;
          v35->Flags |= 2u;
          v36 = v222;
          v27 = v220;
          v24 = v218[0];
LABEL_50:
          v37 = v28 & 0x11F0116;
          if ( !v37 && !v36 )
          {
            goto LABEL_52;
          }
          v74 = 1;
          v75 = 1;
          *(_QWORD *)&Src.Data1 = 0x100000001LL;
          *(LUID *)Src.Data4 = SeRestorePrivilege;
          v252 = 0;
          if ( !v24 )
          {
LABEL_145:
            v27 = v74;
            v77 = (PVOID *)v35->AuxData;
            v78 = *v77;
            v79 = *(_DWORD *)*v77;
            if ( v75 + v79 > 3 )
            {
              if ( v75 )
              {
                v174 = 12 * v75 + 8;
              }
              else
              {
                v174 = 8;
              }
              if ( v78 )
              {
                if ( v79 )
                {
                  v175 = 12 * v79 + 8;
                }
                else
                {
                  v175 = 8;
                }
              }
              else
              {
                v175 = 0;
              }
              v191 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v175 + v174), 'rPeS');
              if ( v191 )
              {
                v192 = *v77;
                if ( *v77 )
                {
                  if ( *v192 )
                  {
                    v193 = 12 * *v192 + 8;
                  }
                  else
                  {
                    v193 = 8;
                  }
                }
                else
                {
                  v193 = 0;
                }
                memmove(v191, v192, v193);
                SepConcatenatePrivileges(v191, v194, &Src.Data1);
                v81 = v223;
                if ( v223->PrivilegesAllocated )
                {
                  ExFreePoolWithTag(*v77, 0);
                }
                *v77 = v191;
                v81->PrivilegesAllocated = v27;
                goto LABEL_151;
              }
            }
            else
            {
              if ( v78 )
              {
                if ( v79 )
                {
                  v80 = (unsigned int)(12 * v79 + 8);
                }
                else
                {
                  v80 = 8LL;
                }
              }
              else
              {
                v80 = 0LL;
              }
              memmove((char *)v78 + v80, Src.Data4, 12 * v75);
              *v78 += v75;
            }
            v81 = v223;
LABEL_151:
            v81->PreviouslyGrantedAccess |= v37;
            v12 = v223;
            v223->RemainingDesiredAccess &= 0xFEE0FEE9;
            v12->Flags |= 4u;
LABEL_53:
            v23 = DesiredAccess;
            v11 = a4;
            v38 = v27 == 0;
            v13 = BugCheckParameter1;
            if ( v38 )
            {
              *(_DWORD *)(a8 + 64) &= ~0x4000u;
            }
            goto LABEL_55;
          }
          PrimaryToken = (__int64)v35->SubjectSecurityContext.ClientToken;
          if ( PrimaryToken )
          {
            if ( v35->SubjectSecurityContext.ImpersonationLevel < SecurityImpersonation )
            {
              goto LABEL_52;
            }
          }
          else
          {
            PrimaryToken = (__int64)v35->SubjectSecurityContext.PrimaryToken;
          }
          if ( SepPrivilegeCheck(PrimaryToken, (__int64)Src.Data4, 1u, 1, v24) )
          {
            v75 = Src.Data1;
            v35 = v223;
            goto LABEL_145;
          }
LABEL_52:
          v12 = v223;
          goto LABEL_53;
        }
      }
LABEL_212:
      v36 = v222;
      v27 = v222;
      v35 = v223;
      goto LABEL_50;
    }
LABEL_55:
    v39 = *(_BYTE *)(a8 + 136);
    v40 = SourceString;
    if ( v39 && !SourceString->Length || (v12->Flags & 0x100) != 0 )
    {
      v23 |= v12->PreviouslyGrantedAccess;
    }
    DesiredAccess = v23;
    v41 = *(_QWORD *)(a8 + 40);
    v42 = v227;
    if ( v41 && (*(_DWORD *)(v41 + 80) & 0x400000) != 0 )
    {
      v42 = (unsigned __int8)v227;
      if ( !SourceString->Length )
      {
        v42 = 1LL;
      }
      v227 = v42;
    }
    if ( (v11 || (*(_DWORD *)(a8 + 84) & 1) != 0) && (!v41 || (_BYTE)v42) && !v39 )
    {
      v43 = v15 & 0xDF;
      v44 = *(_DWORD *)(v13 + 52);
      if ( SourceString->Length )
      {
        if ( (v44 & 0x20100) != 0x20000
          && a4
          && (v218[0] = 0, SeIsAppContainerOrIdentifyLevelContext(&v12->SubjectSecurityContext, v218), v218[0]) )
        {
          v226 = Privileges;
          v104 = DesiredAccess | 0x20;
          v225[0] = 0;
          --CurrentThread->KernelApcDisable;
          ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
          SeLockSubjectContext(&v12->SubjectSecurityContext);
          v105 = SeAccessCheck(
                   *(PSECURITY_DESCRIPTOR *)(v13 + 272),
                   &v12->SubjectSecurityContext,
                   1u,
                   v104,
                   0,
                   &v226,
                   (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
                   1,
                   &v228,
                   v225);
          if ( v226 )
          {
            SeAppendPrivileges(v12, v226);
            CmSiFreeMemory(v226);
          }
          SeUnlockSubjectContext(&v12->SubjectSecurityContext);
          ExReleaseResourceLite(&IopSecurityResource);
          KeLeaveCriticalRegionThread((__int64)CurrentThread);
          v15 = v105 & 1 | v15 & 0xDE;
        }
        else if ( (v12->Flags & 1) != 0 )
        {
          v15 = v15 & 0xDE | 1;
        }
        else
        {
          --CurrentThread->KernelApcDisable;
          ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
          v190 = SeFastTraverseCheck(*(_QWORD *)(v13 + 272), (__int64)v12, 32) & 1;
          v15 = v190 | v15 & 0xDE;
          if ( !v190 )
          {
            Privileges = 0LL;
            SeLockSubjectContext(&v12->SubjectSecurityContext);
            v15 = (v15 | 0x20) ^ ((v15 | 0x20) ^ SeAccessCheck(
                                                   *(PSECURITY_DESCRIPTOR *)(v13 + 272),
                                                   &v12->SubjectSecurityContext,
                                                   1u,
                                                   0x20u,
                                                   0,
                                                   &Privileges,
                                                   (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
                                                   1,
                                                   &v228,
                                                   &AccessStatus)) & 1;
            if ( Privileges )
            {
              SeAppendPrivileges(v12, Privileges);
              CmSiFreeMemory(Privileges);
            }
          }
          ExReleaseResourceLite(&IopSecurityResource);
          KeLeaveCriticalRegionThread((__int64)CurrentThread);
        }
      }
      else
      {
        v99 = 0;
        if ( (v44 & 0x40001) != 0 && (v23 & 0xFFEDFF7F) != 0 )
        {
          ActiveConsoleId = RtlGetActiveConsoleId();
          if ( ActiveConsoleId != (unsigned int)PsGetCurrentProcessSessionId() )
          {
            v210 = PsGetCurrentServerSilo();
            v211 = PsGetServerSiloServiceSessionId(v210);
            if ( v211 != (unsigned int)PsGetCurrentProcessSessionId() && !IopAllowRemoteDASD() )
            {
              v99 = 1;
            }
          }
        }
        Privileges = 0LL;
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
        SeLockSubjectContext(&v12->SubjectSecurityContext);
        v100 = v43 | 0x20;
        if ( !v99 )
        {
          goto LABEL_224;
        }
        v214 = v12->SubjectSecurityContext.ClientToken;
        if ( !v214 )
        {
          v214 = v12->SubjectSecurityContext.PrimaryToken;
        }
        if ( SeTokenIsAdmin(v214) )
        {
LABEL_224:
          v101 = (PSECURITY_DESCRIPTOR *)(v13 + 272);
          v15 = (SeAccessCheck(
                   *(PSECURITY_DESCRIPTOR *)(v13 + 272),
                   &v12->SubjectSecurityContext,
                   (v100 & 0x20) != 0,
                   DesiredAccess,
                   0,
                   &Privileges,
                   (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
                   1,
                   &v228,
                   &AccessStatus) ^ v100) & 1 ^ v100;
          if ( Privileges )
          {
            SeAppendPrivileges(v12, Privileges);
            CmSiFreeMemory(Privileges);
          }
          if ( (v15 & 1) != 0 )
          {
            v102 = v228;
            v12->PreviouslyGrantedAccess |= v228;
            v12->RemainingDesiredAccess &= ~(v102 | 0x2000000);
            *(_BYTE *)(a8 + 136) = 1;
          }
        }
        else
        {
          v15 = v43 & 0xDE | 0x20;
          AccessStatus = STATUS_ACCESS_DENIED;
          v101 = (PSECURITY_DESCRIPTOR *)(v13 + 272);
        }
        SeOpenObjectAuditAlarmWithTransaction(
          &ObjectTypeName,
          (PVOID)v13,
          AbsoluteObjectName,
          *v101,
          v12,
          0,
          v15 & 1,
          1,
          0LL,
          &v12->GenerateOnClose);
        ExReleaseResourceLite(&IopSecurityResource);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        v40 = SourceString;
      }
      if ( (v15 & 0x20) != 0 )
      {
        ExReleaseResourceLite(*((PERESOURCE *)v12->SubjectSecurityContext.PrimaryToken + 6));
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v45 = (PERESOURCE *)v12->SubjectSecurityContext.ClientToken;
        if ( v45 )
        {
          ExReleaseResourceLite(v45[6]);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
      }
      if ( (v15 & 1) == 0 )
      {
        goto LABEL_447;
      }
      v23 = DesiredAccess;
      v11 = a4;
    }
    if ( *(_BYTE *)(a8 + 137) || *(_BYTE *)(a8 + 138) )
    {
      v46 = 64;
      LOBYTE(v42) = 72;
    }
    else
    {
      v46 = 0;
      LOBYTE(v42) = 8;
    }
    v47 = v15 & 0xBF;
    v48 = v15 & 0xBF | v46;
    v20 = v40->Length;
    if ( (_WORD)v20 || *(_QWORD *)(a8 + 40) || (v48 & 0x40) != 0 || (v23 & 0xFEE1FF7F) != 0 )
    {
      v15 = v48 & 0xF7;
    }
    else
    {
      v15 = v47 | v42;
    }
    v49 = 0LL;
    v226 = 0LL;
    v50 = *(_QWORD *)(a8 + 40);
    if ( !v50 || (*(_DWORD *)(v50 + 80) & 0x800) != 0 )
    {
      AttachedDevice = (PDEVICE_OBJECT)v13;
      *(_QWORD *)v225 = v13;
      if ( *(_QWORD *)(v13 + 56) && (v15 & 8) == 0 )
      {
        if ( (*(_DWORD *)(v13 + 52) & 0x100) != 0
          && (*(_DWORD *)(*(_QWORD *)(v13 + 312) + 32LL) & 0x800) == 0
          && (v11 || (*(_DWORD *)(a8 + 84) & 1) != 0)
          && (v50 || (_WORD)v20)
          && !(_BYTE)v227 )
        {
          Privileges = 0LL;
          if ( !IopCreateSecurityCheck(
                  v13,
                  (void *)v13,
                  v223,
                  v23,
                  *(_DWORD *)(a8 + 88),
                  0LL,
                  &v228,
                  AbsoluteObjectName,
                  &ObjectTypeName,
                  (__int64)CurrentThread,
                  0) )
          {
            goto LABEL_447;
          }
        }
        v52 = IopCheckVpbMounted(a8, v13, SourceString, &AccessStatus);
        v49 = v52;
        v226 = (PPRIVILEGE_SET)v52;
        if ( !v52 )
        {
          return (unsigned int)AccessStatus;
        }
        AttachedDevice = *(PDEVICE_OBJECT *)(v52 + 8);
        *(_QWORD *)v225 = AttachedDevice;
      }
      if ( (*(_DWORD *)(a8 + 152) & 1) != 0 )
      {
        v15 |= 2u;
      }
      else if ( AttachedDevice->AttachedDevice )
      {
        AttachedDevice = IoGetAttachedDevice(AttachedDevice);
        *(_QWORD *)v225 = AttachedDevice;
      }
    }
    else
    {
      v103 = *(struct _PRIVILEGE_SET **)(v50 + 16);
      if ( v103 )
      {
        if ( (*(_DWORD *)(v13 + 52) & 0x100) != 0
          && (*(_DWORD *)(*(_QWORD *)(v13 + 312) + 32LL) & 0x800) == 0
          && (a4 || (*(_DWORD *)(a8 + 84) & 1) != 0)
          && !(_BYTE)v227 )
        {
          Privileges = 0LL;
          if ( !IopCreateSecurityCheck(
                  v13,
                  (void *)v13,
                  v12,
                  v23,
                  *(_DWORD *)(a8 + 88),
                  0LL,
                  &v228,
                  AbsoluteObjectName,
                  &ObjectTypeName,
                  (__int64)CurrentThread,
                  0) )
          {
            goto LABEL_447;
          }
        }
        v49 = (__int64)v103;
        v226 = v103;
        IopIncrementVpbRefCount((ULONG_PTR)v103, 1, v42, v20);
      }
      AttachedDevice = (PDEVICE_OBJECT)v244;
      *(_QWORD *)v225 = v244;
      if ( (*(_DWORD *)(a8 + 152) & 1) != 0 )
      {
        if ( v49 )
        {
          AttachedDevice = *(PDEVICE_OBJECT *)(v49 + 8);
          *(_QWORD *)v225 = AttachedDevice;
        }
        v15 |= 2u;
      }
    }
    if ( (*(_DWORD *)(v13 + 52) & 0x40001) != 0
      && (*(_DWORD *)(v13 + 52) & 0x100) == 0
      && (*(_DWORD *)(v13 + 48) & 0x600100) == 0 )
    {
      v218[0] = 0;
      SeIsAppContainerOrIdentifyLevelContext(p_SubjectSecurityContext, v218);
      if ( v218[0] )
      {
        if ( !v49 )
        {
          goto LABEL_447;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v49 + 8) + 48LL) & 0x20000) == 0 )
        {
          break;
        }
      }
    }
    if ( (v15 & 2) == 0 )
    {
      goto LABEL_90;
    }
    if ( (v15 & 8) != 0
      || (DeviceType = AttachedDevice->DeviceType, (unsigned int)DeviceType > 0x35)
      || (v92 = 0x20000100121108LL, !_bittest64(&v92, DeviceType)) )
    {
      v93 = STATUS_INVALID_PARAMETER;
      goto LABEL_183;
    }
    if ( IopVerifyDeviceObjectOnStack((__int64)AttachedDevice, *(_QWORD *)(a8 + 176), 1) )
    {
      AttachedDevice = *(PDEVICE_OBJECT *)(a8 + 176);
      *(_QWORD *)v225 = AttachedDevice;
      v93 = 0;
      goto LABEL_183;
    }
    v180 = *(_QWORD *)(a8 + 168);
    if ( v180 )
    {
      v181 = 0LL;
      v182 = (__int64 *)(v180 + 8);
      v183 = *(__int64 **)(v180 + 8);
      v184 = -1073741275;
      while ( v183 != v182 )
      {
        if ( !memcmp(v183 + 2, &GUID_ECP_IO_DEVICE_HINT, 0x10uLL) )
        {
          *((_DWORD *)v183 + 10) |= 4u;
          v184 = 0;
          v181 = v183 + 8;
          break;
        }
        v183 = (__int64 *)*v183;
      }
      if ( v184 < 0 )
      {
        AttachedDevice = *(PDEVICE_OBJECT *)v225;
      }
      else
      {
        v185 = SourceString;
        if ( *((_WORD *)v181 + 5) < SourceString->Length )
        {
          *((_WORD *)v181 + 4) = SourceString->Length;
          v93 = STATUS_DEVICE_HINT_NAME_BUFFER_TOO_SMALL;
          AttachedDevice = *(PDEVICE_OBJECT *)v225;
          goto LABEL_183;
        }
        v186 = *(struct _DEVICE_OBJECT **)v225;
        PsReferenceSiloContext(*(PVOID *)v225);
        *v181 = (__int64)v186;
        RtlCopyUnicodeString((PUNICODE_STRING)(v181 + 1), v185);
        *((_DWORD *)v181 - 6) |= 8u;
        AttachedDevice = v186;
        v13 = BugCheckParameter1;
      }
    }
    v187 = *(_DWORD *)(a8 + 152);
    if ( (v187 & 0x10) != 0 )
    {
      *(_DWORD *)(a8 + 152) = v187 & 0xFFFFFFEF;
      v93 = STATUS_MOUNT_POINT_NOT_RESOLVED;
    }
    else
    {
      v93 = STATUS_INVALID_DEVICE_OBJECT_PARAMETER;
    }
LABEL_183:
    AccessStatus = v93;
    if ( v93 < 0 )
    {
      if ( v226 )
      {
        IopDereferenceVpbAndFree((__int64)v226);
      }
      IopDecrementDeviceObjectRef(v13, 0, 0LL, v20);
      return (unsigned int)AccessStatus;
    }
LABEL_90:
    v53 = *(_DWORD *)(a8 + 152);
    if ( (v53 & 0x10) != 0 )
    {
      *(_DWORD *)(a8 + 152) = v53 & 0xFFFFFFEF;
    }
    if ( ((AttachedDevice->Characteristics & 0x100) != 0
       || IopRequireDeviceAccessCheck && (*(_DWORD *)(v13 + 52) & 0x100000) != 0)
      && (a4 || (*(_DWORD *)(a8 + 84) & 1) != 0)
      && (*(_QWORD *)(a8 + 40) || SourceString->Length) )
    {
      v55 = DesiredAccess;
      v54 = v223;
      if ( !(_BYTE)v227 )
      {
        Privileges = 0LL;
        v95 = BugCheckParameter1;
        if ( !IopCreateSecurityCheck(
                BugCheckParameter1,
                AttachedDevice,
                v223,
                DesiredAccess,
                *(_DWORD *)(a8 + 88),
                0LL,
                &v228,
                AbsoluteObjectName,
                &ObjectTypeName,
                (__int64)CurrentThread,
                1) )
        {
          IopDecrementDeviceObjectRef(v95, 0, 0LL, v96);
          if ( v226 )
          {
            IopDereferenceVpbAndFree((__int64)v226);
          }
          return 3221225506LL;
        }
      }
    }
    else
    {
      v54 = v223;
      v55 = DesiredAccess;
    }
    Irp = IopAllocateIrpExReturn((__int64)AttachedDevice, AttachedDevice->StackSize, 0);
    v58 = (__int64)Irp;
    if ( !Irp )
    {
      IopDecrementDeviceObjectRef(BugCheckParameter1, 0, 0LL, v57);
      if ( v226 )
      {
        IopDereferenceVpbAndFree((__int64)v226);
      }
      return 3221225626LL;
    }
    *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
    LOBYTE(Irp[4].Next) = a4;
    LODWORD(Irp[1].Next) = 2180;
    *(_QWORD *)&v246 = a9;
    *((_QWORD *)&v246 + 1) = v54;
    LODWORD(v247) = v55;
    HIDWORD(v247) = *(_DWORD *)(a8 + 64);
    v59 = *((_QWORD *)&Irp[11].Next + 1);
    v248 = v59;
    *(_BYTE *)(v59 - 69) = 0;
    v60 = *(_DWORD *)(a8 + 120);
    if ( v60 )
    {
      if ( v60 == 1 )
      {
        *(_BYTE *)(v59 - 72) = 1;
      }
      else
      {
        *(_BYTE *)(v59 - 72) = 19;
      }
      *(_QWORD *)(v59 - 40) = *(_QWORD *)(a8 + 128);
    }
    else
    {
      *(_BYTE *)(v59 - 72) = 0;
      *(_DWORD *)(v59 - 40) = *(_DWORD *)(a8 + 80);
      v61 = *(_BYTE *)(a8 + 84);
      *(_BYTE *)(v59 - 70) = v61;
      if ( !v238 )
      {
        *(_BYTE *)(v59 - 70) = v61 | 0x80;
      }
    }
    *(_QWORD *)(v58 + 88) = *(_QWORD *)(a8 + 56);
    *(_QWORD *)(v58 + 24) = *(_QWORD *)(a8 + 72);
    *(_DWORD *)(v59 - 56) = *(_DWORD *)(a8 + 64) & 0xFFFFFF | (*(_DWORD *)(a8 + 88) << 24);
    *(_WORD *)(v59 - 48) = *(_WORD *)(a8 + 68);
    *(_WORD *)(v59 - 46) = *(_WORD *)(a8 + 70);
    *(_QWORD *)(v59 - 64) = &v246;
    *(_QWORD *)(v58 + 112) = *(_QWORD *)(a8 + 168);
    *(_QWORD *)(v58 + 72) = BugCheckParameter4;
    *(_QWORD *)(v58 + 8) = 0LL;
    *(_BYTE *)(v58 + 65) = 0;
    *(_BYTE *)(v58 + 68) = 0;
    *(_QWORD *)(v58 + 80) = 0LL;
    *(_QWORD *)(v58 + 104) = 0LL;
    *(_QWORD *)(v58 + 160) = 0LL;
    if ( !*(_BYTE *)(a8 + 137) )
    {
      GrantedAccess = v55;
      v62 = BugCheckParameter1;
      AccessStatus = IopAllocRealFileObject(
                       &Object,
                       (__int64)AttachedDevice,
                       BugCheckParameter1,
                       a5,
                       a4,
                       a8,
                       v242,
                       0,
                       GrantedAccess);
      if ( AccessStatus >= 0 )
      {
        v63 = (struct _FILE_OBJECT *)Object;
        goto LABEL_103;
      }
      IoFreeIrp((PIRP)v58);
      IopDecrementDeviceObjectRef(v62, 0, 0LL, v97);
      if ( v226 )
      {
        IopDereferenceVpbAndFree((__int64)v226);
      }
      v98 = Object;
      if ( Object )
      {
        *((_QWORD *)Object + 1) = 0LL;
        ObfDereferenceObject(v98);
      }
LABEL_218:
      result = (unsigned int)AccessStatus;
LABEL_219:
      *(_DWORD *)(a8 + 16) = result;
      return result;
    }
    v87 = *(_QWORD **)(a8 + 144);
    memset_0(v87, 0, 0x110uLL);
    v63 = (struct _FILE_OBJECT *)(v87 + 6);
    Object = v87 + 6;
    *((_BYTE *)v87 + 24) = *((_BYTE *)IoFileObjectType + 40) ^ ObHeaderCookie ^ BYTE1(v87);
    *v87 = 1LL;
    if ( !v238 )
    {
      *((_DWORD *)v87 + 32) |= 0x20000u;
    }
    v63->Type = 5;
    *((_WORD *)v87 + 25) = 216;
    v87[14] = *(_QWORD *)(a8 + 40);
    v87[7] = BugCheckParameter1;
    SetSpecificExtension = 0;
    if ( (*(_DWORD *)(a8 + 152) & 4) != 0 )
    {
      *(_QWORD *)&Src.Data1 = 0LL;
      if ( IopCheckStackForTransactionSupport((__int64)AttachedDevice)
        || *(_DWORD *)(a8 + 88) == 1 && (DesiredAccess & 0xFEEDFF56) == 0 && (*(_BYTE *)(a8 + 70) & 6) == 0
        || *(_BYTE *)(a8 + 137) )
      {
        v212 = *(_QWORD *)(a8 + 184);
        if ( !v212 || *(_WORD *)v212 != 16 )
        {
          goto LABEL_585;
        }
        v213 = *(void **)(v212 + 8);
        if ( !v213 )
        {
          AttachedDevice = *(PDEVICE_OBJECT *)v225;
LABEL_585:
          SetSpecificExtension = STATUS_INVALID_PARAMETER;
          goto LABEL_170;
        }
        SetSpecificExtension = ObReferenceObjectByPointer(
                                 *(PVOID *)(v212 + 8),
                                 0x120037u,
                                 (POBJECT_TYPE)TmTransactionObjectType,
                                 0);
        if ( SetSpecificExtension >= 0 )
        {
          SetSpecificExtension = IopGetSetSpecificExtension((__int64)v63, 0, 0x10u, 1, &Src, 0LL);
          if ( SetSpecificExtension >= 0 )
          {
            *(_OWORD *)*(_QWORD *)&Src.Data1 = *(_OWORD *)*(_QWORD *)(a8 + 184);
          }
          else
          {
            ObfDereferenceObject(v213);
          }
          AttachedDevice = *(PDEVICE_OBJECT *)v225;
        }
        else
        {
          AttachedDevice = *(PDEVICE_OBJECT *)v225;
        }
      }
      else
      {
        SetSpecificExtension = STATUS_TRANSACTIONAL_OPEN_NOT_ALLOWED;
      }
    }
LABEL_170:
    AccessStatus = SetSpecificExtension;
    if ( SetSpecificExtension < 0 )
    {
      IoFreeIrp((PIRP)v58);
      IopDecrementDeviceObjectRef(BugCheckParameter1, 0, 0LL, v195);
      v196 = v226;
      if ( !v226 )
      {
        goto LABEL_218;
      }
LABEL_519:
      IopDereferenceVpbAndFree((__int64)v196);
      goto LABEL_218;
    }
    if ( (*(_DWORD *)(a8 + 152) & 0x24) == 0x20 )
    {
      if ( a4 )
      {
        if ( (AttachedDevice->Flags & 0x40000) != 0
          || (v155 = AttachedDevice->DeviceType, (unsigned int)v155 <= 0x35)
          && (v156 = 0x20000100100108LL, _bittest64(&v156, v155)) )
        {
          AccessStatus = IopRetrieveTransactionParameters((__int64)AttachedDevice, a8, DesiredAccess, (__int64)v63);
          if ( AccessStatus < 0 )
          {
            goto LABEL_606;
          }
        }
      }
    }
    v89 = v242;
    if ( PsIsHostSilo((PESILO)v242[1]) )
    {
      RelatedFileObject = v63->RelatedFileObject;
      if ( !RelatedFileObject )
      {
        goto LABEL_177;
      }
      Silo = IoGetSilo(RelatedFileObject);
      if ( PsIsHostSilo(Silo) )
      {
        goto LABEL_177;
      }
    }
    *(_QWORD *)&Src.Data1 = 0LL;
    if ( v63->RelatedFileObject && PsIsServerSilo(v89[1]) )
    {
      v106 = IoGetSilo(v203);
    }
    else
    {
      v106 = (_EJOB *)v89[1];
    }
    if ( PsIsHostSilo(v106) )
    {
      goto LABEL_177;
    }
    AccessStatus = PsAcquireSiloHardReference(v106);
    if ( AccessStatus < 0 )
    {
      goto LABEL_606;
    }
    v107 = IopGetSetSpecificExtension((__int64)v63, 7, 0x10u, 1, &Src, 0LL);
    AccessStatus = v107;
    if ( v107 < 0 )
    {
      PsReleaseSiloHardReference(v106);
      v107 = AccessStatus;
    }
    v108 = *(_QWORD *)&Src.Data1;
    if ( v107 < 0 )
    {
LABEL_606:
      IoFreeIrp((PIRP)v58);
      IopDecrementDeviceObjectRef(BugCheckParameter1, 0, 0LL, v215);
      v196 = v226;
      if ( !v226 )
      {
        goto LABEL_218;
      }
      goto LABEL_519;
    }
    **(_DWORD **)&Src.Data1 = 16;
    *(_QWORD *)(v108 + 8) = v106;
    *(_DWORD *)(v108 + 4) |= 1u;
    ObfReferenceObjectWithTag(v106, 'pSoI');
LABEL_177:
    v62 = BugCheckParameter1;
LABEL_103:
    if ( (v15 & 8) != 0 )
    {
      v63->Flags |= 0x800u;
    }
    v64 = *(_QWORD *)(a8 + 216);
    if ( (v64 & 1) != 0 )
    {
      *(_QWORD *)&Src.Data1 = 0LL;
      FileObjectExtension = (volatile signed __int32 *)v63->FileObjectExtension;
      if ( !FileObjectExtension )
      {
        if ( (int)IopAllocateFileObjectExtensionSlow((__int64)v63, (__int64 **)&Src, 0) < 0 )
        {
          goto LABEL_110;
        }
        FileObjectExtension = *(volatile signed __int32 **)&Src.Data1;
LABEL_190:
        _InterlockedOr(FileObjectExtension, 0x20u);
        goto LABEL_110;
      }
      if ( FileObjectExtension != (volatile signed __int32 *)qword_140019F20 )
      {
        goto LABEL_190;
      }
    }
    else if ( (v64 & 2) != 0 )
    {
      *(_QWORD *)&Src.Data1 = 0LL;
      v65 = (volatile signed __int32 *)v63->FileObjectExtension;
      if ( !v65 )
      {
        if ( (int)IopAllocateFileObjectExtensionSlow((__int64)v63, (__int64 **)&Src, 0) < 0 )
        {
          goto LABEL_110;
        }
        v65 = *(volatile signed __int32 **)&Src.Data1;
LABEL_109:
        _InterlockedOr(v65, 0x40u);
        goto LABEL_110;
      }
      if ( v65 != (volatile signed __int32 *)qword_140019F20 )
      {
        goto LABEL_109;
      }
    }
LABEL_110:
    *(_QWORD *)(v58 + 192) = v63;
    *(_QWORD *)(v59 - 24) = v63;
    v66 = SourceString;
    v67 = SourceString->Length;
    if ( SourceString->Length )
    {
      if ( v67 < 0x38u )
      {
        v67 = 56;
      }
      else if ( v67 < 0x78u )
      {
        v67 = 120;
      }
      else if ( v67 < 0xF8u )
      {
        v67 = 248;
      }
      v63->FileName.MaximumLength = v67;
      v68 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v67, 'mNoI');
      v63->FileName.Buffer = v68;
      if ( !v68 )
      {
        IoFreeIrp((PIRP)v58);
        IopDecrementDeviceObjectRef(v62, 0, 0LL, v197);
        if ( v226 )
        {
          IopDereferenceVpbAndFree((__int64)v226);
        }
        v63->DeviceObject = 0LL;
        if ( *(_BYTE *)(a8 + 137) )
        {
          IopDeleteFileObjectExtension((__int64)v63);
        }
        else
        {
          ObfDereferenceObject(v63);
        }
        return 3221225626LL;
      }
    }
    RtlCopyUnicodeString(&v63->FileName, v66);
    v69 = *(struct _DEVICE_OBJECT **)v225;
    if ( *(_BYTE *)(a8 + 137) )
    {
      v218[0] = 0;
      AccessStatus = IopQueryInformation(a8, *(struct _DEVICE_OBJECT **)v225, v58, v59 - 72, a4, v218);
      if ( AccessStatus < 0 || v218[0] )
      {
        v70 = *(_DWORD *)(v58 + 48);
        *(_DWORD *)(a8 + 16) = v70;
        *(_QWORD *)(a8 + 24) = *(_QWORD *)(v58 + 56);
        if ( v70 == 260 )
        {
          v204 = *(void **)(v58 + 160);
          if ( v204 )
          {
            ExFreePoolWithTag(v204, 0);
            *(_QWORD *)(v58 + 160) = 0LL;
            *(_QWORD *)(a8 + 40) = 0LL;
          }
        }
        if ( v63->FileName.Length )
        {
          ExFreePoolWithTag(v63->FileName.Buffer, 0);
        }
        IopDeleteFileObjectExtension((__int64)v63);
        v72 = BugCheckParameter1;
        goto LABEL_123;
      }
      PsGetCurrentServerSiloGlobals();
      if ( v63->FileName.Length != SourceString->Length
        || memcmp(v63->FileName.Buffer, SourceString->Buffer, v63->FileName.Length) )
      {
        Buffer = v63->FileName.Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
          RtlInitUnicodeString(&v63->FileName, 0LL);
        }
        v83 = SourceString->Length;
        if ( SourceString->Length )
        {
          if ( v83 < 0x38u )
          {
            v83 = 56;
          }
          else if ( v83 >= 0x78u )
          {
            if ( v83 < 0xF8u )
            {
              v83 = 248;
            }
          }
          else
          {
            v83 = 120;
          }
          v63->FileName.MaximumLength = v83;
          v84 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v83, 'mNoI');
          v63->FileName.Buffer = v84;
          if ( !v84 )
          {
            IopDeleteFileObjectExtension((__int64)v63);
            IopDecrementDeviceObjectRef(BugCheckParameter1, 0, 0LL, v188);
            if ( v226 )
            {
              IopDereferenceVpbAndFree((__int64)v226);
            }
            IoFreeIrp((PIRP)v58);
            return 3221225626LL;
          }
          RtlCopyUnicodeString(&v63->FileName, SourceString);
        }
      }
      v85 = BugCheckParameter1;
      AccessStatus = IopAllocRealFileObject(
                       &Object,
                       (__int64)v69,
                       BugCheckParameter1,
                       a5,
                       a4,
                       a8,
                       v242,
                       1,
                       DesiredAccess);
      if ( AccessStatus < 0 )
      {
        v86 = Object;
        if ( *((_WORD *)Object + 44) )
        {
          ExFreePoolWithTag(*((PVOID *)Object + 12), 0);
        }
        IopDeleteFileObjectExtension((__int64)v86);
        v72 = v85;
LABEL_123:
        IopDecrementDeviceObjectRef(v72, 0, 0LL, v71);
        if ( v226 )
        {
          IopDereferenceVpbAndFree((__int64)v226);
        }
        IoFreeIrp((PIRP)v58);
        return (unsigned int)AccessStatus;
      }
      v63 = (struct _FILE_OBJECT *)Object;
      *(_QWORD *)(v59 - 24) = Object;
      *(_QWORD *)(v58 + 192) = v63;
    }
    if ( !*(_DWORD *)(a8 + 120) )
    {
      v109 = *(_DWORD *)(v58 + 16) & 0x80;
      if ( v109 )
      {
        v110 = *(_ECP_LIST **)(v58 + 112);
        v231 = v110;
      }
      else
      {
        v110 = v231;
      }
      v111 = STATUS_INVALID_PARAMETER;
      if ( v109 )
      {
        v111 = 0;
      }
      AccessStatus = v111;
      if ( v110 && IopSymlinkGetECP(v110, (PVOID *)&Length[1]) != STATUS_NOT_FOUND )
      {
        for ( i = *(_QWORD *)&Length[1]; *(_QWORD *)(i + 8); i = *(_QWORD *)(i + 8) )
        {
          ;
        }
        if ( !*(_WORD *)(i + 4) )
        {
          updated = IopSymlinkUpdateECP(
                      (PIRP)v58,
                      (UNICODE_STRING *)i,
                      *(_WORD *)i,
                      AbsoluteObjectName,
                      AbsoluteObjectName->Length - SourceString->Length,
                      *(_WORD *)(i + 2));
          AccessStatus = updated;
          if ( updated < 0 )
          {
            *(_DWORD *)(v58 + 48) = updated;
            *(_QWORD *)(v58 + 56) = 0LL;
            v15 &= ~4u;
          }
        }
      }
    }
    KeInitializeEvent(&v63->Event, NotificationEvent, 0);
    *(_QWORD *)(a8 + 8) = v63;
    if ( (v15 & 4) != 0 )
    {
      IopQueueThreadIrp((_QWORD *)v58);
      if ( *(char *)(v58 + 71) >= 0 && (v112 = *(_QWORD *)(v58 + 200)) != 0 && (*(_BYTE *)v112 & 2) != 0 )
      {
        Src = 0LL;
        Src = *(GUID *)(v112 + 24);
        v143 = IoSetActivityIdThread(&Src);
        v113 = IofCallDriver(v69, (PIRP)v58);
        IoSetActivityIdThread(v143);
      }
      else
      {
        v113 = IofCallDriver(v69, (PIRP)v58);
      }
      AccessStatus = v113;
    }
    else
    {
      v113 = AccessStatus;
    }
    if ( v113 == STATUS_PENDING )
    {
      if ( (KeGetCurrentThread()->MiscFlags & 0x400) != 0 )
      {
        v15 &= ~0x80u;
      }
      else
      {
        v15 |= 0x80u;
      }
      while ( 1 )
      {
        AccessStatus = KeWaitForSingleObject(&v63->Event, Executive, 0, v15 >> 7, 0LL);
        if ( AccessStatus != STATUS_ALERTED )
        {
          break;
        }
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 1 )
        {
          __writecr8(1uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v142) = 1;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v142);
        }
        if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0
          || !v63->Event.Header.SignalState && *(_BYTE *)(v58 + 68) )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          IopCancelAlertedRequest(&v63->Event.Header.LockNV, (PIRP)v58);
          break;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      AccessStatus = BugCheckParameter4[0];
    }
    v114 = *(_DWORD *)(v58 + 16) & 0x80;
    if ( v114 )
    {
      v115 = *(_ECP_LIST **)(v58 + 112);
      v231 = v115;
    }
    else
    {
      v115 = v231;
    }
    v116 = STATUS_INVALID_PARAMETER;
    if ( v114 )
    {
      v116 = 0;
    }
    AccessStatus = v116;
    v117 = *(_DWORD *)(a8 + 84) & 8;
    v118 = v117 != 0;
    if ( *(_DWORD *)(v58 + 48) == 260 )
    {
      P = *(PVOID *)(v58 + 160);
      if ( v115 && IopSymlinkGetECP(v115, (PVOID *)&Length[1]) != STATUS_NOT_FOUND )
      {
        goto LABEL_335;
      }
      AccessStatus = IopSymlinkCreateECP(
                       (IRP *)v58,
                       (__int64)v63,
                       &AbsoluteObjectName->Length,
                       AbsoluteObjectName->Length - SourceString->Length,
                       &Length[1]);
      if ( AccessStatus < 0 )
      {
        *(_QWORD *)(v58 + 56) = 0LL;
        *(_DWORD *)(v58 + 48) = AccessStatus;
        goto LABEL_335;
      }
      v133 = v231;
      if ( !v231 )
      {
        v134 = *(_DWORD *)(v58 + 16) & 0x80;
        if ( v134 )
        {
          v231 = *(_ECP_LIST **)(v58 + 112);
        }
        v135 = STATUS_INVALID_PARAMETER;
        if ( v134 )
        {
          v135 = 0;
        }
        AccessStatus = v135;
LABEL_335:
        v133 = v231;
      }
      if ( *(_DWORD *)(v58 + 48) != 260 )
      {
        goto LABEL_277;
      }
      v38 = v117 == 0;
      v136 = (int *)P;
      if ( !v38 && v133 )
      {
        v118 = IopCheckAndUpdateStopOnSymlinkEcp((__int64)v133, *(_DWORD *)(v58 + 56), (__int64)P);
      }
      IopSymlinkProcessReparse((IRP *)v58, (__int64)v63, v136, v118);
      v137 = *(_QWORD *)(v58 + 56) - 2684354563LL;
      if ( v137 > 0x16 )
      {
        goto LABEL_277;
      }
      v138 = 4194817LL;
      if ( !_bittest64(&v138, v137) )
      {
        goto LABEL_277;
      }
      if ( *(int *)(v58 + 48) >= 0 )
      {
        v139 = *((_WORD *)v136 + 3);
        v140 = 0;
        if ( !v139 )
        {
          v140 = 16;
        }
        v15 = v15 & 0xEF | v140;
        if ( !v139
          || *(wchar_t *)((char *)SourceString->Buffer
                        + SourceString->Length
                        - (unsigned __int64)*((unsigned __int16 *)v136 + 3)) == 58 )
        {
          v171 = *(_DWORD *)(a8 + 64);
          if ( (v171 & 0x41) == 0 && !*(_BYTE *)(v248 - 72) )
          {
            if ( *v136 == -1610612733 )
            {
              goto LABEL_557;
            }
            if ( *v136 != -1610612724 )
            {
              goto LABEL_345;
            }
            if ( v136[4] < 0 )
            {
LABEL_557:
              v172 = v171 | 1;
LABEL_455:
              *(_DWORD *)(a8 + 64) = v172;
            }
            else if ( (v136[4] & 0x40000000) != 0 )
            {
              v172 = v171 | 0x40;
              goto LABEL_455;
            }
          }
        }
      }
LABEL_345:
      if ( !v118 )
      {
        ExFreePoolWithTag(v136, 0);
        P = 0LL;
      }
    }
LABEL_277:
    if ( *(_DWORD *)(v58 + 48) || *(_DWORD *)(a8 + 120) )
    {
      v119 = *(PDEVICE_OBJECT *)v225;
    }
    else
    {
      AccessStatus = IopSymlinkPropagateToExtensionIfNeeded((__int64)v63, v231, &AbsoluteObjectName->Length);
      v119 = *(PDEVICE_OBJECT *)v225;
      if ( AccessStatus < 0 )
      {
        IoCancelFileOpen(*(PDEVICE_OBJECT *)v225, v63);
        *(_QWORD *)(v58 + 56) = 0LL;
        *(_DWORD *)(v58 + 48) = AccessStatus;
      }
    }
    if ( v231 )
    {
      *(_QWORD *)(a8 + 168) = v231;
    }
    *(_OWORD *)BugCheckParameter4 = *(_OWORD *)(v58 + 48);
    AccessStatus = BugCheckParameter4[0];
    v63->Event.Header.SignalState = 1;
    if ( (v15 & 4) != 0 )
    {
      *(_QWORD *)(v58 + 152) = CurrentThread;
      IopDequeueIrpFromThread((_QWORD *)v58);
    }
    if ( (*(_BYTE *)(v58 + 16) & 0x30) == 0x30 )
    {
      ExFreePoolWithTag(*(PVOID *)(v58 + 24), 0);
    }
    IoFreeIrp((PIRP)v58);
    v120 = BugCheckParameter4[1];
    *(_QWORD *)(a8 + 24) = BugCheckParameter4[1];
    if ( AccessStatus < 0 )
    {
      if ( (v63->Flags & 0x200000) != 0 )
      {
        ObfDereferenceObject(v63);
      }
      else
      {
        if ( v63->FileName.Length )
        {
          ExFreePoolWithTag(v63->FileName.Buffer, 0);
          v63->FileName.Length = 0;
        }
        v63->DeviceObject = 0LL;
        ObfDereferenceObject(v63);
        IopDecrementDeviceObjectRef(BugCheckParameter1, 0, 0LL, v146);
        if ( v226 )
        {
          IopDereferenceVpbAndFree((__int64)v226);
        }
      }
      *(_QWORD *)(a8 + 8) = 0LL;
      result = (unsigned int)AccessStatus;
      *(_DWORD *)(a8 + 16) = AccessStatus;
      return result;
    }
    if ( AccessStatus != STATUS_REPARSE )
    {
      RelatedDeviceObject = IoGetRelatedDeviceObject(v63);
      if ( v119 != RelatedDeviceObject )
      {
        Vpb = (struct _PRIVILEGE_SET *)v63->Vpb;
        v206 = v226;
        if ( Vpb != v226 )
        {
          if ( Vpb )
          {
            IopIncrementVpbRefCount((ULONG_PTR)Vpb, 1, v122, v123);
          }
          if ( v206 )
          {
            IopDereferenceVpbAndFree((__int64)v206);
          }
        }
      }
      if ( (v15 & 0x40) == 0 )
      {
        *v240 = v63;
        *(_DWORD *)(a8 + 32) = -1096154543;
        PsReferenceSiloContext(v63);
        v132 = v63->RelatedFileObject;
        if ( (!v132 || (v132->Flags & 0x400000) != 0)
          && !v63->FileName.Length
          && (RelatedDeviceObject->DeviceType == 3
           || RelatedDeviceObject->DeviceType == 8
           || RelatedDeviceObject->DeviceType == 9
           || RelatedDeviceObject->DeviceType == 32) )
        {
          v63->Flags |= 0x400000u;
        }
        result = LODWORD(BugCheckParameter4[0]);
        *(_DWORD *)(a8 + 16) = BugCheckParameter4[0];
        return result;
      }
      if ( *(_BYTE *)(a8 + 137) )
      {
        if ( *(_BYTE *)(a8 + 208) )
        {
          XxxInformation = IopQueryXxxInformation(
                             (ULONG_PTR)v63,
                             *(_DWORD *)(a8 + 200),
                             *(_DWORD *)(a8 + 204),
                             0,
                             *(_QWORD *)(a8 + 112),
                             (_DWORD *)(a8 + 204),
                             1);
        }
        else
        {
          v125 = 0;
          DriverObject = RelatedDeviceObject->DriverObject;
          FastIoDispatch = DriverObject->FastIoDispatch;
          if ( !*(_BYTE *)(a8 + 139) )
          {
            *(_QWORD *)&Length[1] = 0LL;
            if ( FastIoDispatch )
            {
              FastIoQueryBasicInfo = (ULONG_PTR)FastIoDispatch->FastIoQueryBasicInfo;
            }
            else
            {
              FastIoQueryBasicInfo = 0LL;
            }
            v240 = (_QWORD *)FastIoQueryBasicInfo;
            if ( FastIoQueryBasicInfo )
            {
              v129 = (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject)
                   ? VfFastIoSnapState((__int64)DriverObject)
                   : 0LL;
              v249 = v129;
              LOBYTE(v121) = 1;
              v125 = guard_dispatch_icall_no_overrides(
                       (__int64)v63,
                       v121,
                       *(_QWORD *)(a8 + 96),
                       BugCheckParameter4,
                       RelatedDeviceObject);
              v235 = v125;
              if ( v129 )
              {
                VfFastIoCheckState(v129, FastIoQueryBasicInfo);
              }
            }
            if ( v125 )
            {
              AccessStatus = BugCheckParameter4[0];
            }
            else
            {
              v130 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, '  oI');
              *(_QWORD *)&Length[1] = v130;
              if ( v130 )
              {
                AccessStatus = IopQueryXxxInformation((ULONG_PTR)v63, 4, 0x28u, 0, (__int64)v130, Length, 1);
                if ( AccessStatus >= 0 )
                {
                  v131 = *(volatile void **)(a8 + 96);
                  if ( a4 )
                  {
                    RtlCopyToUser(v131, v130, Length[0]);
                  }
                  else
                  {
                    RtlCopyVolatileMemory(v131, v130, Length[0]);
                  }
                }
                ExFreePoolWithTag(v130, 0);
              }
              else
              {
                AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
              }
            }
            goto LABEL_313;
          }
          if ( FastIoDispatch )
          {
            if ( FastIoDispatch->SizeOfFastIoDispatch > 0x70 )
            {
              FastIoQueryNetworkOpenInfo = (ULONG_PTR)FastIoDispatch->FastIoQueryNetworkOpenInfo;
              if ( FastIoQueryNetworkOpenInfo )
              {
                v154 = (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(RelatedDeviceObject->DriverObject)
                     ? VfFastIoSnapState((__int64)DriverObject)
                     : 0LL;
                LOBYTE(v121) = 1;
                v125 = guard_dispatch_icall_no_overrides(
                         (__int64)v63,
                         v121,
                         *(_QWORD *)(a8 + 104),
                         BugCheckParameter4,
                         RelatedDeviceObject);
                if ( v154 )
                {
                  VfFastIoCheckState(v154, FastIoQueryNetworkOpenInfo);
                }
              }
            }
          }
          if ( v125 )
          {
            goto LABEL_313;
          }
          v147 = IopQueryXxxInformation((ULONG_PTR)v63, 34, 0x38u, 0, *(_QWORD *)(a8 + 104), Length, 1);
          AccessStatus = v147;
          if ( v147 != STATUS_NOT_IMPLEMENTED && v147 != STATUS_INVALID_PARAMETER )
          {
            goto LABEL_313;
          }
          XxxInformation = IopGetNetworkOpenInformation((ULONG_PTR)v63, a8);
        }
        AccessStatus = XxxInformation;
      }
LABEL_313:
      *(_DWORD *)(a8 + 32) = -1096154543;
      IopCloseFile(0LL, (ULONG_PTR)v63, 1LL, 1LL, 0LL);
      ObfDereferenceObject(v63);
      *(_QWORD *)(a8 + 8) = 0LL;
      result = (unsigned int)AccessStatus;
      *(_DWORD *)(a8 + 16) = AccessStatus;
      return result;
    }
    if ( (v120 & 0xFFFFFFFFFFFFFFFDuLL) == 0
      || (v157 = v120 - 2684354563u, v120 - 2684354563u <= 0x16) && (v158 = 4194817LL, _bittest64(&v158, v157)) && !v118 )
    {
      v159 = AbsoluteObjectName;
      if ( AbsoluteObjectName->MaximumLength < v63->FileName.Length )
      {
        v160 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v63->FileName.Length, 'cFoI');
        if ( !v160 )
        {
          *(_DWORD *)(a8 + 16) = -1073741670;
          return 3221225626LL;
        }
        v161 = AbsoluteObjectName->Buffer;
        if ( v161 )
        {
          ExFreePoolWithTag(v161, 0);
        }
        v159 = AbsoluteObjectName;
        AbsoluteObjectName->Buffer = v160;
        v159->MaximumLength = v63->FileName.Length;
      }
      RtlCopyUnicodeString(v159, &v63->FileName);
      if ( BugCheckParameter4[1] - 2684354563u <= 0x16 )
      {
        v162 = 4194817LL;
        if ( _bittest64(&v162, BugCheckParameter4[1] - 2684354563u) )
        {
          *(_QWORD *)(a8 + 40) = 0LL;
        }
      }
    }
    if ( v63->FileName.Length )
    {
      ExFreePoolWithTag(v63->FileName.Buffer, 0);
      v63->FileName.Length = 0;
    }
    v63->DeviceObject = 0LL;
    ObfDereferenceObject(v63);
    *(_QWORD *)(a8 + 8) = 0LL;
    v163 = BugCheckParameter1;
    IopDecrementDeviceObjectRef(BugCheckParameter1, 0, 0LL, v164);
    if ( v226 )
    {
      IopDereferenceVpbAndFree((__int64)v226);
    }
    v165 = BugCheckParameter4[1];
    if ( BugCheckParameter4[1] != 1 )
    {
      *(_QWORD *)(a8 + 40) = 0LL;
      v166 = 4194817LL;
      if ( v165 - 2684354563u <= 0x16 && _bittest64(&v166, v165 - 2684354563u) )
      {
        v167 = *(_DWORD *)(a8 + 152);
        *(_DWORD *)(a8 + 152) = v167 | 0x10;
        v168 = *(unsigned int *)(v163 + 72);
        if ( (unsigned int)v168 <= 0x24 && (v169 = 0x1080020084LL, _bittest64(&v169, v168)) )
        {
          *(_DWORD *)(a8 + 152) = v167 | 0x18;
        }
        else
        {
          *(_DWORD *)(a8 + 152) = v167 & 0xFFFFFFE7 | 0x10;
        }
        v166 = 4194817LL;
      }
      if ( *(_BYTE *)(a8 + 136) )
      {
        KeBugCheckEx(0xF9u, v163, (ULONG_PTR)v119, (ULONG_PTR)AbsoluteObjectName, v165);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v163 + 312) + 32LL) & 0x800) == 0 )
      {
        v207 = v223;
        *(_QWORD *)&v223->RemainingDesiredAccess = v223->OriginalDesiredAccess;
        v207->Flags &= ~0x100u;
      }
      if ( v165 - 2684354563u <= 0x16 && _bittest64(&v166, v165 - 2684354563u) && v118 )
      {
        *(_QWORD *)(a8 + 24) = P;
        *(_DWORD *)(a8 + 16) = -2147483603;
        return 2147483693LL;
      }
      else if ( v165 == 2 || v165 == 2684354585 )
      {
        v208 = v242;
        v208[1] = (__int64)PsGetParentSilo((PEJOB)v242[1]);
        return 872LL;
      }
      else
      {
        return 260LL;
      }
    }
    if ( (unsigned int)++v239 > 0x20 )
    {
      return 3221225473LL;
    }
    v12 = v223;
    v11 = a4;
    v14 = v240;
    v13 = v244;
  }
  IopDereferenceVpbAndFree(v49);
LABEL_447:
  IopDecrementDeviceObjectRef(v13, 0, 0LL, v20);
  return 3221225506LL;
}
