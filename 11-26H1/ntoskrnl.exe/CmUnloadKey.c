/*
 * XREFs of CmUnloadKey
 * Callers:
 *     NtUnloadKey
 *     NtUnloadKey2
 *     NtUnloadKeyEx
 * Callees:
 *     __security_check_cookie
 *     CmConvertHandleToKernelHandle
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpCaptureUnicodeString
 *     CmpCaptureUnicodeStringBuffer
 *     CmpCleanupParseContext
 *     CmpDoesBufferRequireCapturing
 *     CmpInitializeParseContext
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpIsRegistryLockAcquired
 *     CmpPerformUnloadKey
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     ExWnfHiveUnloaded
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegion
 *     KeResetEvent
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByNameEx
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlInitUnicodeString
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

__int64 __fastcall CmUnloadKey(volatile void *Source, int a2, char a3, void *a4)
{
  int PreviousMode; // esi
  void *QuadPart; // r14
  struct _PRIVILEGE_SET *v8; // r15
  char v9; // r12
  struct _KTHREAD *CurrentThread; // rax
  void *v11; // rdx
  int v12; // edi
  __int64 v13; // rcx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  int v15; // eax
  int v16; // esi
  int v18; // eax
  BOOLEAN UnloadRundown; // [rsp+43h] [rbp-305h]
  LARGE_INTEGER Interval; // [rsp+48h] [rbp-300h] BYREF
  int v22; // [rsp+50h] [rbp-2F8h]
  int v23; // [rsp+54h] [rbp-2F4h]
  PVOID Object; // [rsp+58h] [rbp-2F0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-2E8h] BYREF
  __int128 v26; // [rsp+70h] [rbp-2D8h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-2C0h] BYREF
  struct _PRIVILEGE_SET *v28; // [rsp+90h] [rbp-2B8h]
  __int128 Destination; // [rsp+98h] [rbp-2B0h] BYREF
  _OWORD v30[2]; // [rsp+A8h] [rbp-2A0h] BYREF
  __int128 v31; // [rsp+C8h] [rbp-280h] BYREF
  __int128 v32; // [rsp+D8h] [rbp-270h]
  __int64 v33; // [rsp+E8h] [rbp-260h]
  __int64 v34[3]; // [rsp+F0h] [rbp-258h] BYREF
  __int64 v35; // [rsp+108h] [rbp-240h]
  __int128 v36; // [rsp+110h] [rbp-238h]
  __int64 v37; // [rsp+120h] [rbp-228h]
  _DWORD v38[116]; // [rsp+130h] [rbp-218h] BYREF

  v22 = a2;
  memset_0(v38, 0, sizeof(v38));
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v26 = 0LL;
  Destination = 0LL;
  memset(v30, 0, 28);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  CmpInitializeParseContext((__int64)v38);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  QuadPart = 0LL;
  v8 = 0LL;
  v28 = 0LL;
  Handle = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  Destination = 0LL;
  memset(v30, 0, sizeof(v30));
  v9 = 0;
  *((_QWORD *)&v26 + 1) = &v26;
  *(_QWORD *)&v26 = &v26;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( !UnloadRundown )
  {
LABEL_28:
    v12 = -1073741431;
    goto LABEL_29;
  }
  if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
  {
    v12 = -1073741727;
    goto LABEL_29;
  }
  if ( (v22 & 0xFFFFFFFE) != 0 )
  {
    v12 = -1073741811;
    goto LABEL_29;
  }
  if ( (_BYTE)PreviousMode )
  {
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(&Destination, Source, 0x30uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 0x30uLL);
  }
  v12 = CmpCaptureUnicodeString((__int64)&DestinationString, *(unsigned int **)&v30[0], PreviousMode);
  v23 = v12;
  if ( v12 >= 0 )
  {
    if ( DestinationString.Length && CmpDoesBufferRequireCapturing(PreviousMode, DestinationString.Buffer) )
    {
      TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(
                                                          v13,
                                                          DestinationString.Length,
                                                          0x35374D43u);
      v8 = TransientPoolWithQuota;
      v28 = TransientPoolWithQuota;
      if ( !TransientPoolWithQuota )
      {
        v12 = -1073741670;
        v23 = -1073741670;
        goto LABEL_29;
      }
      CmpCaptureUnicodeStringBuffer(&DestinationString.Length, TransientPoolWithQuota, PreviousMode);
    }
    *(_QWORD *)&v30[0] = &DestinationString;
    v30[1] = 0LL;
    if ( (_BYTE)PreviousMode )
    {
      v12 = CmConvertHandleToKernelHandle(*((void **)&Destination + 1), v11, PreviousMode, 0, &Handle);
      if ( v12 < 0 )
      {
        goto LABEL_29;
      }
      *((_QWORD *)&Destination + 1) = Handle;
    }
    v38[6] = 0;
    v38[0] = 4;
    v15 = ObReferenceObjectByNameEx(&Destination, 0LL, 0, (__int64)CmKeyObjectType, 0, (__int64)v38, &Object);
    if ( v15 == -1073741772 )
    {
      v15 = -1073741811;
    }
    v12 = v15;
    if ( v15 >= 0 )
    {
      if ( a4 )
      {
        Interval.QuadPart = 0LL;
        v12 = ObReferenceObjectByHandle(a4, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, (PVOID *)&Interval, 0LL);
        QuadPart = (void *)Interval.QuadPart;
        if ( v12 < 0 )
        {
          goto LABEL_29;
        }
        KeResetEvent((PRKEVENT)Interval.QuadPart);
      }
      if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired() )
      {
        goto LABEL_22;
      }
      *(_QWORD *)&v31 = Object;
      *((_QWORD *)&v31 + 1) = QuadPart;
      v18 = CmpCallCallBacksEx(34, (__int64 *)&v31, 0LL, 1, 35, (__int64)Object, (__int64)&v26);
      if ( v18 >= 0 )
      {
        v9 = 1;
LABEL_22:
        ExWnfHiveUnloaded(&DestinationString);
LABEL_23:
        v16 = 0;
        while ( !CmpIsHiveLoadUnloadRundownActive() )
        {
          v12 = CmpPerformUnloadKey((__int64)Object, v22, a3, QuadPart);
          if ( v12 != -1073741267 )
          {
            goto LABEL_29;
          }
          if ( (unsigned int)++v16 > 0xA )
          {
            Interval.QuadPart = -10000000LL;
            KeDelayExecutionThread(0, 0, &Interval);
            goto LABEL_23;
          }
        }
        goto LABEL_28;
      }
      v12 = 0;
      if ( v18 != -1073740541 )
      {
        v12 = v18;
      }
    }
  }
LABEL_29:
  if ( v9 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v26 != &v26 )
  {
    v36 = 0LL;
    v37 = 0LL;
    v34[0] = (__int64)Object;
    v34[1] = (unsigned int)v12;
    v35 = (unsigned int)v12;
    v34[2] = (__int64)&v31;
    CmpCallCallBacksEx(35, v34, 0LL, 0, 35, (__int64)Object, (__int64)&v26);
    v12 = v35;
  }
  if ( QuadPart )
  {
    ObfDereferenceObject(QuadPart);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v8 )
  {
    CmSiFreeMemory(v8);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  CmpCleanupParseContext((__int64)v38, 0);
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
