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
        struct _OBJECT_ATTRIBUTES *a1,
        __int64 a2,
        ACCESS_MASK a3,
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
  PVOID SecurityDescriptor; // rax
  __int64 v13; // rsi
  void *v14; // r12
  void *v15; // r13
  _WORD *v16; // r15
  char v17; // di
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r14
  NTSTATUS v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int32 v26; // ebx
  _EX_RUNDOWN_REF *UserSessionState; // rax
  __int64 *v29; // rbx
  NTSTATUS DesktopNotificationEvent; // edi
  _QWORD *v31; // rax
  int GlobalAtomTable; // eax
  NTSTATUS v33; // ecx
  struct tagTHREADINFO *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  void *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  char v44; // di
  __int64 Window; // rdi
  __int64 v46; // rdx
  void *v47; // r8
  void *v48; // r8
  ULONG v49; // edi
  ULONG v50; // ebx
  __int64 v51; // rdx
  NTSTATUS inserted; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  _QWORD *i; // rcx
  PVOID v56; // r15
  struct tagTHREADINFO *v57; // rax
  PVOID v58; // rcx
  __int64 v59; // rdx
  PVOID v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rbx
  __int64 v63; // rdx
  PVOID *NewObject; // [rsp+28h] [rbp-C9h]
  PHANDLE Handle; // [rsp+30h] [rbp-C1h]
  __int64 v66; // [rsp+38h] [rbp-B9h]
  __int64 v67; // [rsp+40h] [rbp-B1h]
  __int64 v68; // [rsp+40h] [rbp-B1h]
  __int64 v69; // [rsp+48h] [rbp-A9h]
  int v70; // [rsp+98h] [rbp-59h]
  PVOID Object; // [rsp+A0h] [rbp-51h] BYREF
  char v72[8]; // [rsp+A8h] [rbp-49h] BYREF
  __int64 v73; // [rsp+B0h] [rbp-41h]
  __int64 v74; // [rsp+B8h] [rbp-39h]
  HANDLE v75; // [rsp+C0h] [rbp-31h] BYREF
  __int64 v76; // [rsp+C8h] [rbp-29h] BYREF
  __int64 v77; // [rsp+D0h] [rbp-21h]
  __int64 v78; // [rsp+D8h] [rbp-19h]
  void *v79; // [rsp+E8h] [rbp-9h]
  __int64 v80; // [rsp+F0h] [rbp-1h]
  char v81; // [rsp+138h] [rbp+47h]
  char v82; // [rsp+138h] [rbp+47h]

  SecurityDescriptor = a1->SecurityDescriptor;
  Object = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v75 = 0LL;
  v15 = 0LL;
  v70 = 0;
  v16 = 0LL;
  v80 = (__int64)SecurityDescriptor;
  v17 = a2;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 64648) )
  {
    v22 = W32GetUserSessionState(v20, v19) + 69896;
    *(_DWORD *)v22 |= 2u;
  }
  else
  {
    v22 = W32GetUserSessionState(v20, v19) + 69824;
  }
  LOBYTE(v21) = v17;
  LODWORD(v67) = 0;
  LODWORD(v66) = 0;
  LODWORD(Handle) = 232;
  v23 = ObCreateObject(
          0LL,
          ExWindowStationObjectType,
          (__int64)a1,
          v21,
          0LL,
          (__int64)Handle,
          v66,
          v67,
          (__int64)&Object);
  v26 = v23;
  if ( v23 < 0 )
  {
    SetLastNtError(v23);
    return v26;
  }
  UserSessionState = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v25, v24);
  v29 = 0LL;
  if ( ExAcquireRundownProtection(UserSessionState + 8082) )
  {
    memset_0(Object, 0, 0xE8uLL);
    v31 = (char *)Object + 200;
    *((_QWORD *)Object + 26) = (char *)Object + 200;
    *v31 = v31;
    *(_DWORD *)Object = W32GetCurrentWin32kSessionId();
    *((_DWORD *)Object + 46) = a11;
    *((_QWORD *)Object + 3) = v22;
    if ( (*(_DWORD *)v22 & 2) != 0 )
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
      || (*(_DWORD *)v22 & 1) == 0
      && (GlobalAtomTable = xxxInitTerminal((struct tagTERMINAL *)v22),
          DesktopNotificationEvent = GlobalAtomTable,
          GlobalAtomTable < 0) )
    {
      v33 = GlobalAtomTable;
LABEL_14:
      SetLastNtError(v33);
      goto LABEL_74;
    }
    if ( (*((_DWORD *)Object + 8) & 4) == 0 && !(unsigned int)xxxInitWindowStation() )
    {
      DesktopNotificationEvent = STATUS_NO_MEMORY;
      v33 = STATUS_NO_MEMORY;
      goto LABEL_14;
    }
    if ( !*(_QWORD *)(v22 + 8) )
    {
      v34 = PtiCurrent();
      v35 = *(_QWORD *)(v22 + 16);
      v13 = (__int64)v34;
      v14 = (void *)*((_QWORD *)v34 + 61);
      v36 = *(_QWORD *)(v35 + 456);
      v37 = (void *)*((_QWORD *)v34 + 78);
      v74 = *((_QWORD *)v34 + 57);
      *((_QWORD *)v34 + 57) = v36;
      v79 = v37;
      if ( v14 )
      {
        ObfReferenceObject(v14);
      }
      else if ( *((struct tagTHREADINFO **)v34 + 96) != (struct tagTHREADINFO *)((char *)v34 + 768) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 530);
      }
      v38 = W32GetUserSessionState(v35, v36);
      v72[0] = 0;
      v73 = 0LL;
      ++*(_DWORD *)(v38 + 71872);
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v72, v39);
      DesktopNotificationEvent = zzzSetDesktop(v13, 0LL, 0LL);
      if ( DesktopNotificationEvent < 0 )
      {
        if ( !*(_QWORD *)(v13 + 488) && v14 )
        {
          zzzSetDesktop(v13, (__int64)v14, v37);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v72);
        zzzEndDeferWinEventNotify();
        *(_QWORD *)(v13 + 456) = v74;
        goto LABEL_30;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 520), 0, 0) & 0x10000000) != 0 )
      {
        v81 = 0;
      }
      else
      {
        v81 = 1;
        _InterlockedOr((volatile signed __int32 *)(v13 + 520), 0x10000000u);
      }
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(0x10000000LL);
      if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
      {
        goto LABEL_39;
      }
      v42 = PsGetCurrentProcessWin32Process(v41);
      v43 = v42;
      if ( v42 )
      {
        v43 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v42 >> 64) & v42;
      }
      v44 = 1;
      if ( !(unsigned int)IsImmersiveAppRestricted(v43) )
      {
LABEL_39:
        v44 = 0;
      }
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v76, 0LL);
      Window = xxxCreateWindowEx(
                 0,
                 (wchar_t *)0x8001,
                 32769LL,
                 0LL,
                 -2113929216,
                 -32768,
                 -32768,
                 0xFFFF,
                 0xFFFF,
                 0LL,
                 (__int64 **)&v76,
                 0,
                 hModuleWin,
                 0LL,
                 1,
                 0x30Au,
                 v44,
                 0LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v76, v46);
      if ( !Window )
      {
        DesktopNotificationEvent = STATUS_NO_MEMORY;
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v72);
        zzzEndDeferWinEventNotify();
        v47 = v79;
        *(_QWORD *)(v13 + 456) = v74;
        zzzSetDesktop(v13, (__int64)v14, v47);
