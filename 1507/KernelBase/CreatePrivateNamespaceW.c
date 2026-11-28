/*
 * XREFs of CreatePrivateNamespaceW @ 0x1800613E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180021AC0 (BaseFormatObjectAttributes.c)
 *     BasepAddPrefixAlias @ 0x18006148C (BasepAddPrefixAlias.c)
 */

HANDLE __stdcall CreatePrivateNamespaceW(
        LPSECURITY_ATTRIBUTES lpPrivateNamespaceAttributes,
        LPVOID lpBoundaryDescriptor,
        LPCWSTR lpAliasPrefix)
{
  NTSTATUS inited; // eax
  __int64 v6; // r8
  NTSTATUS v8; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v11[64]; // [rsp+38h] [rbp-40h] BYREF
  HANDLE NamespaceHandle; // [rsp+98h] [rbp+20h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, lpAliasPrefix);
  if ( inited < 0 )
    goto LABEL_8;
  if ( lpPrivateNamespaceAttributes && lpPrivateNamespaceAttributes->bInheritHandle )
  {
    v8 = -1073741811;
    goto LABEL_10;
  }
  inited = BaseFormatObjectAttributes(
             (__int64)v11,
             (__int64)lpPrivateNamespaceAttributes,
             0LL,
             (__int64 *)&ObjectAttributes);
  if ( inited < 0
    || (inited = NtCreatePrivateNamespace(
                   &NamespaceHandle,
                   0x2000000u,
                   ObjectAttributes,
                   (POBJECT_BOUNDARY_DESCRIPTOR)lpBoundaryDescriptor),
        inited < 0) )
  {
LABEL_8:
    v8 = inited;
  }
  else
  {
    LOBYTE(v6) = 1;
    if ( (unsigned __int8)BasepAddPrefixAlias(&DestinationString, NamespaceHandle, v6) )
      return NamespaceHandle;
    NtDeletePrivateNamespace(NamespaceHandle);
    NtClose(NamespaceHandle);
    v8 = -1073741635;
  }
LABEL_10:
  BaseSetLastNTError(v8);
  return 0LL;
}
