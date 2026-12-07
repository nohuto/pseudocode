/*
 * XREFs of CmLoadAppKey
 * Callers:
 *     CmLoadAppKeyCallout
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     CmpCmdHiveOpen
 *     CmpConstructName
 *     CmpDereferenceHive
 *     CmpDetachFromRegistryProcess
 *     CmpGetLastHive
 *     CmpGetNextHive
 *     CmpLoadKeyCommon
 *     CmpLockAppHiveLoadList
 *     CmpLockRegistryFreezeAware
 *     CmpOpenHiveFile
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpSplitParentKeyName
 *     CmpUnlockAppHiveLoadList
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExAcquireRundownProtection_0
 *     ExBlockOnAddressPushLock
 *     ExFreePoolWithTag
 *     ExfWaitForRundownProtectionRelease
 *     ExReleaseRundownProtection_0
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     LOCK_HIVE_LOAD
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsGetProcessImageFileName
 *     RtlEqualUnicodeString
 *     SetFailureLocation
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

__int64 __fastcall CmLoadAppKey(
        __int64 a1,
        UNICODE_STRING *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        _KEVENT *a6,
        void *a7,
        char a8,
        __int64 *a9,
        volatile signed __int64 **a10)
{
  __int16 v10; // r15
  unsigned __int16 *Pool; // rsi
  unsigned int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // di
  int v19; // r14d
  int v20; // ecx
  int v21; // edx
  int v22; // ecx
  __int16 v23; // ax
  char *LastHive; // r15
  int v25; // edx
  int v26; // eax
  int KeyCommon; // ebx
  _QWORD *v28; // r13
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  struct _KLOCK_ENTRIES *v32; // r9
  __int64 i; // rbx
  char v34; // di
  __int64 *v35; // r12
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  struct _KLOCK_ENTRIES *v40; // r9
  int v41; // ebx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 *v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  struct _KLOCK_ENTRIES *v49; // r9
  __int64 *v50; // rcx
  __int64 **v51; // rax
  __int64 v52; // rcx
  _EX_RUNDOWN_REF *v53; // rax
  _QWORD *v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  struct _KLOCK_ENTRIES *v58; // r9
  char *j; // rcx
  __int64 *NextHive; // rax
  __int64 *v61; // rdi
  _QWORD *v62; // r14
  void *v63; // rcx
  bool v64; // r14
  __int64 v65; // rdx
  __int64 v66; // rax
  __int64 **v67; // rax
  _EX_RUNDOWN_REF *v68; // rbx
  const CHAR *ProcessImageFileName; // rax
  __int64 v70; // r8
  unsigned __int64 v71; // rax
  __int64 v72; // r8
  int v74; // r11d
  unsigned int v75; // edx
  char v76; // r8
  int v77; // r9d
  int v78; // r10d
  int v79; // edx
  int v80; // ecx
  int v81; // r8d
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  struct _KLOCK_ENTRIES *v85; // r9
  __int64 v86; // r8
  __int64 v87; // r9
  _WORD v88[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v89[4]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v90; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v92; // [rsp+78h] [rbp-88h] BYREF
  __int64 v93; // [rsp+80h] [rbp-80h] BYREF
  __int64 v94; // [rsp+88h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-70h] BYREF
  int v96; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v98; // [rsp+A8h] [rbp-58h] BYREF
  int v99; // [rsp+B0h] [rbp-50h]
  int v100; // [rsp+B4h] [rbp-4Ch]
  int v101; // [rsp+B8h] [rbp-48h]
  int v102; // [rsp+BCh] [rbp-44h]
  __int64 *v103; // [rsp+C0h] [rbp-40h] BYREF
  __int64 **v104; // [rsp+C8h] [rbp-38h]
  __int64 v105; // [rsp+D0h] [rbp-30h] BYREF
  _EX_RUNDOWN_REF *v106; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING *v107; // [rsp+E0h] [rbp-20h]
  char v108; // [rsp+E8h] [rbp-18h]
  _KEVENT Event; // [rsp+F0h] [rbp-10h] BYREF
  signed __int64 v110; // [rsp+108h] [rbp+8h] BYREF
  __int64 v111; // [rsp+110h] [rbp+10h]
  PCUNICODE_STRING Source; // [rsp+118h] [rbp+18h]
  volatile signed __int64 **v113; // [rsp+120h] [rbp+20h]
  __int64 v114; // [rsp+128h] [rbp+28h] BYREF
  __int64 *v115; // [rsp+130h] [rbp+30h]
  _KEVENT *v116; // [rsp+138h] [rbp+38h]
  __m128i v117; // [rsp+140h] [rbp+40h] BYREF
  _KAPC_STATE ApcState; // [rsp+150h] [rbp+50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v119; // [rsp+180h] [rbp+80h] BYREF
  __int64 *v120; // [rsp+1A0h] [rbp+A0h]
  __int64 v121; // [rsp+1A8h] [rbp+A8h]
  PVOID *v122; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v123; // [rsp+1B8h] [rbp+B8h]
  __int64 *p_Object; // [rsp+1C0h] [rbp+C0h]
  __int64 v125; // [rsp+1C8h] [rbp+C8h]
  __int64 *v126; // [rsp+1D0h] [rbp+D0h]
  __int64 v127; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 *v128; // [rsp+1E0h] [rbp+E0h]
  __int64 v129; // [rsp+1E8h] [rbp+E8h]
  char *v130; // [rsp+1F0h] [rbp+F0h]
  __int64 v131; // [rsp+1F8h] [rbp+F8h]
  char *v132; // [rsp+200h] [rbp+100h]
  __int64 v133; // [rsp+208h] [rbp+108h]
  char *v134; // [rsp+210h] [rbp+110h]
  __int64 v135; // [rsp+218h] [rbp+118h]
  char *v136; // [rsp+220h] [rbp+120h]
  __int64 v137; // [rsp+228h] [rbp+128h]
  char *v138; // [rsp+230h] [rbp+130h]
  __int64 v139; // [rsp+238h] [rbp+138h]
  char *v140; // [rsp+240h] [rbp+140h]
  int v141; // [rsp+248h] [rbp+148h]
  int v142; // [rsp+24Ch] [rbp+14Ch]
  __int64 *v143; // [rsp+250h] [rbp+150h]
  __int64 v144; // [rsp+258h] [rbp+158h]

  v10 = a3;
  v93 = a5;
  v116 = a6;
  v115 = a9;
  v92 = a3;
  Source = a2;
  v94 = a1;
  v113 = a10;
  v111 = (__int64)a7;
  v96 = 0;
  Handle = 0LL;
  memset_0(&v103, 0, 0x50uLL);
  v89[0] = 0;
  P = 0LL;
  Pool = 0LL;
  v117 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( (a4 & 0xFFFFFF80) != 0 )
  {
    KeyCommon = -1073741811;
    goto LABEL_129;
  }
  v15 = **(unsigned __int16 **)(a1 + 16);
  if ( (unsigned __int16)v15 >= 2u )
  {
    LODWORD(v16) = v15 >> 1;
    do
    {
      v17 = *(_QWORD *)(a1 + 16);
      v16 = (unsigned int)(v16 - 1);
      if ( *(_WORD *)(*(_QWORD *)(v17 + 8) + 2 * v16) != 92 )
      {
        break;
      }
      *(_WORD *)v17 -= 2;
    }
    while ( (_DWORD)v16 );
  }
  if ( **(_WORD **)(a1 + 16) < 2u )
  {
    KeyCommon = -1073741811;
    goto LABEL_129;
  }
  Pool = (unsigned __int16 *)CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
  if ( !Pool )
  {
    KeyCommon = -1073741670;
    goto LABEL_129;
  }
  if ( !CmpAcquireHiveLoadUnloadRundown() )
  {
    KeyCommon = -1073741431;
    goto LABEL_100;
  }
  v18 = 0;
  LOBYTE(v88[0]) = 0;
  v19 = v10 & 0x20;
  v102 = v19;
  v20 = v19 != 0 ? 119078913 : 51970049;
  if ( (v10 & 0x80u) != 0 )
  {
    v20 = v19 != 0 ? 253296641 : 186187777;
  }
  v21 = v20 | 0x10000000;
  if ( (v10 & 0x200) == 0 )
  {
    v21 = v20;
  }
  v100 = v21;
  v22 = a4 | 1;
  v101 = v10 & 0x2000;
  v23 = v10;
  if ( (v10 & 0x2000) == 0 )
  {
    v22 = a4;
  }
  LastHive = 0LL;
  v25 = v22 | 0x20;
  if ( (v23 & 0x8000) == 0 )
  {
    v25 = v22;
  }
  v99 = v25;
  v26 = CmpOpenHiveFile(a2, 0, &Handle, &v96, 8, a7, 0LL, 0LL, (struct _PRIVILEGE_SET **)&P, (__int64)Pool);
  KeyCommon = v26;
  if ( v26 == -1073741772 )
  {
    v107 = a2;
    LOBYTE(v90) = 1;
    v28 = 0LL;
    v108 = 1;
  }
  else
  {
    if ( v26 < 0 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, v26, 16);
      goto LABEL_90;
    }
    Object = 0LL;
    KeyCommon = ObReferenceObjectByHandle(Handle, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Object, 0LL);
    v28 = Object;
    ZwClose(Handle);
    if ( KeyCommon < 0 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, KeyCommon, 32);
      goto LABEL_88;
    }
    v107 = (UNICODE_STRING *)v28[5];
    LOBYTE(v90) = 0;
    v108 = 0;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v110 = 0LL;
  v106 = (_EX_RUNDOWN_REF *)&v105;
  v105 = (__int64)&v105;
  CmpLockAppHiveLoadList(v30, v29, v31, v32);
  for ( i = CmpAppHiveLoadList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &CmpAppHiveLoadList )
    {
      if ( *(__int64 **)qword_140EFA568 != &CmpAppHiveLoadList )
      {
        goto LABEL_47;
      }
      v103 = &CmpAppHiveLoadList;
      v104 = (__int64 **)qword_140EFA568;
      *(_QWORD *)qword_140EFA568 = &v103;
      qword_140EFA568 = (__int64)&v103;
      CmpUnlockAppHiveLoadList();
      goto LABEL_24;
    }
    if ( *(_BYTE *)(i + 40) )
    {
      break;
    }
    if ( *(UNICODE_STRING **)(i + 32) == v107 )
    {
      goto LABEL_75;
    }
LABEL_72:
    ;
  }
  if ( !RtlEqualUnicodeString(*(PCUNICODE_STRING *)(i + 32), a2, 1u) )
  {
    goto LABEL_72;
  }
LABEL_75:
  v67 = *(__int64 ***)(i + 24);
  if ( *v67 != (__int64 *)(i + 16) )
  {
    goto LABEL_47;
  }
  v105 = i + 16;
  v106 = (_EX_RUNDOWN_REF *)v67;
  *v67 = &v105;
  *(_QWORD *)(i + 24) = &v105;
  v68 = v106;
  ExAcquireRundownProtection_0(v106 + 7);
  CmpUnlockAppHiveLoadList();
  KeWaitForSingleObject(&v68[4], Executive, 0, 0, 0LL);
  ExReleaseRundownProtection_0(v68 + 7);
LABEL_24:
  v34 = 0;
  v35 = 0LL;
LABEL_25:
  while ( 2 )
  {
    LOBYTE(Object) = 1;
    v89[0] = 0;
    v98 = 0LL;
    v36 = CmpCmdHiveOpen(
            (UNICODE_STRING *)Source,
            1,
            (char *)&Object,
            &v98,
            v100,
            v99,
            (_KTHREAD *)v111,
            (__int64)v89,
            (__int64)Pool);
    KeyCommon = v36;
    if ( !v36 )
    {
      KeyCommon = CmpLoadKeyCommon(v98, v94, v92, v93, 0LL, v116, a8, v113, (char)Object, v89[0], Pool);
      v18 = 0;
      goto LABEL_41;
    }
    if ( v36 != -1073741757 || v19 || v34 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, v36, 48);
      goto LABEL_68;
    }
    v18 = 0;
    if ( (_BYTE)v90 )
    {
      KeyCommon = CmpOpenHiveFile(
                    (UNICODE_STRING *)Source,
                    0,
                    &Handle,
                    &v96,
                    8,
                    (void *)v111,
                    0LL,
                    0LL,
                    (struct _PRIVILEGE_SET **)&P,
                    (__int64)Pool);
      if ( KeyCommon < 0 )
      {
        if ( KeyCommon == -1073741772 )
        {
          KeyCommon = -1073741757;
        }
        SetFailureLocation((__int64)Pool, 0, 32, KeyCommon, 64);
        goto LABEL_41;
      }
      Object = 0LL;
      KeyCommon = ObReferenceObjectByHandle(Handle, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Object, 0LL);
      v28 = Object;
      ZwClose(Handle);
      if ( KeyCommon < 0 )
      {
        SetFailureLocation((__int64)Pool, 0, 32, KeyCommon, 80);
        goto LABEL_41;
      }
    }
    LOCK_HIVE_LOAD(v38, v37, v39, v40);
    CmpLockRegistryFreezeAware(1);
    LastHive = (char *)CmpGetLastHive();
    if ( !LastHive )
    {
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      v34 = 1;
      continue;
    }
    break;
  }
LABEL_49:
  while ( 1 )
  {
    LODWORD(Object) = CmpActiveAppHiveUnloadCount;
    if ( !CmpActiveAppHiveUnloadCount )
    {
      break;
    }
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    ExBlockOnAddressPushLock(&CmpActiveAppHiveUnloadEvent, &CmpActiveAppHiveUnloadCount, &Object, 4LL, 0LL);
    LOCK_HIVE_LOAD(v56, v55, v57, v58);
    CmpLockRegistryFreezeAware(1);
  }
  for ( j = 0LL; ; j = (char *)v61 )
  {
    NextHive = CmpGetNextHive(j);
    v61 = NextHive;
    if ( !NextHive )
    {
      goto LABEL_63;
    }
    v62 = NextHive + 597;
    LODWORD(Object) = *((_DWORD *)NextHive + 1194);
    if ( (_DWORD)Object )
    {
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      ExBlockOnAddressPushLock(v61 + 598, v62, &Object, 4LL, 0LL);
      LOCK_HIVE_LOAD(v83, v82, v84, v85);
      CmpLockRegistryFreezeAware(1);
      CmpDereferenceHive((char *)v61);
      if ( v61 == (__int64 *)LastHive )
      {
        goto LABEL_63;
      }
      goto LABEL_49;
    }
    v63 = (void *)NextHive[193];
    v64 = 0;
    if ( !v63 )
    {
      if ( NextHive != (__int64 *)LastHive )
      {
        continue;
      }
      CmpDereferenceHive((char *)NextHive);
LABEL_63:
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      v19 = v102;
      v34 = 1;
      goto LABEL_25;
    }
    Object = 0LL;
    if ( ObReferenceObjectByHandle(v63, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Object, 0LL) >= 0 )
    {
      v65 = v28[5];
      if ( v65 )
      {
        v66 = *((_QWORD *)Object + 5);
        if ( v66 )
        {
          v64 = v65 == v66;
        }
      }
      ObfDereferenceObject(Object);
      if ( v64 )
      {
        break;
      }
    }
    if ( v61 == (__int64 *)LastHive )
    {
      goto LABEL_39;
    }
  }
  if ( (v61[515] & 0x60) != 0x20 )
  {
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    CmpDereferenceHive((char *)v61);
    KeyCommon = -1073741757;
    SetFailureLocation((__int64)Pool, 0, 32, -1073741757, 96);
LABEL_68:
    v18 = v88[0];
    goto LABEL_41;
  }
  v41 = v61[20] & 0x8000;
  CmpSplitParentKeyName((__m128i *)(v61 + 231), 0LL, &v117);
  if ( (unsigned int)dword_140E09FA8 > 5
    && (*(_QWORD *)&qword_140E09FB8 & 0x400000000008LL) != 0
    && (qword_140E09FC0 & 0x400000000008LL) == qword_140E09FC0 )
  {
    v98 = 1LL;
    v120 = &v98;
    v121 = 8LL;
    ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName((__int64)KeGetCurrentThread()->ApcState.Process);
    tlgCreate1Sz_char((__int64)&v122, ProcessImageFileName);
    v126 = (__int64 *)v117.m128i_i64[1];
    v127 = v117.m128i_u16[0];
    v128 = &v114;
    p_Object = &v127;
    v125 = 2LL;
    v114 = 0x1000000LL;
    v129 = 8LL;
    tlgWriteAgg((__int64)&dword_140E09FA8, (unsigned __int8 *)&byte_140059053, v70, 7u, (unsigned __int8 *)&v119);
  }
  if ( v101 )
  {
    if ( !v41 && !CmpCheckHivePrimaryFileReadWriteAccess(P) )
    {
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      CmpDereferenceHive((char *)v61);
      KeyCommon = -1073741790;
      SetFailureLocation((__int64)Pool, 0, 32, -1073741790, 128);
      goto LABEL_74;
    }
LABEL_37:
    CmpAttachToRegistryProcess(&ApcState);
    v44 = CmpConstructName(v61[368], v42, v43);
    v45 = v115;
    *v115 = v44;
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( !*v45 )
    {
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      KeyCommon = -1073741670;
      CmpDereferenceHive((char *)v61);
      goto LABEL_74;
    }
    v35 = v61;
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v61[368]);
    *v113 = (volatile signed __int64 *)v61[368];
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    KeyCommon = 0;
LABEL_39:
    CmpDereferenceHive((char *)v61);
    if ( v35 )
    {
      v18 = 1;
      goto LABEL_41;
    }
    goto LABEL_63;
  }
  if ( !v41 )
  {
    goto LABEL_37;
  }
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  CmpDereferenceHive((char *)v61);
  KeyCommon = -1073741757;
  SetFailureLocation((__int64)Pool, 0, 32, -1073741757, 112);
LABEL_74:
  v18 = v88[0];
LABEL_41:
  CmpLockAppHiveLoadList(v47, v46, v48, v49);
  v50 = v103;
  if ( (__int64 **)v103[1] != &v103 || (v51 = v104, *v104 != (__int64 *)&v103) )
  {
LABEL_47:
    __fastfail(3u);
  }
  *v104 = v103;
  v50[1] = (__int64)v51;
  v52 = v105;
  if ( (__int64 *)v105 != &v105 )
  {
    if ( *(__int64 **)(v105 + 8) != &v105 )
    {
      goto LABEL_47;
    }
    v53 = v106;
    if ( (__int64 *)v106->Count != &v105 )
    {
      goto LABEL_47;
    }
    v106->Count = v105;
    *(_QWORD *)(v52 + 8) = v53;
    v54 = (_QWORD *)qword_140EFA568;
    if ( *(__int64 **)qword_140EFA568 != &CmpAppHiveLoadList )
    {
      goto LABEL_47;
    }
    *(_QWORD *)(v52 - 8) = qword_140EFA568;
    *(_QWORD *)(v52 - 16) = &CmpAppHiveLoadList;
    *v54 = v52 - 16;
    qword_140EFA568 = v52 - 16;
  }
  CmpUnlockAppHiveLoadList();
  KeSetEvent(&Event, 0, 0);
  v71 = _InterlockedCompareExchange64(&v110, 1LL, 0LL);
  if ( v71 >= 2 )
  {
    ExfWaitForRundownProtectionRelease(&v110, v71);
  }
  if ( LastHive )
  {
    CmpDereferenceHive(LastHive);
  }
LABEL_88:
  if ( v28 )
  {
    ObfDereferenceObject(v28);
  }
LABEL_90:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  CmpReleaseHiveLoadUnloadRundown();
  if ( KeyCommon >= 0 )
  {
    if ( (unsigned int)dword_140E09FA8 > 5
      && (*(_QWORD *)&qword_140E09FB8 & 0x400000000008LL) != 0
      && (qword_140E09FC0 & 0x400000000008LL) == qword_140E09FC0 )
    {
      v121 = 8LL;
      v94 = 1LL;
      v120 = &v94;
      v125 = 1LL;
      v122 = (PVOID *)&v92;
      v92 = KeyCommon;
      p_Object = (__int64 *)&Object;
      v123 = 4LL;
      v126 = &v93;
      LOBYTE(Object) = v18;
      v93 = 0x1000000LL;
      v127 = 8LL;
      tlgWriteAgg((__int64)&dword_140E09FA8, (unsigned __int8 *)&word_1400594FA, v72, 6u, (unsigned __int8 *)&v119);
    }
    goto LABEL_98;
  }
LABEL_100:
  v74 = Pool[4];
  if ( *((_DWORD *)Pool + 2) || *((_BYTE *)Pool + 394) )
  {
    v75 = dword_140E09FA8;
    if ( (unsigned int)dword_140E09FA8 > 5 )
    {
      v76 = qword_140E09FB8;
      if ( (*(_QWORD *)&qword_140E09FB8 & 0x400000000008LL) != 0
        && (qword_140E09FC0 & 0x400000000008LL) == qword_140E09FC0 )
      {
        v94 = 1LL;
        v77 = Pool[5];
        v78 = *((unsigned __int8 *)Pool + 394);
        v120 = &v94;
        v122 = (PVOID *)&v92;
        p_Object = (__int64 *)&Object;
        v126 = (__int64 *)&v90;
        v128 = (__int64 *)v88;
        v132 = (char *)(Pool + 6);
        v136 = (char *)(Pool + 54);
        v137 = (unsigned int)(12 * v77);
        v140 = (char *)(Pool + 198);
        v143 = &v93;
        v88[0] = v78;
        v90 = v77;
        v133 = (unsigned int)(12 * v74);
        v134 = (char *)(Pool + 5);
        v121 = 8LL;
        v92 = KeyCommon;
        v123 = 4LL;
        LOWORD(Object) = v74;
        v125 = 2LL;
        v127 = 2LL;
        v129 = 2LL;
        v130 = (char *)(Pool + 4);
        v131 = 2LL;
        v135 = 2LL;
        v138 = (char *)(Pool + 197);
        v139 = 2LL;
        v141 = 8 * v78;
        v142 = 0;
        v93 = 0x1000000LL;
        v144 = 8LL;
        tlgWriteAgg(
          (__int64)&dword_140E09FA8,
          (unsigned __int8 *)&byte_1400591F1,
          (__int64)(Pool + 197),
          0xEu,
          (unsigned __int8 *)&v119);
        v76 = qword_140E09FB8;
        v75 = dword_140E09FA8;
      }
      if ( v75 > 5 && (v76 & 8) != 0 && (qword_140E09FC0 & 8) == qword_140E09FC0 )
      {
        v79 = Pool[5];
        v80 = Pool[4];
        v81 = *((unsigned __int8 *)Pool + 394);
        v120 = (__int64 *)&v92;
        v122 = &Object;
        p_Object = (__int64 *)&v90;
        v126 = (__int64 *)v88;
        v130 = (char *)(Pool + 6);
        v131 = (unsigned int)(12 * v80);
        v134 = (char *)(Pool + 54);
        v135 = (unsigned int)(12 * v79);
        v88[0] = v81;
        v138 = (char *)(Pool + 198);
        LOWORD(Object) = v80;
        v90 = v79;
        v132 = (char *)(Pool + 5);
        v139 = (unsigned int)(8 * v81);
        v92 = KeyCommon;
        v121 = 4LL;
        v123 = 2LL;
        v125 = 2LL;
        v127 = 2LL;
        v128 = (__int64 *)(Pool + 4);
        v129 = 2LL;
        v133 = 2LL;
        v136 = (char *)(Pool + 197);
        v137 = 2LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E09FA8,
          (unsigned __int8 *)byte_1400590B5,
          0LL,
          0LL,
          0xCu,
          &v119);
      }
    }
LABEL_98:
    CmSiFreeMemory((PPRIVILEGE_SET)Pool);
  }
  else
  {
LABEL_129:
    if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000008LL) )
    {
      v94 = v87;
      v120 = &v94;
      v121 = 8LL;
      v122 = (PVOID *)&v92;
      v92 = KeyCommon;
      p_Object = &v93;
      v123 = 4LL;
      v93 = 0x1000000LL;
      v125 = 8LL;
      tlgWriteAgg((__int64)&dword_140E09FA8, (unsigned __int8 *)&word_140058FFA, v86, 5u, (unsigned __int8 *)&v119);
    }
    if ( Pool )
    {
      goto LABEL_98;
    }
  }
  return (unsigned int)KeyCommon;
}
