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
  __int64 v42; // rax
  __int64 *v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  struct _KLOCK_ENTRIES *v47; // r9
  __int64 *v48; // rcx
  __int64 **v49; // rax
  __int64 v50; // rcx
  _EX_RUNDOWN_REF *v51; // rax
  _QWORD *v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  struct _KLOCK_ENTRIES *v56; // r9
  char *j; // rcx
  __int64 *NextHive; // rax
  __int64 *v59; // rdi
  _QWORD *v60; // r14
  void *v61; // rcx
  bool v62; // r14
  __int64 v63; // rdx
  __int64 v64; // rax
  __int64 **v65; // rax
  _EX_RUNDOWN_REF *v66; // rbx
  const CHAR *ProcessImageFileName; // rax
  __int64 v68; // r8
  unsigned __int64 v69; // rax
  __int64 v70; // r8
  int v72; // r11d
  unsigned int v73; // edx
  char v74; // r8
  int v75; // r9d
  int v76; // r10d
  int v77; // edx
  int v78; // ecx
  int v79; // r8d
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  struct _KLOCK_ENTRIES *v83; // r9
  __int64 v84; // r8
  __int64 v85; // r9
  _WORD v86[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v87[4]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v88; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v90; // [rsp+78h] [rbp-88h] BYREF
  __int64 v91; // [rsp+80h] [rbp-80h] BYREF
  __int64 v92; // [rsp+88h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-70h] BYREF
  int v94; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v96; // [rsp+A8h] [rbp-58h] BYREF
  int v97; // [rsp+B0h] [rbp-50h]
  int v98; // [rsp+B4h] [rbp-4Ch]
  int v99; // [rsp+B8h] [rbp-48h]
  int v100; // [rsp+BCh] [rbp-44h]
  __int64 *v101; // [rsp+C0h] [rbp-40h] BYREF
  __int64 **v102; // [rsp+C8h] [rbp-38h]
  __int64 v103; // [rsp+D0h] [rbp-30h] BYREF
  _EX_RUNDOWN_REF *v104; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING *v105; // [rsp+E0h] [rbp-20h]
  char v106; // [rsp+E8h] [rbp-18h]
  _KEVENT Event; // [rsp+F0h] [rbp-10h] BYREF
  signed __int64 v108; // [rsp+108h] [rbp+8h] BYREF
  __int64 v109; // [rsp+110h] [rbp+10h]
  PCUNICODE_STRING Source; // [rsp+118h] [rbp+18h]
  volatile signed __int64 **v111; // [rsp+120h] [rbp+20h]
  __int64 v112; // [rsp+128h] [rbp+28h] BYREF
  __int64 *v113; // [rsp+130h] [rbp+30h]
  _KEVENT *v114; // [rsp+138h] [rbp+38h]
  __m128i v115; // [rsp+140h] [rbp+40h] BYREF
  _KAPC_STATE ApcState; // [rsp+150h] [rbp+50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v117; // [rsp+180h] [rbp+80h] BYREF
  __int64 *v118; // [rsp+1A0h] [rbp+A0h]
  __int64 v119; // [rsp+1A8h] [rbp+A8h]
  PVOID *v120; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v121; // [rsp+1B8h] [rbp+B8h]
  __int64 *p_Object; // [rsp+1C0h] [rbp+C0h]
  __int64 v123; // [rsp+1C8h] [rbp+C8h]
  __int64 *v124; // [rsp+1D0h] [rbp+D0h]
  __int64 v125; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 *v126; // [rsp+1E0h] [rbp+E0h]
  __int64 v127; // [rsp+1E8h] [rbp+E8h]
  char *v128; // [rsp+1F0h] [rbp+F0h]
  __int64 v129; // [rsp+1F8h] [rbp+F8h]
  char *v130; // [rsp+200h] [rbp+100h]
  __int64 v131; // [rsp+208h] [rbp+108h]
  char *v132; // [rsp+210h] [rbp+110h]
  __int64 v133; // [rsp+218h] [rbp+118h]
  char *v134; // [rsp+220h] [rbp+120h]
  __int64 v135; // [rsp+228h] [rbp+128h]
  char *v136; // [rsp+230h] [rbp+130h]
  __int64 v137; // [rsp+238h] [rbp+138h]
  char *v138; // [rsp+240h] [rbp+140h]
  int v139; // [rsp+248h] [rbp+148h]
  int v140; // [rsp+24Ch] [rbp+14Ch]
  __int64 *v141; // [rsp+250h] [rbp+150h]
  __int64 v142; // [rsp+258h] [rbp+158h]

  v10 = a3;
  v91 = a5;
  v114 = a6;
  v113 = a9;
  v90 = a3;
  Source = a2;
  v92 = a1;
  v111 = a10;
  v109 = (__int64)a7;
  v94 = 0;
  Handle = 0LL;
  memset_0(&v101, 0, 0x50uLL);
  v87[0] = 0;
  P = 0LL;
  Pool = 0LL;
  v115 = 0LL;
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
  LOBYTE(v86[0]) = 0;
  v19 = v10 & 0x20;
  v100 = v19;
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
  v98 = v21;
  v22 = a4 | 1;
  v99 = v10 & 0x2000;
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
  v97 = v25;
  v26 = CmpOpenHiveFile(a2, 0, &Handle, &v94, 8, a7, 0LL, 0LL, (struct _PRIVILEGE_SET **)&P, (__int64)Pool);
  KeyCommon = v26;
  if ( v26 == -1073741772 )
  {
    v105 = a2;
    LOBYTE(v88) = 1;
    v28 = 0LL;
    v106 = 1;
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
    v105 = (UNICODE_STRING *)v28[5];
    LOBYTE(v88) = 0;
    v106 = 0;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v108 = 0LL;
  v104 = (_EX_RUNDOWN_REF *)&v103;
  v103 = (__int64)&v103;
  CmpLockAppHiveLoadList(v30, v29, v31, v32);
  for ( i = CmpAppHiveLoadList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &CmpAppHiveLoadList )
    {
      if ( *(__int64 **)qword_140EFA568 != &CmpAppHiveLoadList )
      {
        goto LABEL_47;
      }
      v101 = &CmpAppHiveLoadList;
      v102 = (__int64 **)qword_140EFA568;
      *(_QWORD *)qword_140EFA568 = &v101;
      qword_140EFA568 = (__int64)&v101;
      CmpUnlockAppHiveLoadList();
      goto LABEL_24;
    }
    if ( *(_BYTE *)(i + 40) )
    {
      break;
    }
    if ( *(UNICODE_STRING **)(i + 32) == v105 )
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
  v65 = *(__int64 ***)(i + 24);
  if ( *v65 != (__int64 *)(i + 16) )
  {
    goto LABEL_47;
  }
  v103 = i + 16;
  v104 = (_EX_RUNDOWN_REF *)v65;
  *v65 = &v103;
  *(_QWORD *)(i + 24) = &v103;
  v66 = v104;
  ExAcquireRundownProtection_0(v104 + 7);
  CmpUnlockAppHiveLoadList();
  KeWaitForSingleObject(&v66[4], Executive, 0, 0, 0LL);
  ExReleaseRundownProtection_0(v66 + 7);
LABEL_24:
  v34 = 0;
  v35 = 0LL;
LABEL_25:
  while ( 2 )
  {
    LOBYTE(Object) = 1;
    v87[0] = 0;
    v96 = 0LL;
    v36 = CmpCmdHiveOpen(
            (UNICODE_STRING *)Source,
            1,
            (char *)&Object,
            &v96,
            v98,
            v97,
            (_KTHREAD *)v109,
            (__int64)v87,
            (__int64)Pool);
    KeyCommon = v36;
    if ( !v36 )
    {
      KeyCommon = CmpLoadKeyCommon(v96, v92, v90, v91, 0LL, v114, a8, v111, (char)Object, v87[0], Pool);
      v18 = 0;
      goto LABEL_41;
    }
    if ( v36 != -1073741757 || v19 || v34 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, v36, 48);
      goto LABEL_68;
    }
    v18 = 0;
    if ( (_BYTE)v88 )
    {
      KeyCommon = CmpOpenHiveFile(
                    (UNICODE_STRING *)Source,
                    0,
                    &Handle,
                    &v94,
                    8,
                    (void *)v109,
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
    LOCK_HIVE_LOAD(v54, v53, v55, v56);
    CmpLockRegistryFreezeAware(1);
  }
  for ( j = 0LL; ; j = (char *)v59 )
  {
    NextHive = CmpGetNextHive(j);
    v59 = NextHive;
    if ( !NextHive )
    {
      goto LABEL_63;
    }
    v60 = NextHive + 597;
    LODWORD(Object) = *((_DWORD *)NextHive + 1194);
    if ( (_DWORD)Object )
    {
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      ExBlockOnAddressPushLock(v59 + 598, v60, &Object, 4LL, 0LL);
      LOCK_HIVE_LOAD(v81, v80, v82, v83);
      CmpLockRegistryFreezeAware(1);
      CmpDereferenceHive((char *)v59);
      if ( v59 == (__int64 *)LastHive )
      {
        goto LABEL_63;
      }
      goto LABEL_49;
    }
    v61 = (void *)NextHive[193];
    v62 = 0;
    if ( !v61 )
    {
      if ( NextHive != (__int64 *)LastHive )
      {
        continue;
      }
      CmpDereferenceHive((char *)NextHive);
LABEL_63:
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      v19 = v100;
      v34 = 1;
      goto LABEL_25;
    }
    Object = 0LL;
    if ( ObReferenceObjectByHandle(v61, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Object, 0LL) >= 0 )
    {
      v63 = v28[5];
      if ( v63 )
      {
        v64 = *((_QWORD *)Object + 5);
        if ( v64 )
        {
          v62 = v63 == v64;
        }
      }
      ObfDereferenceObject(Object);
      if ( v62 )
      {
        break;
      }
    }
    if ( v59 == (__int64 *)LastHive )
    {
      goto LABEL_39;
    }
  }
  if ( (v59[515] & 0x60) != 0x20 )
  {
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    CmpDereferenceHive((char *)v59);
    KeyCommon = -1073741757;
    SetFailureLocation((__int64)Pool, 0, 32, -1073741757, 96);
LABEL_68:
    v18 = v86[0];
    goto LABEL_41;
  }
  v41 = v59[20] & 0x8000;
  CmpSplitParentKeyName((__m128i *)(v59 + 231), 0LL, &v115);
  if ( (unsigned int)dword_140E09FA8 > 5
    && (*(_QWORD *)&qword_140E09FB8 & 0x400000000008LL) != 0
    && (qword_140E09FC0 & 0x400000000008LL) == qword_140E09FC0 )
  {
    v96 = 1LL;
    v118 = &v96;
    v119 = 8LL;
    ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName((__int64)KeGetCurrentThread()->ApcState.Process);
    tlgCreate1Sz_char((__int64)&v120, ProcessImageFileName);
    v124 = (__int64 *)v115.m128i_i64[1];
    v125 = v115.m128i_u16[0];
    v126 = &v112;
    p_Object = &v125;
    v123 = 2LL;
    v112 = 0x1000000LL;
    v127 = 8LL;
    tlgWriteAgg((__int64)&dword_140E09FA8, (unsigned __int8 *)&byte_140059053, v68, 7u, (unsigned __int8 *)&v117);
  }
  if ( v99 )
  {
    if ( !v41 && !CmpCheckHivePrimaryFileReadWriteAccess(P) )
    {
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      CmpDereferenceHive((char *)v59);
      KeyCommon = -1073741790;
      SetFailureLocation((__int64)Pool, 0, 32, -1073741790, 128);
      goto LABEL_74;
    }
LABEL_37:
    CmpAttachToRegistryProcess(&ApcState);
    v42 = CmpConstructName(v59[368]);
    v43 = v113;
    *v113 = v42;
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( !*v43 )
    {
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      KeyCommon = -1073741670;
      CmpDereferenceHive((char *)v59);
      goto LABEL_74;
    }
    v35 = v59;
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v59[368]);
    *v111 = (volatile signed __int64 *)v59[368];
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    KeyCommon = 0;
LABEL_39:
    CmpDereferenceHive((char *)v59);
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
  CmpDereferenceHive((char *)v59);
  KeyCommon = -1073741757;
  SetFailureLocation((__int64)Pool, 0, 32, -1073741757, 112);
LABEL_74:
  v18 = v86[0];
LABEL_41:
  CmpLockAppHiveLoadList(v45, v44, v46, v47);
  v48 = v101;
  if ( (__int64 **)v101[1] != &v101 || (v49 = v102, *v102 != (__int64 *)&v101) )
  {
LABEL_47:
    __fastfail(3u);
  }
  *v102 = v101;
  v48[1] = (__int64)v49;
  v50 = v103;
  if ( (__int64 *)v103 != &v103 )
  {
    if ( *(__int64 **)(v103 + 8) != &v103 )
    {
      goto LABEL_47;
    }
    v51 = v104;
    if ( (__int64 *)v104->Count != &v103 )
    {
      goto LABEL_47;
    }
    v104->Count = v103;
    *(_QWORD *)(v50 + 8) = v51;
    v52 = (_QWORD *)qword_140EFA568;
    if ( *(__int64 **)qword_140EFA568 != &CmpAppHiveLoadList )
    {
      goto LABEL_47;
    }
    *(_QWORD *)(v50 - 8) = qword_140EFA568;
    *(_QWORD *)(v50 - 16) = &CmpAppHiveLoadList;
    *v52 = v50 - 16;
    qword_140EFA568 = v50 - 16;
  }
  CmpUnlockAppHiveLoadList();
  KeSetEvent(&Event, 0, 0);
  v69 = _InterlockedCompareExchange64(&v108, 1LL, 0LL);
  if ( v69 >= 2 )
  {
    ExfWaitForRundownProtectionRelease(&v108, v69);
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
      v119 = 8LL;
      v92 = 1LL;
      v118 = &v92;
      v123 = 1LL;
      v120 = (PVOID *)&v90;
      v90 = KeyCommon;
      p_Object = (__int64 *)&Object;
      v121 = 4LL;
      v124 = &v91;
      LOBYTE(Object) = v18;
      v91 = 0x1000000LL;
      v125 = 8LL;
      tlgWriteAgg((__int64)&dword_140E09FA8, (unsigned __int8 *)&word_1400594FA, v70, 6u, (unsigned __int8 *)&v117);
    }
    goto LABEL_98;
  }
LABEL_100:
  v72 = Pool[4];
  if ( *((_DWORD *)Pool + 2) || *((_BYTE *)Pool + 394) )
  {
    v73 = dword_140E09FA8;
    if ( (unsigned int)dword_140E09FA8 > 5 )
    {
      v74 = qword_140E09FB8;
      if ( (*(_QWORD *)&qword_140E09FB8 & 0x400000000008LL) != 0
        && (qword_140E09FC0 & 0x400000000008LL) == qword_140E09FC0 )
      {
        v92 = 1LL;
        v75 = Pool[5];
        v76 = *((unsigned __int8 *)Pool + 394);
        v118 = &v92;
        v120 = (PVOID *)&v90;
        p_Object = (__int64 *)&Object;
        v124 = (__int64 *)&v88;
        v126 = (__int64 *)v86;
        v130 = (char *)(Pool + 6);
        v134 = (char *)(Pool + 54);
        v135 = (unsigned int)(12 * v75);
        v138 = (char *)(Pool + 198);
        v141 = &v91;
        v86[0] = v76;
        v88 = v75;
        v131 = (unsigned int)(12 * v72);
        v132 = (char *)(Pool + 5);
        v119 = 8LL;
        v90 = KeyCommon;
        v121 = 4LL;
        LOWORD(Object) = v72;
        v123 = 2LL;
        v125 = 2LL;
        v127 = 2LL;
        v128 = (char *)(Pool + 4);
        v129 = 2LL;
        v133 = 2LL;
        v136 = (char *)(Pool + 197);
        v137 = 2LL;
        v139 = 8 * v76;
        v140 = 0;
        v91 = 0x1000000LL;
        v142 = 8LL;
        tlgWriteAgg(
          (__int64)&dword_140E09FA8,
          (unsigned __int8 *)&byte_1400591F1,
          (__int64)(Pool + 197),
          0xEu,
          (unsigned __int8 *)&v117);
        v74 = qword_140E09FB8;
        v73 = dword_140E09FA8;
      }
      if ( v73 > 5 && (v74 & 8) != 0 && (qword_140E09FC0 & 8) == qword_140E09FC0 )
      {
        v77 = Pool[5];
        v78 = Pool[4];
        v79 = *((unsigned __int8 *)Pool + 394);
        v118 = (__int64 *)&v90;
        v120 = &Object;
        p_Object = (__int64 *)&v88;
        v124 = (__int64 *)v86;
        v128 = (char *)(Pool + 6);
        v129 = (unsigned int)(12 * v78);
        v132 = (char *)(Pool + 54);
        v133 = (unsigned int)(12 * v77);
        v86[0] = v79;
        v136 = (char *)(Pool + 198);
        LOWORD(Object) = v78;
        v88 = v77;
        v130 = (char *)(Pool + 5);
        v137 = (unsigned int)(8 * v79);
        v90 = KeyCommon;
        v119 = 4LL;
        v121 = 2LL;
        v123 = 2LL;
        v125 = 2LL;
        v126 = (__int64 *)(Pool + 4);
        v127 = 2LL;
        v131 = 2LL;
        v134 = (char *)(Pool + 197);
        v135 = 2LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E09FA8,
          (unsigned __int8 *)byte_1400590B5,
          0LL,
          0LL,
          0xCu,
          &v117);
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
      v92 = v85;
      v118 = &v92;
      v119 = 8LL;
      v120 = (PVOID *)&v90;
      v90 = KeyCommon;
      p_Object = &v91;
      v121 = 4LL;
      v91 = 0x1000000LL;
      v123 = 8LL;
      tlgWriteAgg((__int64)&dword_140E09FA8, (unsigned __int8 *)&word_140058FFA, v84, 5u, (unsigned __int8 *)&v117);
    }
    if ( Pool )
    {
      goto LABEL_98;
    }
  }
  return (unsigned int)KeyCommon;
}