LABEL_30:
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v72);
        LODWORD(v29) = 0;
        goto LABEL_74;
      }
      v29 = (__int64 *)(v22 + 8);
      v77 = Window;
      v76 = v22 + 8;
      HMAssignmentLock((__int64)&v76, 0LL);
      if ( v81 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v13 + 520), 0xEFFFFFFF);
      }
      SetVisible(*v29, 1u);
      HMChangeOwnerThread(*v29, *(_QWORD *)(v22 + 16));
      LODWORD(v29) = 1;
      v48 = v79;
      *(_QWORD *)(v13 + 456) = v74;
      v70 = 1;
      DesktopNotificationEvent = zzzSetDesktop(v13, (__int64)v14, v48);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v72);
      zzzEndDeferWinEventNotify();
      if ( DesktopNotificationEvent < 0 )
      {
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v72);
        goto LABEL_74;
      }
      v29 = 0LL;
      if ( v14 )
      {
        ObfDereferenceObject(v14);
        v14 = 0LL;
      }
    }
    if ( (*((_DWORD *)Object + 8) & 4) == 0 )
    {
      v49 = RtlLengthSid(SeExports->SeWorldSid);
      v50 = v49 + 8;
      v16 = (_WORD *)Win32AllocPoolWithQuotaZInit(v49 + 8, 1702064981LL);
      if ( !v16 )
      {
        goto LABEL_50;
      }
      *v16 = 0;
      v16[1] = v50;
      *((_DWORD *)v16 + 1) = 0x100000;
      RtlCopySid(v49, v16 + 4, SeExports->SeWorldSid);
      v15 = (void *)CreateSecurityDescriptor((__int64)v16, v50, 0LL);
      Win32FreePool(v16);
      v29 = 0LL;
      v16 = 0LL;
      if ( !v15 )
      {
LABEL_50:
        DesktopNotificationEvent = STATUS_NO_MEMORY;
        goto LABEL_73;
      }
      DesktopNotificationEvent = CreateDesktopNotificationEvent(v15, v51);
      if ( DesktopNotificationEvent < 0 )
      {
        goto LABEL_73;
      }
      Win32FreePool(v15);
    }
    inserted = ObInsertObject(Object, 0LL, a3, 1u, &Object, &v75);
    DesktopNotificationEvent = inserted;
    if ( inserted < 0 )
    {
      Object = 0LL;
      v15 = 0LL;
      v16 = 0LL;
    }
    else
    {
      if ( inserted == STATUS_OBJECT_NAME_EXISTS )
      {
        goto LABEL_94;
      }
      DesktopNotificationEvent = ApplySecurityAttributesToWinsta((__int64)Object, v80);
      if ( DesktopNotificationEvent >= 0 )
      {
        for ( i = (_QWORD *)(W32GetUserSessionState(v54, v53) + 64648); *i; i = (_QWORD *)(*i + 8LL) )
        {
          ;
        }
        LockObjectAssignment((__int64)i, (__int64)Object);
        v56 = Object;
        if ( (*((_DWORD *)Object + 8) & 4) == 0 )
        {
          v29 = (__int64 *)a8;
          if ( a8 )
          {
            v57 = PtiCurrent();
            LODWORD(v69) = -2147483647;
            v76 = *((_QWORD *)v57 + 47);
            *((_QWORD *)v57 + 47) = &v76;
            v78 = UserDereferenceObject;
            LODWORD(v68) = a9;
            LODWORD(NewObject) = a6;
            v77 = (__int64)v56;
            v29 = 0LL;
            if ( !xxxSafeLoadKeyboardLayoutEx((__int64)Object, a4, 0LL, a5, (__int64)NewObject, a7, a8, v68, v69) )
            {
              DesktopNotificationEvent = STATUS_UNSUCCESSFUL;
            }
            *((_QWORD *)PtiCurrent() + 47) = v76;
          }
        }
      }
      v15 = v29;
      v16 = v29;
      if ( DesktopNotificationEvent >= 0 )
      {
LABEL_94:
        if ( !IsCurrentSessionServiceSession() && !(unsigned int)IsUtilitySession() )
        {
          v58 = Object;
          if ( (*((_DWORD *)Object + 8) & 0x804) != 0 )
          {
LABEL_71:
            ObfDereferenceObject(v58);
            *a12 = v75;
            return 0LL;
          }
          tagWINDOWSTATION::SetPolicy((__int64)Object, 7LL);
        }
        v58 = Object;
        goto LABEL_71;
      }
    }
