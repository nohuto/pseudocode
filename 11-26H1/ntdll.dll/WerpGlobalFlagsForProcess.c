/*
 * XREFs of WerpGlobalFlagsForProcess
 * Callers:
 *     RtlReportSilentProcessExit
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenKey
 *     NtQueryInformationProcess
 *     RtlAllocateHeap_0
 *     RtlAppendUnicodeToString
 *     RtlFreeHeap_0
 *     RtlQueryImageFileKeyOption
 *     WerpPathTail
 */

__int64 __fastcall WerpGlobalFlagsForProcess(HANDLE ProcessHandle)
{
  ULONG v2; // edi
  const WCHAR *v3; // rax
  const WCHAR *v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // esi
  PVOID BaseAddress[2]; // [rsp+30h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v11; // [rsp+78h] [rbp-88h]
  ULONG v12; // [rsp+2B8h] [rbp+1B8h] BYREF
  HANDLE KeyHandle; // [rsp+2C0h] [rbp+1C0h] BYREF

  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset_thunk_772440563353939046(ProcessInformation, 0, 0x220uLL);
  v12 = 0;
  v2 = 0;
  *(_OWORD *)BaseAddress = 0LL;
  if ( (unsigned int)NtQueryInformationProcess(
                       ProcessHandle,
                       ProcessImageFileNameWin32,
                       ProcessInformation,
                       0x218u,
                       0LL) >> 30 != 3 )
  {
    v3 = WerpPathTail(v11);
    v4 = v3;
    if ( v3 )
    {
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( v3[v5] );
      v6 = 2 * v5 + 202;
      LOWORD(BaseAddress[0]) = 0;
      BaseAddress[1] = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v6);
      if ( BaseAddress[1] )
      {
        WORD1(BaseAddress[0]) = v6;
        if ( RtlAppendUnicodeToString(
               (PUNICODE_STRING)BaseAddress,
               L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Image File Execution Options\\") >= 0
          && RtlAppendUnicodeToString((PUNICODE_STRING)BaseAddress, v4) >= 0 )
        {
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
          {
            RtlQueryImageFileKeyOption(KeyHandle, (wchar_t *)L"GlobalFlag", 4, &v12, 4u, 0LL);
            v2 = v12;
          }
        }
      }
    }
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( BaseAddress[1] )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress[1]);
  }
  return v2;
}
