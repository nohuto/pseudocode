/*
 * XREFs of FreeLibrary @ 0x1800107B0
 * Callers:
 *     DefineDosDeviceW @ 0x1800044D0 (DefineDosDeviceW.c)
 *     LoadStringByReference @ 0x1800092D0 (LoadStringByReference.c)
 *     CreateSortVersionDllTableEntry @ 0x18000A538 (CreateSortVersionDllTableEntry.c)
 *     GetFileVersionInfoExW @ 0x18000DF00 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18000E150 (GetFileVersionInfoSizeExW.c)
 *     ConvertTimeZoneMuiString @ 0x18001066C (ConvertTimeZoneMuiString.c)
 *     BaseSetDnsDomain @ 0x18002C014 (BaseSetDnsDomain.c)
 *     BaseValidateFQDnsName @ 0x18002C0D8 (BaseValidateFQDnsName.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180030D0C (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     DestroyCPHashNode @ 0x1800A3AE4 (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800A3D34 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800A54D0 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800A6744 (NlsProcessDestroy.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800A7E40 (CleanupSortVersionDllTableEntry.c)
 *     BaseSetDnsName @ 0x1800C33B0 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)
{
  NTSTATUS v2; // eax
  void *v4; // rsi
  struct _TEB *v5; // rdi
  USHORT SameTebFlags; // bx
  unsigned int v7; // eax
  HMODULE *v8; // rcx
  __int64 v9; // rbx
  _QWORD *v10; // rax

  if ( ((unsigned __int8)hLibModule & 3) != 0 )
  {
    v4 = (void *)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL);
    if ( RtlImageNtHeader((PVOID)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      LdrRemoveLoadAsDataTable(hLibModule, 0LL, 0LL, 0);
      RtlAcquireSRWLockExclusive(&BaseDataFileHandleTableLock);
      if ( BaseDataFileHandleTable )
      {
        v7 = 0;
        if ( BaseDataFileHandleTableElementCount )
        {
          v8 = (HMODULE *)BaseDataFileHandleTable;
          while ( *v8 != hLibModule )
          {
            ++v7;
            v8 += 2;
            if ( v7 >= BaseDataFileHandleTableElementCount )
              goto LABEL_7;
          }
          v9 = 2LL * v7;
          CloseHandle(*((HANDLE *)BaseDataFileHandleTable + 2 * v7 + 1));
          v10 = BaseDataFileHandleTable;
          *((_QWORD *)BaseDataFileHandleTable + v9) = 0LL;
          v10[v9 + 1] = 0LL;
        }
      }
LABEL_7:
      RtlReleaseSRWLockExclusive(&BaseDataFileHandleTableLock);
      LdrUnloadAlternateResourceModule(hLibModule);
      v5 = NtCurrentTeb();
      SameTebFlags = v5->SameTebFlags;
      v5->SameTebFlags = SameTebFlags | 0x80;
      v2 = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4);
      v5->SameTebFlags = SameTebFlags;
    }
    else
    {
      v2 = -1073741701;
    }
  }
  else
  {
    v2 = LdrUnloadDll(hLibModule);
  }
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v2);
  return 0;
}
