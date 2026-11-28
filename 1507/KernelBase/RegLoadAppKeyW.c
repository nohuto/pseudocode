/*
 * XREFs of RegLoadAppKeyW @ 0x180065A40
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A668 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegLoadAppKeyA @ 0x1800AEAE0 (RegLoadAppKeyA.c)
 * Callees:
 *     BuildRootKeyName @ 0x180065C1C (BuildRootKeyName.c)
 */

LSTATUS __stdcall RegLoadAppKeyW(LPCWSTR lpFile, PHKEY phkResult, REGSAM samDesired, DWORD dwOptions, DWORD Reserved)
{
  char v5; // si
  ULONG v6; // ebx
  PWCH Buffer; // rdi
  NTSTATUS inited; // eax
  NTSTATUS v10; // ecx
  HANDLE ContainingDirectory; // rax
  ULONG v12; // r8d
  NTSTATUS v13; // esi
  _WORD Destination[11]; // [rsp+42h] [rbp-97h] BYREF
  _UNICODE_STRING v15; // [rsp+58h] [rbp-81h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+68h] [rbp-71h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-51h] BYREF
  _OBJECT_ATTRIBUTES TargetKey; // [rsp+98h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES SourceFile; // [rsp+C8h] [rbp-11h] BYREF

  v5 = dwOptions;
  v6 = 0;
  Buffer = 0LL;
  Destination[3] = 0;
  *(_QWORD *)&Destination[4] = 0LL;
  *(_DWORD *)&Destination[8] = 0;
  Destination[10] = 0;
  if ( Reserved || (dwOptions & 0xFFFFFFFC) != 0 )
    return 87;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
  if ( inited < 0 || (inited = BuildRootKeyName((PUNICODE_STRING)&Destination[3]), inited < 0) )
  {
    v10 = inited;
LABEL_18:
    v6 = RtlNtStatusToDosError(v10);
    goto LABEL_19;
  }
  TargetKey.ObjectName = (PUNICODE_STRING)&Destination[3];
  TargetKey.RootDirectory = 0LL;
  TargetKey.Length = 48;
  TargetKey.Attributes = 64;
  *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
  if ( RtlDosPathNameToRelativeNtPathName_U(DestinationString.Buffer, &v15, 0LL, &RelativeName) )
  {
    Buffer = v15.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      v15 = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    SourceFile.RootDirectory = ContainingDirectory;
    v12 = 16;
    SourceFile.Length = 48;
    SourceFile.ObjectName = &v15;
    SourceFile.Attributes = 64;
    *(_OWORD *)&SourceFile.SecurityDescriptor = 0LL;
    if ( (v5 & 1) != 0 )
      v12 = 48;
    if ( (v5 & 2) != 0 )
      v12 |= 0x8000u;
    v13 = NtLoadKeyEx(&TargetKey, &SourceFile, v12, 0LL);
    RtlReleaseRelativeName(&RelativeName);
    if ( v13 >= 0 )
      goto LABEL_19;
    v10 = v13;
    goto LABEL_18;
  }
  v6 = 87;
LABEL_19:
  if ( *(_QWORD *)&Destination[7] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&Destination[7]);
  if ( Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  return v6;
}
