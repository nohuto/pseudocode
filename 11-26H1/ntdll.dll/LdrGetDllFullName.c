/*
 * XREFs of LdrGetDllFullName
 * Callers:
 *     GetModuleFullPathNameUnicode
 * Callees:
 *     LdrpDereferenceModule
 *     memmove
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

NTSTATUS LdrGetDllFullName(PVOID DllHandle, PUNICODE_STRING FullDllName)
{
  char *v4; // r15
  unsigned __int64 Root; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  NTSTATUS v8; // ebx
  unsigned __int16 *v9; // rdi
  unsigned int MaximumLength; // eax
  wchar_t *Buffer; // r14
  const void *v12; // rdx
  wchar_t *v13; // rcx
  unsigned __int64 v14; // rbp
  _QWORD *SubSystemTib; // rax
  unsigned __int16 *v17; // rax

  if ( DllHandle )
  {
    if ( DllHandle == LdrpSystemDllBase )
    {
      v4 = (char *)LdrpNtDllDataTableEntry;
      goto LABEL_16;
    }
    v4 = 0LL;
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
    {
      if ( !LdrpModuleBaseAddressIndex.Root )
      {
        goto LABEL_15;
      }
      Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
    }
    if ( !Root )
    {
      goto LABEL_15;
    }
    while ( (unsigned __int64)DllHandle > *(_QWORD *)(Root - 152) )
    {
      v7 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v7 )
      {
        goto LABEL_13;
      }
      Root ^= v7;
LABEL_14:
      if ( !Root )
      {
        goto LABEL_15;
      }
    }
    if ( (unsigned __int64)DllHandle >= *(_QWORD *)(Root - 152) )
    {
      v6 = *(_QWORD *)(Root - 48);
      v4 = (char *)(Root - 200);
      if ( *(_DWORD *)(v6 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v6 - 56LL) & 0x20) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(Root + 76));
      }
LABEL_15:
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
LABEL_16:
      v8 = STATUS_DLL_NOT_FOUND;
      if ( v4 )
      {
        v8 = 0;
        v9 = (unsigned __int16 *)(v4 + 72);
        goto LABEL_18;
      }
      return v8;
    }
    v7 = *(_QWORD *)Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v7 )
    {
      Root ^= v7;
      goto LABEL_14;
    }
LABEL_13:
    Root = v7;
    goto LABEL_14;
  }
  v4 = (char *)LdrpImageEntry;
  SubSystemTib = NtCurrentTeb()->NtTib.SubSystemTib;
  v9 = (unsigned __int16 *)(LdrpImageEntry + 72);
  if ( SubSystemTib )
  {
    v17 = (unsigned __int16 *)SubSystemTib[1];
    if ( v17 )
    {
      v9 = v17;
    }
  }
  v8 = 0;
  if ( LdrpImageEntry )
  {
LABEL_18:
    if ( v9 )
    {
      MaximumLength = FullDllName->MaximumLength;
      Buffer = FullDllName->Buffer;
      v12 = (const void *)*((_QWORD *)v9 + 1);
      if ( *v9 <= (unsigned __int16)MaximumLength )
      {
        MaximumLength = *v9;
      }
      v13 = FullDllName->Buffer;
      v14 = MaximumLength;
      FullDllName->Length = MaximumLength;
      memmove(v13, v12, MaximumLength);
      if ( (unsigned __int64)FullDllName->Length + 2 <= FullDllName->MaximumLength )
      {
        Buffer[v14 >> 1] = 0;
      }
    }
    else
    {
      FullDllName->Length = 0;
    }
    if ( *v9 > FullDllName->MaximumLength )
    {
      v8 = STATUS_BUFFER_TOO_SMALL;
    }
    if ( v4 != (char *)LdrpImageEntry )
    {
      LdrpDereferenceModule(v4);
    }
  }
  return v8;
}
