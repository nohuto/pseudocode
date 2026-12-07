/*
 * XREFs of LdrpProcessMappedModule
 * Callers:
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializeProcess
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrInitSecurityCookie
 *     LdrpCfgProcessLoadConfig
 *     LdrpGenRandom
 *     LdrpIsExecutableRelocatedImage
 *     LdrpIsImageAddress
 *     LdrpLogDllState
 *     LdrpSignalModuleMapped
 *     LdrpValidateEntrySection
 *     RtlAcquireSRWLockExclusive
 *     RtlImageNtHeaderEx
 *     RtlInsertInvertedFunctionTable
 *     RtlpInsertOrRemoveScpCfgFunctionTable
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpProcessMappedModule(__int64 a1, int a2, int a3)
{
  char *v3; // rsi
  unsigned __int32 Config; // edi
  PIMAGE_NT_HEADERS v8; // rbp
  __int64 v9; // rdx
  int v10; // r15d
  __int64 v11; // rax
  __int64 v12; // r9
  int inited; // eax
  int v14; // eax
  char *v16; // rax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(char **)(a1 + 48);
  OutHeaders = 0LL;
  Config = RtlImageNtHeaderEx(3u, v3, 0LL, &OutHeaders);
  if ( (Config & 0x80000000) != 0 )
  {
    return Config;
  }
  v8 = OutHeaders;
  if ( (*(_DWORD *)(a1 + 104) & 4) != 0 && (*(_DWORD *)(a1 + 104) & 0x1000000) == 0 && *(_DWORD *)(a1 + 268) != 9 )
  {
    if ( OutHeaders->OptionalHeader.AddressOfEntryPoint )
    {
      v16 = &v3[OutHeaders->OptionalHeader.AddressOfEntryPoint];
    }
    else
    {
      v16 = 0LL;
    }
    *(_QWORD *)(a1 + 56) = v16;
  }
  if ( !LdrpValidateEntrySection(a1) )
  {
    return (unsigned __int32)-1073741701;
  }
  *(_QWORD *)(a1 + 248) = v8->OptionalHeader.ImageBase;
  *(_QWORD *)(a1 + 256) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v10 = a2 & 0x800000;
  if ( v10 )
  {
    goto LABEL_20;
  }
  if ( (*(_DWORD *)(a1 + 104) & 4) == 0 && (!a3 || !LdrpIsExecutableRelocatedImage(v3))
    || (*(_DWORD *)(a1 + 104) & 0x2000) != 0
    || !a3 )
  {
LABEL_12:
    if ( (*(_DWORD *)(a1 + 104) & 0x200) == 0 )
    {
      RtlInsertInvertedFunctionTable((unsigned __int64)v3, *(_DWORD *)(a1 + 64));
      *(_DWORD *)(a1 + 104) |= 0x200u;
    }
    if ( (*(_DWORD *)(a1 + 104) & 0x200000) == 0 )
    {
      v14 = RtlpInsertOrRemoveScpCfgFunctionTable(v3, v9, 1);
      Config = v14;
      if ( v14 )
      {
        if ( v14 == -1073741503 )
        {
          LODWORD(OutHeaders) = 0;
          if ( (int)LdrpIsImageAddress((__int64)v3, &OutHeaders) < 0 || (_DWORD)OutHeaders )
          {
            return Config;
          }
        }
        else if ( v14 < 0 )
        {
          return Config;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 104) |= 0x200000u;
      }
      Config = 0;
    }
LABEL_20:
    RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
    *(_DWORD *)(*(_QWORD *)(a1 + 152) + 56LL) = 2;
    if ( !v10 && *(_QWORD *)(a1 + 176) )
    {
      LdrpSignalModuleMapped(a1);
    }
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
    LdrpLogDllState(*(_QWORD *)(a1 + 48), (unsigned __int16 *)(a1 + 72), 5281);
    return Config;
  }
  OutHeaders = 0LL;
  v11 = LdrpGenRandom();
  inited = LdrInitSecurityCookie((unsigned __int64 *)v3, *(_DWORD *)(a1 + 64), 0LL, v11 ^ v12, &OutHeaders);
  if ( v3 != (char *)0x180000000LL
    && *(_QWORD *)(a1 + 56)
    && (v8->OptionalHeader.MajorSubsystemVersion == 6 && v8->OptionalHeader.MinorSubsystemVersion >= 3u
     || v8->OptionalHeader.MajorSubsystemVersion >= 7u)
    && !inited )
  {
    return (unsigned __int32)-1073741701;
  }
  Config = LdrpCfgProcessLoadConfig(a1, (unsigned __int64)v8, (__int64)OutHeaders);
  if ( (Config & 0x80000000) == 0 )
  {
    *(_DWORD *)(a1 + 104) |= 0x2000u;
    goto LABEL_12;
  }
  return Config;
}
