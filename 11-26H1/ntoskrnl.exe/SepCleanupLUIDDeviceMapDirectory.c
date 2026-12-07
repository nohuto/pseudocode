/*
 * XREFs of SepCleanupLUIDDeviceMapDirectory
 * Callers:
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloServiceSessionId
 *     RtlInitUnicodeString
 *     swprintf_s
 *     wcscmp
 *     ZwClose
 *     ZwMakeTemporaryObject
 *     ZwOpenDirectoryObject
 *     ZwOpenSymbolicLinkObject
 *     ZwQueryDirectoryObject
 */

__int64 __fastcall SepCleanupLUIDDeviceMapDirectory(_DWORD *a1, _EJOB *a2)
{
  _KPROCESS *Process; // rbx
  BOOLEAN v5; // r12
  ULONG ServerSiloServiceSessionId; // eax
  _EJOB *v7; // rdi
  NTSTATUS v8; // ebx
  unsigned int v9; // esi
  UNICODE_STRING *v10; // rbx
  SIZE_T v11; // r14
  _QWORD *Pool2; // r15
  BOOLEAN RestartScan; // al
  unsigned int v14; // edi
  NTSTATUS v15; // eax
  unsigned int v16; // esi
  __int64 k; // r14
  unsigned int v19; // esi
  __int64 v20; // rcx
  unsigned int j; // ebx
  BOOLEAN i; // [rsp+40h] [rbp-C0h]
  ULONG ReturnLength; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v24; // [rsp+48h] [rbp-B8h]
  HANDLE DirectoryHandle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE LinkHandle; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Context; // [rsp+60h] [rbp-A0h] BYREF
  PESILO PreviousSilo; // [rsp+68h] [rbp-98h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING *v30; // [rsp+A0h] [rbp-60h]
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+B8h] [rbp-48h] BYREF
  wchar_t Dst[64]; // [rsp+F0h] [rbp-10h] BYREF

  LinkHandle = 0LL;
  Context = 0;
  ReturnLength = 0;
  DirectoryHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( !a1 )
  {
    return 3221225485LL;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v5 = ObReferenceObjectSafeWithTag(Process, 'MReS');
  if ( v5 )
  {
    ObfDereferenceObjectWithTag(Process, 'MReS');
  }
  else
  {
    KeStackAttachProcess(PsInitialSystemProcess, &ApcState);
  }
  ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(a2);
  swprintf_s(Dst, 0x40uLL, L"\\Sessions\\%d\\DosDevices\\%08x-%08x", ServerSiloServiceSessionId, a1[1], *a1);
  RtlInitUnicodeString(&DestinationString, Dst);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  PreviousSilo = PsAttachSiloToCurrentThread(a2);
  v7 = PreviousSilo;
  v8 = ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes);
  if ( v8 < 0 )
  {
    PsDetachSiloFromCurrentThread(v7);
    if ( !v5 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    return (unsigned int)v8;
  }
  else
  {
    v9 = 100;
    v10 = 0LL;
    v24 = 100;
    LODWORD(v11) = 0;
    while ( 1 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v9, 'aHeS');
      if ( !Pool2 )
      {
        ZwClose(DirectoryHandle);
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 0);
        }
        PsDetachSiloFromCurrentThread(PreviousSilo);
        if ( !v5 )
        {
          KiUnstackDetachProcess((__int64)&ApcState, 0);
        }
        return 3221225495LL;
      }
      RestartScan = 1;
      v14 = 0;
LABEL_8:
      for ( i = RestartScan; ; RestartScan = i )
      {
        v30 = v10;
        v15 = ZwQueryDirectoryObject(DirectoryHandle, v10, v11, 1u, RestartScan, &Context, &ReturnLength);
        v16 = v15;
        if ( v15 != STATUS_BUFFER_TOO_SMALL )
        {
          break;
        }
        v11 = ReturnLength;
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 0);
        }
        v10 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'bDeS');
        if ( !v10 )
        {
          v16 = -1073741670;
          goto LABEL_13;
        }
      }
      if ( v15 < 0 )
      {
        break;
      }
      if ( wcscmp(v10[1].Buffer, L"SymbolicLink") )
      {
        goto LABEL_41;
      }
      v19 = v24;
      if ( v14 < v24 )
      {
        ObjectAttributes.RootDirectory = DirectoryHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        ObjectAttributes.ObjectName = v10;
        if ( ZwOpenSymbolicLinkObject(&LinkHandle, 0xF0001u, &ObjectAttributes) >= 0 )
        {
          if ( ZwMakeTemporaryObject(LinkHandle) < 0 )
          {
            ZwClose(LinkHandle);
          }
          else
          {
            v20 = v14++;
            Pool2[v20] = LinkHandle;
          }
        }
LABEL_41:
        RestartScan = 0;
        goto LABEL_8;
      }
      for ( j = 0; j < v14; ++j )
      {
        ZwClose((HANDLE)Pool2[j]);
      }
      v9 = v19 + 20;
      v24 = v9;
      ExFreePoolWithTag(Pool2, 0);
      v10 = v30;
    }
    if ( v15 == STATUS_NO_MORE_ENTRIES )
    {
      v16 = 0;
    }
LABEL_13:
    for ( k = 0LL; (unsigned int)k < v14; k = (unsigned int)(k + 1) )
    {
      ZwClose((HANDLE)Pool2[k]);
    }
    ExFreePoolWithTag(Pool2, 0);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    if ( DirectoryHandle )
    {
      ZwClose(DirectoryHandle);
    }
    PsDetachSiloFromCurrentThread(PreviousSilo);
    if ( !v5 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    return v16;
  }
}
