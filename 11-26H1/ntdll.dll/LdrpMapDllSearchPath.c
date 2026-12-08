/*
 * XREFs of LdrpMapDllSearchPath
 * Callers:
 *     LdrpLoadEnclaveModule
 *     LdrpProcessWork
 * Callees:
 *     __security_check_cookie
 *     LdrpAppCompatRedirect
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpFreeUnicodeString
 *     LdrpHashUnicodeString
 *     LdrpInitializeDllPath
 *     LdrpIsSecurityEtwLoggingEnabled
 *     LdrpLoadContextReplaceModule
 *     LdrpLogEtwDllSearchResults
 *     LdrpMapDllNtFileName
 *     LdrpReleaseDllPath
 *     LdrpSearchPath
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlpSysVolFree
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpMapDllSearchPath(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // r15
  __int64 v4; // rsi
  int v5; // r14d
  __int64 *v6; // r12
  int v7; // eax
  int LoadedDllByNameLockHeld; // ebx
  int v9; // eax
  int v10; // esi
  int v11; // r14d
  UNICODE_STRING *v12; // rdx
  UNICODE_STRING v14; // xmm1
  unsigned int v15; // r8d
  bool v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  UNICODE_STRING v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING String1; // [rsp+70h] [rbp-90h] BYREF
  __int128 v21; // [rsp+80h] [rbp-80h] BYREF
  __int64 v22[16]; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING v23; // [rsp+110h] [rbp+10h] BYREF
  _WORD v24[128]; // [rsp+120h] [rbp+20h] BYREF

  String1 = 0LL;
  memset_thunk_772440563353939046(v22, 0, 0x80uLL);
  memset_thunk_772440563353939046(&v23, 0, 0x110uLL);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = 0LL;
  v23.Buffer = v24;
  v16 = 0;
  v5 = 0;
  *(_DWORD *)&v23.Length = 0x1000000;
  v24[0] = 0;
  v17 = 0;
  v21 = 0LL;
  v18 = 0LL;
  if ( v2 && (v15 = *(_DWORD *)(v2 + 280), (v15 & ((LdrpPolicyBits & 4) != 0 ? 32512 : 31488)) != 0) )
  {
    LdrpInitializeDllPath(
      *(const WCHAR **)(v2 + 80),
      ((-(__int64)((LdrpPolicyBits & 4) != 0) & 0x400) + 31488) & v15 | 1,
      (__int64)v22);
    v6 = v22;
  }
  else
  {
    v6 = *(__int64 **)(a1 + 16);
  }
  while ( 1 )
  {
    v7 = LdrpSearchPath(
           (const UNICODE_STRING *)a1,
           (__int64)v6,
           (*(_BYTE *)(a1 + 32) & 8) != 0,
           (wchar_t **)&v21,
           &v23,
           (__int64)&String1,
           &v18,
           &v16,
           (__int64)&v17);
    LoadedDllByNameLockHeld = v7;
    if ( v16 )
    {
      *(_DWORD *)(v3 + 104) |= 1u;
    }
    if ( v7 == -1073741515 )
    {
      break;
    }
    if ( v7 < 0 )
    {
      goto LABEL_16;
    }
LABEL_7:
    if ( !*(_QWORD *)(a1 + 176) )
    {
      LoadedDllByNameLockHeld = LdrpAppCompatRedirect(a1, &v18, (__int64)&String1, &v23, v7);
      if ( LoadedDllByNameLockHeld < 0 )
      {
        goto LABEL_16;
      }
      if ( (*(_DWORD *)(a1 + 32) & 0x10000) != 0 )
      {
        v17 |= 1u;
      }
      v9 = LdrpHashUnicodeString(&String1.Length);
      *(_DWORD *)(v3 + 264) = v9;
      v10 = *(_DWORD *)(a1 + 32);
      v11 = v9;
      v19 = 0LL;
      RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
      v12 = &v18;
      if ( (v10 & 0x20) != 0 )
      {
        v12 = 0LL;
      }
      LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(&String1, v12, v10, &v19, v11);
      if ( LoadedDllByNameLockHeld == -1073741515
        && (v10 & 8) != 0
        && (LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(0LL, &v18, 0, &v19, v11),
            LoadedDllByNameLockHeld >= 0) )
      {
        v4 = v19;
        *(_DWORD *)(v19 + 104) |= 1u;
      }
      else
      {
        v4 = v19;
      }
      RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
      if ( LoadedDllByNameLockHeld != -1073741515 )
      {
        goto LABEL_16;
      }
    }
    LdrpFreeUnicodeString((UNICODE_STRING *)(v3 + 72));
    v14 = String1;
    *(UNICODE_STRING *)(v3 + 72) = v18;
    *(UNICODE_STRING *)(v3 + 88) = v14;
    v18 = 0LL;
    LoadedDllByNameLockHeld = LdrpMapDllNtFileName(a1, &v23);
    if ( LoadedDllByNameLockHeld != 1073741838 )
    {
      goto LABEL_16;
    }
    v5 = 1;
    if ( v24 != v23.Buffer )
    {
      RtlpSysVolFree(v23.Buffer);
    }
    *(_DWORD *)&v23.Length = 0x1000000;
    v23.Buffer = v24;
    v24[0] = 0;
  }
  if ( !v5 )
  {
    goto LABEL_7;
  }
  LoadedDllByNameLockHeld = -1073741701;
LABEL_16:
  if ( v4 )
  {
    LdrpLoadContextReplaceModule(a1, v4);
  }
  else if ( LdrpIsSecurityEtwLoggingEnabled() )
  {
    LdrpLogEtwDllSearchResults(v17, a1);
  }
  if ( v24 != v23.Buffer )
  {
    RtlpSysVolFree(v23.Buffer);
  }
  v23.Buffer = v24;
  *(_DWORD *)&v23.Length = 0x1000000;
  v24[0] = 0;
  if ( v18.Buffer )
  {
    RtlpSysVolFree(v18.Buffer);
    v18.Buffer = 0LL;
  }
  *(_DWORD *)&v18.Length = 0;
  LdrpReleaseDllPath(v22);
  return (unsigned int)LoadedDllByNameLockHeld;
}
