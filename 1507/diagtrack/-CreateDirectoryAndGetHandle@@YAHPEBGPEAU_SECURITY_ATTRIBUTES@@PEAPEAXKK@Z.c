/*
 * XREFs of ?CreateDirectoryAndGetHandle@@YAHPEBGPEAU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18001E42C
 * Callers:
 *     ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F8A4 (-CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$basic_string.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateDirectoryAndGetHandle(PCWSTR Name, struct _SECURITY_ATTRIBUTES *a2, void **a3, int a4)
{
  DWORD v8; // ecx
  PWCH Buffer; // r14
  HANDLE ContainingDirectory; // rax
  int v11; // edi
  HANDLE FileHandle; // [rsp+68h] [rbp-41h] BYREF
  _UNICODE_STRING NtName; // [rsp+70h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-29h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+90h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp+7h] BYREF

  if ( !RtlDosPathNameToRelativeNtPathName_U(Name, &NtName, 0LL, &RelativeName) )
  {
    v8 = 3;
LABEL_16:
    SetLastError(v8);
    return 0LL;
  }
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a2 )
    ObjectAttributes.SecurityDescriptor = a2->lpSecurityDescriptor;
  v11 = NtCreateFile(
          &FileHandle,
          a4 | 0x100001,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0x80u,
          3u,
          2u,
          0x204021u,
          0LL,
          0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v11 < 0 )
  {
    if ( RtlIsDosDeviceName_U(Name) )
      v11 = -1073741565;
    v8 = RtlNtStatusToDosError(v11);
    goto LABEL_16;
  }
  if ( a3 )
    *a3 = FileHandle;
  else
    NtClose(FileHandle);
  return 1LL;
}
