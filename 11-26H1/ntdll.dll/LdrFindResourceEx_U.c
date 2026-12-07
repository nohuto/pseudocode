/*
 * XREFs of LdrFindResourceEx_U
 * Callers:
 *     <none>
 * Callees:
 *     LdrpSearchResourceSection_U
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS LdrFindResourceEx_U(
        ULONG Flags,
        PVOID DllHandle,
        PULONG_PTR ResourcePath,
        ULONG Count,
        PIMAGE_RESOURCE_DATA_ENTRY *ResourceDataEntry)
{
  _BYTE *v9; // rdi
  _BYTE *v10; // r10
  unsigned __int8 *v11; // rbx
  NTSTATUS v12; // eax
  NTSTATUS v13; // esi
  unsigned __int8 *v15; // rcx

  v9 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 901);
  }
  v11 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v10 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v15 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v15 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll(L"02", *v15);
  }
  LdrpSearchResourceSection_U(DllHandle, (__int64)ResourcePath, Count, Flags, (__int64)ResourceDataEntry);
  v13 = v12;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v9 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll(L".0", *v11);
  }
  return v13;
}
