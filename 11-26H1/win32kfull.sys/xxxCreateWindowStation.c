/*
 * XREFs of ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 * Callers:
 *     EditionCreateWindowStationEntryPoint
 *     xxxConnectService
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CreateDesktopNotificationEvent@@YAJPEAX@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsUtilitySession@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     ?xxxInitTerminal@@YAJPEAUtagTERMINAL@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     IsCurrentSessionServiceSession
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     W32GetCurrentWin32kSessionId
 *     xxxCreateWindowEx
 *     xxxInitWindowStation
 *     zzzSetDesktop
 */

__int64 __fastcall xxxCreateWindowStation(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int16 a10,
        int a11,
        HANDLE *a12)
{
  __int64 v12; // rax
  __int64 v13; // rsi
  void *v14; // r12
  void *SecurityDescriptor; // r13
  _WORD *v16; // r15
  char v17; // di
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r14
  NTSTATUS v24; // eax
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8
  unsigned __int32 v28; // ebx
  _EX_RUNDOWN_REF *UserSessionState; // rax
  __int64 *v31; // rbx
  NTSTATUS DesktopNotificationEvent; // edi
  _QWORD *v33; // rax
  int GlobalAtomTable; // eax
  NTSTATUS v35; // ecx
  struct tagTHREADINFO *v36; // rax
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rdx
  void *v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // r9
  __int64 v46; // r9
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  char v51; // di
  __int64 Window; // rdi
  __int64 v53; // rdx
  void *v54; // r8
  __int64 v55; // r9
  void *v56; // r8
  __int64 v57; // r9
  ULONG v58; // edi
  ULONG v59; // ebx
  int v60; // edx
  __int64 v61; // r8
  NTSTATUS inserted; // eax
  int v63; // edx
  int v64; // ecx
  __int64 v65; // r8
  _QWORD *i; // rcx
  PVOID v67; // r15
  struct tagTHREADINFO *v68; // rax
  PVOID v69; // rcx
  int v70; // edx
  __int64 v71; // r8
  int v72; // ecx
  __int64 v73; // rax
  __int64 v74; // rbx
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // r9
  PVOID *NewObject; // [rsp+28h] [rbp-C9h]
  PHANDLE Handle; // [rsp+30h] [rbp-C1h]
  __int64 v80; // [rsp+38h] [rbp-B9h]
  __int64 v81; // [rsp+40h] [rbp-B1h]
  __int64 v82; // [rsp+40h] [rbp-B1h]
  __int64 v83; // [rsp+48h] [rbp-A9h]
  int v84; // [rsp+98h] [rbp-59h]
  PVOID Object; // [rsp+A0h] [rbp-51h] BYREF
  char v86[8]; // [rsp+A8h] [rbp-49h] BYREF
  __int64 v87; // [rsp+B0h] [rbp-41h]
  __int64 v88; // [rsp+B8h] [rbp-39h]
  HANDLE v89; // [rsp+C0h] [rbp-31h] BYREF
  __int64 v90; // [rsp+C8h] [rbp-29h] BYREF
  __int64 v91; // [rsp+D0h] [rbp-21h]
  __int64 v92; // [rsp+D8h] [rbp-19h]
  void *v93; // [rsp+E8h] [rbp-9h]
  __int64 v94; // [rsp+F0h] [rbp-1h]
  char v95; // [rsp+138h] [rbp+47h]
  char v96; // [rsp+138h] [rbp+47h]
  ACCESS_MASK DesiredAccess; // [rsp+148h] [rbp+57h]

  DesiredAccess = a3;
  v12 = *(_QWORD *)(a1 + 32);
  Object = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v89 = 0LL;
  SecurityDescriptor = 0LL;
  v84 = 0;
  v16 = 0LL;
  v94 = v12;
  v17 = a2;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 64648) )
  {
    v23 = W32GetUserSessionState(v20, v19, v21) + 69896;
    *(_DWORD *)v23 |= 2u;
  }
  else
  {
    v23 = W32GetUserSessionState(v20, v19, v21) + 69824;
  }
  LOBYTE(v22) = v17;
  LODWORD(v81) = 0;
  LODWORD(v80) = 0;
  LODWORD(Handle) = 232;
  v24 = ObCreateObject(0LL, ExWindowStationObjectType, a1, v22, 0LL, (__int64)Handle, v80, v81, (__int64)&Object);
  v28 = v24;
  if ( v24 < 0 )
  {
    SetLastNtError(v24);
    return v28;
  }
  UserSessionState = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v26, v25, v27);
  v31 = 0LL;
  if ( ExAcquireRundownProtection(UserSessionState + 8082) )
  {
    memset_0(Object, 0, 0xE8uLL);
    v33 = (char *)Object + 200;
    *((_QWORD *)Object + 26) = (char *)Object + 200;
    *v33 = v33;
    *(_DWORD *)Object = W32GetCurrentWin32kSessionId();
    *((_DWORD *)Object + 46) = a11;
    *((_QWORD *)Object + 3) = v23;
    if ( (*(_DWORD *)v23 & 2) != 0 )
    {
      *((_DWORD *)Object + 8) = 4;
    }
    else if ( (a10 & 0x800) != 0 )
    {
      *((_DWORD *)Object + 8) |= 0x800u;
    }
    GlobalAtomTable = CreateGlobalAtomTable((__int64)Object + 136);
    DesktopNotificationEvent = GlobalAtomTable;
    if ( GlobalAtomTable < 0
      || (*(_DWORD *)v23 & 1) == 0
      && (GlobalAtomTable = xxxInitTerminal((struct tagTERMINAL *)v23),
          DesktopNotificationEvent = GlobalAtomTable,
          GlobalAtomTable < 0) )
    {
      v35 = GlobalAtomTable;
LABEL_14:
      SetLastNtError(v35);
      goto LABEL_74;
    }
    if ( (*((_DWORD *)Object + 8) & 4) == 0 && !(unsigned int)xxxInitWindowStation() )
    {
      DesktopNotificationEvent = STATUS_NO_MEMORY;
      v35 = STATUS_NO_MEMORY;
      goto LABEL_14;
    }
    if ( !*(_QWORD *)(v23 + 8) )
    {
      v36 = PtiCurrent();
      v38 = *(_QWORD *)(v23 + 16);
      v13 = (__int64)v36;
      v14 = (void *)*((_QWORD *)v36 + 61);
      v39 = *(_QWORD *)(v38 + 456);
      v40 = (void *)*((_QWORD *)v36 + 78);
      v88 = *((_QWORD *)v36 + 57);
      *((_QWORD *)v36 + 57) = v39;
      v93 = v40;
      if ( v14 )
      {
        ObfReferenceObject(v14);
      }
      else if ( *((struct tagTHREADINFO **)v36 + 96) != (struct tagTHREADINFO *)((char *)v36 + 768) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 530);
      }
      v41 = W32GetUserSessionState(v38, v39, v37);
      v86[0] = 0;
      v87 = 0LL;
      ++*(_DWORD *)(v41 + 71872);
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v86, v42, v43, v44);
      DesktopNotificationEvent = zzzSetDesktop(v13, 0LL, 0LL, v45);
      if ( DesktopNotificationEvent < 0 )
      {
        if ( !*(_QWORD *)(v13 + 488) && v14 )
        {
          zzzSetDesktop(v13, (__int64)v14, v40, v46);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v86);
        zzzEndDeferWinEventNotify();
        *(_QWORD *)(v13 + 456) = v88;
        goto LABEL_30;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 520), 0, 0) & 0x10000000) != 0 )
      {
        v95 = 0;
      }
      else
      {
        v95 = 1;
        _InterlockedOr((volatile signed __int32 *)(v13 + 520), 0x10000000u);
      }
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(0x10000000LL);
      if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
      {
        goto LABEL_39;
      }
      v49 = PsGetCurrentProcessWin32Process(v48);
      v50 = v49;
      if ( v49 )
      {
        v50 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v49 >> 64) & v49;
      }
      v51 = 1;
      if ( !(unsigned int)IsImmersiveAppRestricted(v50) )
      {
LABEL_39:
        v51 = 0;
      }
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v90, 0LL);
      Window = xxxCreateWindowEx(
                 0,
                 (wchar_t *)0x8001,
                 32769LL,
                 0LL,
                 -2113929216,
                 0xFFFF8000,
                 -32768,
                 0xFFFFu,
                 0xFFFF,
                 0LL,
                 (__int64 **)&v90,
                 0,
                 hModuleWin,
                 0LL,
                 1,
                 0x30Au,
                 v51,
                 0LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v90, v53);
      if ( !Window )
      {
        DesktopNotificationEvent = STATUS_NO_MEMORY;
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v86);
        zzzEndDeferWinEventNotify();
        v54 = v93;
        *(_QWORD *)(v13 + 456) = v88;
        zzzSetDesktop(v13, (__int64)v14, v54, v55);
