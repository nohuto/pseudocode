/*
 * XREFs of LdrpMapDllWithSectionHandle
 * Callers:
 *     LdrpLoadKnownDll
 *     LdrpMapDllNtFileName
 *     LdrpMapDllPatchImage
 * Callees:
 *     __security_check_cookie
 *     LdrpCompleteMapModule
 *     LdrpCorProcessImports
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByMappingLockHeld
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpHashUnicodeString
 *     LdrpInsertDataTableEntry
 *     LdrpInsertModuleToIndexLockHeld
 *     LdrpLoadContextReplaceModule
 *     LdrpLogDllState
 *     LdrpLogEtwHotPatchStatus
 *     LdrpLogNewDllLoad
 *     LdrpMapAndSnapDependency
 *     LdrpMinimalMapModule
 *     LdrpProcessMappedModule
 *     LdrpResolvePatchDllName
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlImageNtHeaderEx
 *     RtlReleaseSRWLockExclusive
 *     ZwQueryVirtualMemory
 */

int __fastcall LdrpMapDllWithSectionHandle(__int64 a1, void *a2)
{
  int v4; // eax
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rbx
  ULONG64 v8; // r8
  int v9; // r12d
  int result; // eax
  __int64 v11; // rbx
  PIMAGE_NT_HEADERS v12; // r14
  __int64 v13; // rax
  bool v14; // cl
  int v15; // r8d
  const UNICODE_STRING *v16; // rdx
  int LoadedDllByNameLockHeld; // eax
  void *v18; // rcx
  char *v19; // r15
  __int64 v20; // r8
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp-D0h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR ReturnLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE MemoryInformation[16]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD Src[264]; // [rsp+60h] [rbp-A0h] BYREF

  OutHeaders = 0LL;
  ReturnLength[0] = 0LL;
  memset_thunk_772440563353939046(MemoryInformation, 0, 0x218uLL);
  v4 = LdrpMinimalMapModule(a1, a2);
  v5 = v4;
  if ( v4 == 1073741838 || v4 < 0 )
  {
    return v5;
  }
  v6 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(v6 + 268) != 9 )
  {
LABEL_4:
    v7 = *(_QWORD *)(a1 + 56);
    v8 = *(_QWORD *)(a1 + 168);
    v9 = v5;
    BaseAddress = 0LL;
    v5 = RtlImageNtHeaderEx(0, *(PVOID *)(v7 + 48), v8, &OutHeaders);
    if ( v5 >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x800000) != 0 )
      {
        v12 = OutHeaders;
        v9 = 0;
        *(_DWORD *)(v7 + 128) = OutHeaders->FileHeader.TimeDateStamp;
        *(_DWORD *)(v7 + 288) = v12->OptionalHeader.CheckSum;
        *(_DWORD *)(v7 + 64) = v12->OptionalHeader.SizeOfImage;
      }
      else
      {
        RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
        v15 = *(_DWORD *)(a1 + 32);
        v16 = 0LL;
        if ( (v15 & 0x20) == 0 )
        {
          v16 = (const UNICODE_STRING *)(v7 + 72);
        }
        LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(
                                    (PCUNICODE_STRING)(v7 + 88),
                                    v16,
                                    v15,
                                    &BaseAddress,
                                    *(_DWORD *)(v7 + 264));
        v12 = OutHeaders;
        if ( LoadedDllByNameLockHeld == -1073741515 )
        {
          v18 = *(void **)(v7 + 48);
          LODWORD(OutHeaders) = OutHeaders->FileHeader.TimeDateStamp;
          HIDWORD(OutHeaders) = v12->OptionalHeader.SizeOfImage;
          LdrpFindLoadedDllByMappingLockHeld(v18, v12, (unsigned int *)&OutHeaders, &BaseAddress);
        }
        v19 = (char *)BaseAddress;
        if ( !BaseAddress )
        {
          LdrpInsertDataTableEntry(v7);
          LdrpInsertModuleToIndexLockHeld(v7, v12);
        }
        RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
        if ( v19 )
        {
          v20 = *(_QWORD *)(a1 + 56);
          if ( *(_DWORD *)(v20 + 268) != 9 || *((_DWORD *)v19 + 67) == 9 )
          {
            LdrpLoadContextReplaceModule(a1, (__int64)v19);
          }
          else
          {
            v5 = -1073740608;
            LdrpLogEtwHotPatchStatus(
              (unsigned __int16 *)(LdrpImageEntry + 88),
              *(_QWORD *)(a1 + 48),
              (unsigned __int16 *)(v20 + 72),
              -1073740608,
              3);
            LdrpDereferenceModule(v19);
          }
          return v5;
        }
      }
      if ( LdrpDllNotificationLock.OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
      {
        return -1073741275;
      }
      else
      {
        v5 = LdrpCompleteMapModule(a1, (__int64)v12, v9);
        if ( v5 >= 0 )
        {
          v5 = LdrpProcessMappedModule(v7, *(_DWORD *)(a1 + 32), 1);
          if ( v5 >= 0 )
          {
            LdrpLogNewDllLoad(*(_QWORD *)(a1 + 48), v7);
            v13 = *(_QWORD *)(a1 + 48);
            if ( v13 )
            {
              *(_QWORD *)(v7 + 184) = *(_QWORD *)(v13 + 48);
            }
            v14 = 0;
            if ( *(_DWORD *)(v7 + 268) == 9 && LdrpImageEntry )
            {
              v14 = *(_QWORD *)(v7 + 184) == *(_QWORD *)(LdrpImageEntry + 48);
            }
            if ( (*(_DWORD *)(v7 + 104) & 4) != 0 || (*(_DWORD *)(a1 + 32) & 0x800000) != 0 || v14 )
            {
              if ( (*(_DWORD *)(v7 + 104) & 0x1000000) != 0 )
              {
                return LdrpCorProcessImports(v7);
              }
              else
              {
                LdrpMapAndSnapDependency(a1);
                return **(_DWORD **)(a1 + 40);
              }
            }
            else
            {
              LdrpLogDllState(*(_QWORD *)(v7 + 48), (unsigned __int16 *)(v7 + 72), 5294);
              v5 = 0;
              *(_DWORD *)(*(_QWORD *)(v7 + 152) + 56LL) = 9;
            }
          }
        }
      }
    }
    return v5;
  }
  result = ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             *(PVOID *)(v6 + 48),
             MemoryMappedFilenameInformation,
             MemoryInformation,
             0x218uLL,
             ReturnLength);
  if ( result >= 0 )
  {
    result = LdrpResolvePatchDllName(Src, *(_QWORD *)(a1 + 56) + 88LL, *(_QWORD *)(a1 + 56) + 72LL);
    v5 = result;
    if ( result >= 0 )
    {
      v11 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(v11 + 264) = LdrpHashUnicodeString((unsigned __int16 *)(v11 + 88));
      goto LABEL_4;
    }
  }
  return result;
}
