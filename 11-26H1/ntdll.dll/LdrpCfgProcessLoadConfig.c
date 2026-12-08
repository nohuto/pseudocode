/*
 * XREFs of LdrpCfgProcessLoadConfig
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrpProcessMappedModule
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrControlFlowGuardEnforced
 *     LdrpIsModuleUnderSystem32
 *     LdrpMakePermanentImageCommit
 *     memset$thunk$772440563353939046
 *     qsort
 *     RtlImageDirectoryEntryToData
 *     ZwProtectVirtualMemory
 */

NTSTATUS __fastcall LdrpCfgProcessLoadConfig(__int64 a1, PIMAGE_NT_HEADERS a2, __int64 a3)
{
  __int64 (__fastcall **v6)(__int64, __int64, __int64, __int64); // r15
  int v7; // r8d
  int v8; // edx
  char (__fastcall **v9)(__int64); // r12
  size_t v10; // rdi
  int v11; // r14d
  __int64 (__fastcall **v12)(__int64, __int64, __int64, __int64); // r13
  unsigned __int64 (__fastcall **v13)(unsigned __int64, __int64, __int64, __int64); // r14
  size_t v14; // rbx
  unsigned __int64 (__fastcall *v15)(unsigned __int64, __int64, __int64, __int64); // rax
  NTSTATUS result; // eax
  _DWORD *v17; // r8
  unsigned __int64 v18; // rcx
  char *v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  bool v25; // cf
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  __int64 v32; // rax
  unsigned __int64 v33; // rcx
  int v34; // eax
  int v35; // eax
  ULONG NewProtection; // [rsp+30h] [rbp-79h] BYREF
  ULONG Size; // [rsp+34h] [rbp-75h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-71h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp-69h] BYREF
  PIMAGE_NT_HEADERS v40; // [rsp+48h] [rbp-61h]
  unsigned __int64 (__fastcall **v41)(unsigned __int64, __int64, __int64, __int64); // [rsp+50h] [rbp-59h]
  __int64 Base; // [rsp+60h] [rbp-49h] BYREF
  _QWORD v43[11]; // [rsp+68h] [rbp-41h]

  v40 = a2;
  memset_thunk_772440563353939046(&Base, 0, 0x60uLL);
  v6 = 0LL;
  NewProtection = 0;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  if ( !a3 || *(_DWORD *)a3 < 0x94u )
  {
    return 0;
  }
  v7 = *(unsigned __int16 *)(a3 + 78);
  v8 = LdrpPolicyBits & 4;
  v9 = 0LL;
  v10 = 0LL;
  *(_DWORD *)(a1 + 280) = ((v8 != 0 ? 32512 : 31488) | 0x8000) & (unsigned __int16)v7;
  if ( (v7 & (v8 != 0 ? 32512 : 31488)) != 0 && LdrpIsModuleUnderSystem32(a1) )
  {
    v34 = *(_DWORD *)(a1 + 280);
    if ( a1 == LdrpImageEntry )
    {
      v35 = v34 | 0x200;
    }
    else
    {
      v35 = v34 | 0x100;
    }
    *(_DWORD *)(a1 + 280) = v35;
  }
  if ( (*(_DWORD *)(a3 + 144) & 0x1000) != 0 )
  {
    *(_DWORD *)(a1 + 104) |= 0x8000u;
    if ( (*(_DWORD *)(a3 + 144) & 0x2000) != 0 )
    {
      v17 = RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xDu, &Size);
      if ( v17 )
      {
        v18 = 0LL;
        v19 = (char *)&a2->OptionalHeader + a2->FileHeader.SizeOfOptionalHeader;
        while ( v18 < a2->FileHeader.NumberOfSections )
        {
          if ( (unsigned int)(v17[3] - *((_DWORD *)v19 + 3)) < *((_DWORD *)v19 + 2) )
          {
            BaseAddress = (PVOID)(*(_QWORD *)(a1 + 48) + *((unsigned int *)v19 + 3));
            RegionSize = *((unsigned int *)v19 + 2);
            LdrpMakePermanentImageCommit((__int64)BaseAddress, RegionSize);
            ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 2u, &NewProtection);
            break;
          }
          ++v18;
          v19 += 40;
        }
      }
    }
  }
  v11 = *(_DWORD *)(a3 + 144);
  if ( (v11 & 0x1000000) != 0 )
  {
    v9 = *(char (__fastcall ***)(__int64))(a3 + 304);
    if ( v9
      && (v33 = *(_QWORD *)(a1 + 48), (unsigned __int64)v9 >= v33)
      && (unsigned __int64)v9 <= *(unsigned int *)(a1 + 64) + v33 - 8 )
    {
      Base = *(_QWORD *)(a3 + 304);
      v43[0] = LdrpCgRoutineCallback;
    }
    else
    {
      v9 = 0LL;
    }
    LOBYTE(v10) = v9 != 0LL;
  }
  v41 = 0LL;
  v12 = 0LL;
  if ( LdrControlFlowGuardEnforced() && (v11 & 0x100) != 0 && (v40->OptionalHeader.DllCharacteristics & 0x4000) != 0 )
  {
    v13 = *(unsigned __int64 (__fastcall ***)(unsigned __int64, __int64, __int64, __int64))(a3 + 112);
    if ( v13
      && (v20 = *(_QWORD *)(a1 + 48), (unsigned __int64)v13 >= v20)
      && (unsigned __int64)v13 <= *(unsigned int *)(a1 + 64) + v20 - 8 )
    {
      v21 = 2 * v10++;
      v43[v21 - 1] = v13;
      v43[v21] = LdrpCfgCheckRoutineCallback;
    }
    else
    {
      v13 = 0LL;
    }
    v22 = *(_QWORD *)(a3 + 120);
    v40 = (PIMAGE_NT_HEADERS)v22;
    if ( v22 && (v23 = *(_QWORD *)(a1 + 48), v22 >= v23) && v22 <= *(unsigned int *)(a1 + 64) + v23 - 8 )
    {
      if ( v10 >= 6 )
      {
        return STATUS_DATA_ERROR;
      }
      v24 = 2 * v10++;
      v43[v24 - 1] = v22;
      v43[v24] = LdrpCfgDispatchRoutineCallback;
    }
    else
    {
      v40 = 0LL;
    }
    v25 = *(_DWORD *)a3 < 0x130u;
    Size = 1;
    if ( !v25 )
    {
      v26 = *(_QWORD *)(a3 + 280);
      v41 = (unsigned __int64 (__fastcall **)(unsigned __int64, __int64, __int64, __int64))v26;
      if ( v26 && (v27 = *(_QWORD *)(a1 + 48), v26 >= v27) && v26 <= *(unsigned int *)(a1 + 64) + v27 - 8 )
      {
        if ( v10 >= 6 )
        {
          return STATUS_DATA_ERROR;
        }
        v28 = 2 * v10++;
        v43[v28 - 1] = v26;
        v43[v28] = LdrpCfgCheckRoutineCallback;
      }
      else
      {
        v41 = 0LL;
      }
      v12 = *(__int64 (__fastcall ***)(__int64, __int64, __int64, __int64))(a3 + 288);
      if ( v12
        && (v29 = *(_QWORD *)(a1 + 48), (unsigned __int64)v12 >= v29)
        && (unsigned __int64)v12 <= *(unsigned int *)(a1 + 64) + v29 - 8 )
      {
        if ( v10 >= 6 )
        {
          return STATUS_DATA_ERROR;
        }
        v30 = 2 * v10++;
        v43[v30 - 1] = v12;
        v43[v30] = LdrpCfgDispatchRoutineCallback;
      }
      else
      {
        v12 = 0LL;
      }
      v6 = *(__int64 (__fastcall ***)(__int64, __int64, __int64, __int64))(a3 + 296);
      if ( v6
        && (v31 = *(_QWORD *)(a1 + 48), (unsigned __int64)v6 >= v31)
        && (unsigned __int64)v6 <= *(unsigned int *)(a1 + 64) + v31 - 8 )
      {
        if ( v10 >= 6 )
        {
          return STATUS_DATA_ERROR;
        }
        v32 = 2 * v10++;
        v43[v32 - 1] = v6;
        v43[v32] = LdrpCfgDispatchRoutineCallback;
      }
      else
      {
        v6 = 0LL;
      }
    }
  }
  else
  {
    v13 = 0LL;
    v40 = 0LL;
    Size = 0;
  }
  qsort(&Base, v10, 0x10uLL, (_CoreCrtNonSecureSearchSortCompareFunction)LdrpSortLoadConfigFptrs);
  v14 = 0LL;
  while ( v14 < v10 )
  {
    RegionSize = 8LL;
    BaseAddress = (PVOID)v43[2 * v14 - 1];
    result = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 4u, &NewProtection);
    if ( result >= 0 )
    {
      do
      {
        ((void (__fastcall *)(_QWORD, _QWORD))v43[2 * v14])(v43[2 * v14 - 1], *(unsigned int *)(a3 + 144));
        ++v14;
      }
      while ( v14 < v10 && v43[2 * v14 - 1] + 8 <= (unsigned __int64)BaseAddress + RegionSize );
      result = ZwProtectVirtualMemory(
                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 &BaseAddress,
                 &RegionSize,
                 NewProtection,
                 &NewProtection);
      if ( result >= 0 )
      {
        continue;
      }
    }
    return result;
  }
  if ( !Size )
  {
    return 0;
  }
  if ( v13 )
  {
    v15 = *v13;
    if ( (*v13 == LdrpValidateUserCallTarget
       || v15 == (unsigned __int64 (__fastcall *)(unsigned __int64, __int64, __int64, __int64))LdrSystemDllInitBlock.ScpCfgCheckFunction
       || v15 == (unsigned __int64 (__fastcall *)(unsigned __int64, __int64, __int64, __int64))LdrSystemDllInitBlock.ScpCfgCheckESFunction
       || v15 == LdrpValidateUserCallTargetES)
      && (!v40
       || *(_QWORD *)&v40->Signature == LdrSystemDllInitBlock.ScpCfgDispatchFunction
       || *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))&v40->Signature == LdrpDispatchUserCallTarget
       || *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))&v40->Signature == LdrpDispatchUserCallTargetES
       || *(_QWORD *)&v40->Signature == LdrSystemDllInitBlock.ScpCfgDispatchESFunction)
      && (!v41 || *v41 == v15)
      && (!v12
       || *v12 == (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))LdrSystemDllInitBlock.ScpCfgDispatchFunction
       || *v12 == LdrpDispatchUserCallTarget
       || *v12 == LdrpDispatchUserCallTargetES
       || *v12 == (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))LdrSystemDllInitBlock.ScpCfgDispatchESFunction)
      && (!v6
       || *v6 == (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))LdrSystemDllInitBlock.ScpCfgDispatchFunction
       || *v6 == LdrpDispatchUserCallTarget
       || *v6 == LdrpDispatchUserCallTargetES
       || *v6 == (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))LdrSystemDllInitBlock.ScpCfgDispatchESFunction)
      && (!v9 || *v9 == LdrpCgLogFailure) )
    {
      return 0;
    }
  }
  return STATUS_DATA_ERROR;
}
