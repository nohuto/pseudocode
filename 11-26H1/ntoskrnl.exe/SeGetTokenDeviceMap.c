/*
 * XREFs of SeGetTokenDeviceMap
 * Callers:
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObpSetCurrentProcessDeviceMap
 * Callees:
 *     __security_check_cookie
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     ObDereferenceDeviceMap
 *     ObpSetDeviceMap
 *     PsGetServerSiloServiceSessionId
 *     RtlInitUnicodeString
 *     RtlQueryElevationFlags
 *     swprintf_s
 *     ZwClose
 *     ZwCreateDirectoryObject
 *     ZwCreateSymbolicLinkObject
 */

NTSTATUS __fastcall SeGetTokenDeviceMap(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  NTSTATUS result; // eax
  ULONG ServerSiloServiceSessionId; // eax
  NTSTATUS v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  _RTL_ELEVATION_FLAGS Flags; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE DirectoryHandle; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE LinkHandle; // [rsp+48h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING v18; // [rsp+90h] [rbp-70h] BYREF
  wchar_t Dst[64]; // [rsp+A0h] [rbp-60h] BYREF

  DirectoryHandle = 0LL;
  LinkHandle = 0LL;
  v14 = 0LL;
  *a2 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  v18 = 0LL;
  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (*(_DWORD *)(a1 + 200) & 0x20) != 0 )
  {
    return STATUS_NO_SUCH_LOGON_SESSION;
  }
  v4 = *(_QWORD *)(a1 + 216);
  if ( !v4 )
  {
    return STATUS_NO_SUCH_LOGON_SESSION;
  }
  v5 = *(_QWORD *)(v4 + 48);
  if ( v5 )
  {
    *a2 = v5;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 240), 1uLL) <= 0 )
    {
      __fastfail(0xEu);
    }
    return 0;
  }
  else if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline()
         && (Flags.Flags = 0, RtlQueryElevationFlags(&Flags), ((Flags.Flags >> 3) & 3) == 2)
         && *(_DWORD *)(a1 + 192) == 2
         && *(int *)(a1 + 196) < 2
         && (v11 = *(_QWORD *)(v4 + 56)) != 0
         && (*(_DWORD *)(v11 + 200) & 0x8000000) != 0 )
  {
    return STATUS_ACCESS_DENIED;
  }
  else
  {
    ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(*(PESILO *)(v4 + 192));
    swprintf_s(
      Dst,
      0x40uLL,
      L"\\Sessions\\%d\\DosDevices\\%08x-%08x",
      ServerSiloServiceSessionId,
      *(_DWORD *)(a1 + 28),
      *(_DWORD *)(a1 + 24));
    RtlInitUnicodeString(&DestinationString, Dst);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwCreateDirectoryObject(&DirectoryHandle, 0xF000Fu, &ObjectAttributes);
    if ( result >= 0 )
    {
      v8 = ObpSetDeviceMap(*(PVOID *)(v4 + 192), 0LL, DirectoryHandle, 0, 2, &v14);
      if ( v8 >= 0 )
      {
        RtlInitUnicodeString(&v18, L"Global");
        RtlInitUnicodeString(&DestinationString, L"\\Global??");
        ObjectAttributes.RootDirectory = DirectoryHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &v18;
        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v8 = ZwCreateSymbolicLinkObject(&LinkHandle, 0xF0001u, &ObjectAttributes, &DestinationString);
        if ( v8 >= 0 )
        {
          ZwClose(LinkHandle);
          v10 = v14;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 48), v14, 0LL) )
          {
            ObDereferenceDeviceMap(v10, 1u);
          }
          v9 = *(_QWORD *)(v4 + 48);
          *a2 = v9;
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 240), 1uLL) <= 0 )
          {
            __fastfail(0xEu);
          }
        }
        else
        {
          ObDereferenceDeviceMap(v14, 1u);
        }
      }
      ZwClose(DirectoryHandle);
      return v8;
    }
  }
  return result;
}