LABEL_73:
    LODWORD(v29) = v70;
    goto LABEL_74;
  }
  DesktopNotificationEvent = STATUS_ACCESS_DENIED;
LABEL_74:
  SetLastNtError(DesktopNotificationEvent);
  v60 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( (_DWORD)v29 )
  {
    v61 = W32GetUserSessionState(v60, v59);
    ++*(_DWORD *)(v61 + 71872);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 520), 0, 0) & 0x10000000) != 0 )
    {
      v82 = 0;
    }
    else
    {
      v82 = 1;
      _InterlockedOr((volatile signed __int32 *)(v13 + 520), 0x10000000u);
    }
    v62 = *(_QWORD *)(v13 + 456);
    *(_QWORD *)(v13 + 456) = *(_QWORD *)(*(_QWORD *)(v22 + 16) + 456LL);
    HMChangeOwnerThread(*(_QWORD *)(v22 + 8), v13);
    v72[0] = 0;
    v73 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v72, v63);
    xxxCleanupMotherDesktopWindow((struct tagTERMINAL *)v22);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v72);
    *(_QWORD *)(v13 + 456) = v62;
    if ( v82 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v13 + 520), 0xEFFFFFFF);
    }
    zzzEndDeferWinEventNotify();
  }
  if ( v75 )
  {
    ObCloseHandle(v75, 1);
  }
  if ( v15 )
  {
    Win32FreePool(v15);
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