LABEL_30:
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v86);
        LODWORD(v31) = 0;
        goto LABEL_74;
      }
      v31 = (__int64 *)(v23 + 8);
      v91 = Window;
      v90 = v23 + 8;
      HMAssignmentLock((__int64)&v90, 0LL);
      if ( v95 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v13 + 520), 0xEFFFFFFF);
      }
      SetVisible(*v31, 1u);
      HMChangeOwnerThread(*v31, *(_QWORD *)(v23 + 16));
      LODWORD(v31) = 1;
      v56 = v93;
      *(_QWORD *)(v13 + 456) = v88;
      v84 = 1;
      DesktopNotificationEvent = zzzSetDesktop(v13, (__int64)v14, v56, v57);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v86);
      zzzEndDeferWinEventNotify();
      if ( DesktopNotificationEvent < 0 )
      {
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v86);
        goto LABEL_74;
      }
      v31 = 0LL;
      if ( v14 )
      {
        ObfDereferenceObject(v14);
        v14 = 0LL;
      }
    }
    if ( (*((_DWORD *)Object + 8) & 4) == 0 )
    {
      v58 = RtlLengthSid(SeExports->SeWorldSid);
      v59 = v58 + 8;
      v16 = (_WORD *)Win32AllocPoolWithQuotaZInit(v58 + 8, 1702064981LL);
      if ( !v16 )
      {
        goto LABEL_50;
      }
      *v16 = 0;
      v16[1] = v59;
      *((_DWORD *)v16 + 1) = 0x100000;
      RtlCopySid(v58, v16 + 4, SeExports->SeWorldSid);
      SecurityDescriptor = (void *)CreateSecurityDescriptor((__int64)v16, v59, 0LL);
      Win32FreePool(v16);
      v31 = 0LL;
      v16 = 0LL;
      if ( !SecurityDescriptor )
      {
LABEL_50:
        DesktopNotificationEvent = STATUS_NO_MEMORY;
        goto LABEL_73;
      }
      DesktopNotificationEvent = CreateDesktopNotificationEvent(SecurityDescriptor, v60, v61);
      if ( DesktopNotificationEvent < 0 )
      {
        goto LABEL_73;
      }
      Win32FreePool(SecurityDescriptor);
    }
    inserted = ObInsertObject(Object, 0LL, DesiredAccess, 1u, &Object, &v89);
    DesktopNotificationEvent = inserted;
    if ( inserted < 0 )
    {
      Object = 0LL;
      SecurityDescriptor = 0LL;
      v16 = 0LL;
    }
    else
    {
      if ( inserted == STATUS_OBJECT_NAME_EXISTS )
      {
        goto LABEL_94;
      }
      DesktopNotificationEvent = ApplySecurityAttributesToWinsta((__int64)Object, v94);
      if ( DesktopNotificationEvent >= 0 )
      {
        for ( i = (_QWORD *)(W32GetUserSessionState(v64, v63, v65) + 64648); *i; i = (_QWORD *)(*i + 8LL) )
        {
          ;
        }
        LockObjectAssignment((__int64)i, (__int64)Object);
        v67 = Object;
        if ( (*((_DWORD *)Object + 8) & 4) == 0 )
        {
          v31 = (__int64 *)a8;
          if ( a8 )
          {
            v68 = PtiCurrent();
            LODWORD(v83) = -2147483647;
            v90 = *((_QWORD *)v68 + 47);
            *((_QWORD *)v68 + 47) = &v90;
            v92 = UserDereferenceObject;
            LODWORD(v82) = a9;
            LODWORD(NewObject) = a6;
            v91 = (__int64)v67;
            v31 = 0LL;
            if ( !xxxSafeLoadKeyboardLayoutEx((__int64)Object, a4, 0LL, a5, (__int64)NewObject, a7, a8, v82, v83) )
            {
              DesktopNotificationEvent = STATUS_UNSUCCESSFUL;
            }
            *((_QWORD *)PtiCurrent() + 47) = v90;
          }
        }
      }
      SecurityDescriptor = v31;
      v16 = v31;
      if ( DesktopNotificationEvent >= 0 )
      {
LABEL_94:
        if ( !IsCurrentSessionServiceSession() && !(unsigned int)IsUtilitySession() )
        {
          v69 = Object;
          if ( (*((_DWORD *)Object + 8) & 0x804) != 0 )
          {
LABEL_71:
            ObfDereferenceObject(v69);
            *a12 = v89;
            return 0LL;
          }
          tagWINDOWSTATION::SetPolicy((__int64)Object, 7LL);
        }
        v69 = Object;
        goto LABEL_71;
      }
    }
