/*
 * XREFs of LdrResRelease
 * Callers:
 *     <none>
 * Callees:
 *     LdrpTraceLoadMUIDll
 *     LdrRemoveLoadAsDataTable
 *     LdrUnloadAlternateResourceModuleEx
 *     NtUnmapViewOfSection
 *     RtlCultureNameToLCID
 *     RtlGetCurrentServiceSessionId
 *     RtlInitUnicodeString
 */

NTSTATUS LdrResRelease(PVOID DllHandle, PCWSTR CultureNameOrId, ULONG Flags)
{
  _BYTE *v6; // r14
  _BYTE *v7; // rcx
  unsigned __int8 *v8; // rsi
  unsigned __int64 v9; // rdi
  NTSTATUS v10; // edi
  unsigned __int8 *v12; // rcx
  NTSTATUS v13; // eax
  _QWORD v14[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  DWORD Lcid; // [rsp+80h] [rbp+8h] BYREF
  PVOID DllHandlea; // [rsp+98h] [rbp+20h] BYREF

  Lcid = 0;
  DestinationString = 0LL;
  v14[0] = 2621478LL;
  v14[1] = L"LdrResRelease Enter";
  v15[0] = 2490404LL;
  v15[1] = L"LdrResRelease Exit";
  v6 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v7 & 1) != 0 )
  {
    v8 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v12 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v14, *v12);
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( !DllHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  DllHandlea = 0LL;
  if ( (Flags & 0x8800) == 0x8800 )
  {
    return 0;
  }
  if ( (unsigned __int64)CultureNameOrId >= 0x10000 )
  {
    if ( *CultureNameOrId )
    {
      RtlInitUnicodeString(&DestinationString, CultureNameOrId);
      if ( !RtlCultureNameToLCID(&DestinationString, &Lcid) )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      Lcid = 0;
    }
    LOWORD(CultureNameOrId) = Lcid;
  }
  if ( (Flags & 0xC00) != 0 )
  {
    v13 = LdrRemoveLoadAsDataTable(DllHandle, &DllHandlea, 0LL, Flags);
    v10 = v13;
    if ( v13 < 0 )
    {
      if ( v13 != STATUS_RESOURCE_IN_USE && v13 != STATUS_ENTRYPOINT_NOT_FOUND )
      {
        goto LABEL_12;
      }
      goto LABEL_11;
    }
  }
  else
  {
    DllHandlea = DllHandle;
  }
  v9 = (unsigned __int64)DllHandlea;
  LdrUnloadAlternateResourceModuleEx(DllHandlea, (unsigned __int16)CultureNameOrId);
  if ( (Flags & 0xC00) != 0 && v9 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)(v9 & 0xFFFFFFFFFFFFFFFCuLL));
  }
LABEL_11:
  v10 = 0;
LABEL_12:
  if ( RtlGetCurrentServiceSessionId() )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v6 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v8 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v15, *v8);
  }
  return v10;
}
