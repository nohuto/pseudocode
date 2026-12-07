/*
 * XREFs of NtWaitForDebugEvent
 * Callers:
 *     DifNtWaitForDebugEventWrapper
 * Callees:
 *     __security_check_cookie
 *     DbgkpConvertKernelToUserStateChange
 *     DbgkpOpenHandles
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 */

NTSTATUS NtWaitForDebugEvent(
        HANDLE DebugObjectHandle,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout,
        PDBGUI_WAIT_STATE_CHANGE WaitStateChange)
{
  __int64 v7; // rbx
  KPROCESSOR_MODE PreviousMode; // r12
  __int64 ULong64FromUser; // rax
  NTSTATUS result; // eax
  char *v11; // r14
  _QWORD *v12; // r13
  NTSTATUS v13; // eax
  NTSTATUS v14; // edi
  char v15; // r15
  _QWORD *i; // rcx
  __int64 v17; // rdi
  int v18; // r8d
  _QWORD *j; // rdx
  PVOID v20; // r15
  PVOID v21; // rbx
  PVOID Object; // [rsp+38h] [rbp-150h] BYREF
  _QWORD v24[2]; // [rsp+40h] [rbp-148h] BYREF
  PVOID v25; // [rsp+50h] [rbp-138h]
  volatile void *Destination; // [rsp+58h] [rbp-130h]
  _QWORD *v27; // [rsp+60h] [rbp-128h]
  __int64 v28; // [rsp+68h] [rbp-120h]
  _BYTE Source[4]; // [rsp+80h] [rbp-108h] BYREF
  int v30; // [rsp+84h] [rbp-104h]

  Destination = WaitStateChange;
  v24[0] = 0LL;
  v7 = 0LL;
  v30 = 0;
  memset_0(Source, 0, 0xB4uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  memset_0(Source, 0, 0xB8uLL);
  if ( Timeout )
  {
    if ( PreviousMode )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)Timeout);
    }
    else
    {
      ULong64FromUser = Timeout->QuadPart;
    }
    v24[0] = ULong64FromUser;
    Timeout = (PLARGE_INTEGER)v24;
    v27 = v24;
    v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v28 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( PreviousMode )
  {
    ProbeForWrite(WaitStateChange, 0xB8uLL, 1u);
  }
  Object = 0LL;
  result = ObReferenceObjectByHandle(DebugObjectHandle, 1u, DbgkDebugObjectType, PreviousMode, &Object, 0LL);
  if ( result >= 0 )
  {
    v11 = (char *)Object;
    Object = 0LL;
    v25 = 0LL;
    v12 = v11 + 80;
    while ( 1 )
    {
      v13 = KeWaitForSingleObject(v11, Executive, PreviousMode, Alertable, Timeout);
      v14 = v13;
      if ( v13 <= -1 || v13 == STATUS_USER_APC || (unsigned int)(v13 - 257) <= 1 )
      {
        break;
      }
      v15 = 0;
      ExAcquireFastMutex((PKGUARDED_MUTEX)(v11 + 24));
      if ( (*((_DWORD *)v11 + 24) & 1) != 0 )
      {
        v14 = STATUS_DEBUGGER_INACTIVE;
      }
      else
      {
        for ( i = (_QWORD *)*v12; i != v12; i = (_QWORD *)*i )
        {
          v17 = (__int64)i;
          v18 = *((_DWORD *)i + 19);
          if ( (v18 & 5) == 0 )
          {
            v15 = 1;
            for ( j = (_QWORD *)*v12; j != i; j = (_QWORD *)*j )
            {
              if ( i[5] == j[5] )
              {
                *((_DWORD *)i + 19) = v18 | 4;
                i[10] = 0LL;
                v15 = 0;
                break;
              }
            }
            if ( v15 )
            {
              Object = (PVOID)i[7];
              v25 = (PVOID)i[8];
              ObfReferenceObjectWithTag(v25, 'OgbD');
              ObfReferenceObjectWithTag(Object, 'OgbD');
              DbgkpConvertKernelToUserStateChange((__int64)Source, v17);
              *(_DWORD *)(v17 + 76) |= 1u;
              goto LABEL_21;
            }
          }
        }
        KeResetEvent((PRKEVENT)v11);
LABEL_21:
        v14 = 0;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v11 + 24));
      if ( v14 < 0 )
      {
        break;
      }
      if ( v15 )
      {
        v20 = v25;
        v21 = Object;
        DbgkpOpenHandles((__int64)Source, Object, v25);
        ObfDereferenceObjectWithTag(v20, 'OgbD');
        ObfDereferenceObjectWithTag(v21, 'OgbD');
        break;
      }
      if ( v24[0] < 0LL )
      {
        v24[0] += *(_QWORD *)&SharedUserData.SystemTime.LowPart - v7;
        if ( v24[0] >= 0LL )
        {
          v14 = STATUS_TIMEOUT;
          break;
        }
        v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    ObfDereferenceObject(v11);
    if ( PreviousMode )
    {
      RtlCopyToUser(Destination, Source, 0xB8uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, Source, 0xB8uLL);
    }
    return v14;
  }
  return result;
}