LABEL_73:
    LODWORD(v31) = v84;
    goto LABEL_74;
  }
  DesktopNotificationEvent = STATUS_ACCESS_DENIED;
LABEL_74:
  SetLastNtError(DesktopNotificationEvent);
  v72 = (int)Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( (_DWORD)v31 )
  {
    v73 = W32GetUserSessionState(v72, v70, v71);
    ++*(_DWORD *)(v73 + 71872);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 520), 0, 0) & 0x10000000) != 0 )
    {
      v96 = 0;
    }
    else
    {
      v96 = 1;
      _InterlockedOr((volatile signed __int32 *)(v13 + 520), 0x10000000u);
    }
    v74 = *(_QWORD *)(v13 + 456);
    *(_QWORD *)(v13 + 456) = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 456LL);
    HMChangeOwnerThread(*(_QWORD *)(v23 + 8), v13);
    v86[0] = 0;
    v87 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v86, v75, v76, v77);
    xxxCleanupMotherDesktopWindow((struct tagTERMINAL *)v23);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v86);
    *(_QWORD *)(v13 + 456) = v74;
    if ( v96 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v13 + 520), 0xEFFFFFFF);
    }
    zzzEndDeferWinEventNotify();
  }
  if ( v89 )
  {
    ObCloseHandle(v89, 1);
  }
  if ( SecurityDescriptor )
  {
    Win32FreePool(SecurityDescriptor);
  }
  if ( v16 )
  {
    Win32FreePool(v16);
  }
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
  return (unsigned int)DesktopNotificationEvent;
}
