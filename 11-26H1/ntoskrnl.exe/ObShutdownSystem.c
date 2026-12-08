/*
 * XREFs of ObShutdownSystem
 * Callers:
 *     PoBroadcastSystemState
 *     PopGracefulShutdown
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExEnumHandleTable
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     HalSystemVectorDispatchEntry
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObCleanupSiloState
 *     ObfDereferenceObject
 *     ObMakeTemporaryObject
 *     ObpDeleteSymbolicLinkName
 *     ObpShutdownTraceLoggingProvider
 *     ObReferenceObjectByName
 *     PsGetServerSiloGlobals
 *     RtlInitUnicodeString
 */

NTSTATUS __fastcall ObShutdownSystem(int a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  void *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _EJOB *v8; // rax
  volatile __int64 *ServerSiloGlobals; // rax
  char *v11; // rdi
  unsigned int v12; // r14d
  unsigned __int64 *v13; // r15
  unsigned int v14; // r13d
  unsigned int v15; // edx
  char *v16; // r8
  char *v17; // rsi
  char *v18; // rcx
  unsigned __int64 *v19; // rbx
  unsigned __int64 *v20; // rdx
  unsigned __int64 *v21; // rax
  bool v22; // zf
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v24; // rax
  void *v25; // rdx
  AutoBoost *v26; // r13
  unsigned __int64 v27; // rax
  signed __int64 v28; // r8
  __int64 v29; // rtt
  char *v30; // rcx
  char *v31; // r12
  PVOID *v32; // rcx
  __int64 v33; // [rsp+30h] [rbp-38h]
  __int64 v34; // [rsp+40h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF
  int v36; // [rsp+B0h] [rbp+48h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+50h] BYREF
  char *v38; // [rsp+C0h] [rbp+58h]
  char *v39; // [rsp+C8h] [rbp+60h]

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v36 = 0;
      return ExEnumHandleTable(
               (unsigned int *)PsInitialSystemProcess[1].KernelTime,
               (__int64)ObpShutdownCloseHandleProcedure,
               (__int64)&v36,
               0LL);
    }
    else
    {
      v1 = ObpTypeObjectType;
      DestinationString = 0LL;
      Object = 0LL;
      v2 = *(_QWORD **)ObpTypeObjectType;
      while ( v2 != v1 )
      {
        v3 = v2 + 10;
        v2 = (_QWORD *)*v2;
        Object = v3;
        ObMakeTemporaryObject(v3);
      }
      RtlInitUnicodeString(&DestinationString, L"DosDevices");
      if ( (int)ObReferenceObjectByName(
                  (__int64)&DestinationString,
                  64,
                  0LL,
                  0,
                  (__int64)ObpSymbolicLinkObjectType,
                  0,
                  0LL,
                  &Object) >= 0 )
      {
        ObMakeTemporaryObject(Object);
        ObfDereferenceObject(Object);
      }
      RtlInitUnicodeString(&DestinationString, L"Global");
      if ( (int)ObReferenceObjectByName(
                  (__int64)&DestinationString,
                  64,
                  0LL,
                  0,
                  (__int64)ObpSymbolicLinkObjectType,
                  0,
                  0LL,
                  &Object) >= 0 )
      {
        ObMakeTemporaryObject(Object);
        ObfDereferenceObject(Object);
      }
      RtlInitUnicodeString(&DestinationString, L"GLOBALROOT");
      if ( (int)ObReferenceObjectByName(
                  (__int64)&DestinationString,
                  64,
                  0LL,
                  0,
                  (__int64)ObpSymbolicLinkObjectType,
                  0,
                  0LL,
                  &Object) >= 0 )
      {
        ObMakeTemporaryObject(Object);
        ObfDereferenceObject(Object);
      }
      v8 = (_EJOB *)HalSystemVectorDispatchEntry(v5, v4, v6, v7);
      ServerSiloGlobals = (volatile __int64 *)PsGetServerSiloGlobals(v8);
      ObCleanupSiloState(ServerSiloGlobals);
      ObfDereferenceObject(ObpRootDirectoryObject);
      ObfDereferenceObject(ObpDirectoryObjectType);
      ObfDereferenceObject(ObpSymbolicLinkObjectType);
      ObfDereferenceObject(ObpTypeDirectoryObject);
      return ObfDereferenceObject(ObpTypeObjectType);
    }
  }
  else
  {
    v11 = (char *)ObpRootDirectoryObject;
    v12 = 1;
    v36 = 1;
    v13 = 0LL;
    v14 = 1;
    if ( ObpRootDirectoryObject )
    {
      do
      {
        while ( 1 )
        {
          v15 = 0;
LABEL_16:
          LODWORD(Object) = v15;
          if ( v15 >= 0x25 )
          {
            break;
          }
          v16 = &v11[8 * v15];
          v38 = v16;
LABEL_18:
          v17 = v16;
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v18 = *(char **)v17;
                if ( !*(_QWORD *)v17 )
                {
                  v15 = (_DWORD)Object + 1;
                  goto LABEL_16;
                }
                v19 = (unsigned __int64 *)*((_QWORD *)v18 + 1);
                v20 = v19 - 6;
                if ( (*((_BYTE *)v19 - 22) & 2) != 0 )
                {
                  v39 = (char *)v20 - (unsigned __int8)ObpInfoMaskToOffset[*((_BYTE *)v19 - 22) & 3];
                  v16 = v38;
                }
                else
                {
                  v39 = 0LL;
                }
                if ( !v13 )
                {
                  break;
                }
                if ( v19 == v13 && v14 > v12 )
                {
                  v13 = 0LL;
                  v36 = v12;
                  v14 = v12;
                  goto LABEL_18;
                }
                v21 = v13;
                v17 = v18;
                v22 = v19 == v13;
                v13 = 0LL;
                if ( !v22 )
                {
                  v13 = v21;
                }
              }
              *(_QWORD *)&DestinationString.Length = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)v19 - 24) ^ BYTE1(v20))];
              if ( *(PVOID *)&DestinationString.Length != ObpTypeObjectType )
              {
                break;
              }
              v17 = v18;
            }
            if ( *(POBJECT_TYPE *)&DestinationString.Length == ObpDirectoryObjectType )
            {
              break;
            }
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            v24 = (AutoBoost *)KeAbPreAcquire((__int64)(v19 - 4), 0LL, 0LL, (struct _KLOCK_ENTRIES *)0x140000000LL);
            v26 = v24;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v19 - 8, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v19 - 4, v24, (struct _KTHREAD *)(v19 - 4));
            }
            if ( v26 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v26, v25);
              }
              else
              {
                *((_BYTE *)v26 + 10) = 1;
              }
            }
            *((_BYTE *)v19 - 21) &= ~0x10u;
            _m_prefetchw(v19 - 4);
            v27 = *(v19 - 4);
            v28 = v27 - 16;
            if ( v27 >> 4 <= 1 )
            {
              v28 = 0LL;
            }
            if ( (v27 & 2) != 0
              || (v29 = *(v19 - 4), v29 != _InterlockedCompareExchange64((volatile signed __int64 *)v19 - 4, v28, v27)) )
            {
              ExfReleasePushLock((struct _LIST_ENTRY *)v19 - 2);
            }
            KeAbPostRelease((ULONG_PTR)(v19 - 4));
            KeLeaveCriticalRegion();
            v30 = *(char **)v17;
            if ( *(v19 - 5) )
            {
              v14 = v36;
              v17 = *(char **)v17;
            }
            else
            {
              *(_QWORD *)v17 = *(_QWORD *)v30;
              ExFreePoolWithTag(v30, 0);
              if ( (*(_BYTE *)(*(_QWORD *)&DestinationString.Length + 66LL) & 8) == 0 )
              {
                LOBYTE(v34) = 0;
                LODWORD(v33) = *(_DWORD *)(*(_QWORD *)&DestinationString.Length + 100LL);
                guard_dispatch_icall_no_overrides((__int64)v19, 2LL, 0LL, 0LL, 0LL, v19 - 1, v33, 0LL, v34);
              }
              if ( *(POBJECT_TYPE *)&DestinationString.Length == ObpSymbolicLinkObjectType )
              {
                v36 = v12;
                v14 = v12;
                ObpDeleteSymbolicLinkName((__int64)v19);
                v17 = v38;
              }
              else
              {
                v14 = v36;
              }
              v31 = v39;
              ExFreePoolWithTag(*((PVOID *)v39 + 2), 0);
              *((_QWORD *)v31 + 2) = 0LL;
              *((_DWORD *)v31 + 2) = 0;
              *(_QWORD *)v31 = 0LL;
              ObfDereferenceObject(v19);
              ObfDereferenceObject(v11);
            }
            v16 = v38;
          }
          v11 = (char *)v19;
          ++v12;
        }
        --v12;
        if ( (*(v11 - 22) & 2) != 0 )
        {
          v32 = (PVOID *)&v11[-(unsigned __int8)ObpInfoMaskToOffset[*(v11 - 22) & 3] - 48];
        }
        else
        {
          v32 = 0LL;
        }
        v13 = (unsigned __int64 *)v11;
        v11 = (char *)*v32;
      }
      while ( *v32 );
    }
    return ObpShutdownTraceLoggingProvider();
  }
}
