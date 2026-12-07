/*
 * XREFs of LdrpFindLoadedDllInternal
 * Callers:
 *     LdrpFindLoadedDll
 *     LdrpInitializeKernel32Functions
 * Callees:
 *     __security_check_cookie
 *     LdrpFindLoadedDllByMappingFile
 *     LdrpFindLoadedDllByName
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpGetBaseNameFromFullName
 *     LdrpHashUnicodeString
 *     LdrpLogEtwEvent
 *     LdrpLogInternal
 *     LdrpResolveDllName
 *     LdrpSearchPath
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockShared
 *     RtlGetCurrentServiceSessionId
 *     RtlpSysVolFree
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall LdrpFindLoadedDllInternal(UNICODE_STRING *p_String1, __int64 a2, _QWORD *a3, _DWORD *a4, __int16 a5)
{
  int v9; // edi
  int LoadedDllByNameLockHeld; // edi
  int v11; // esi
  _BYTE *v12; // rcx
  char *v13; // rcx
  char v14; // r9
  int v15; // eax
  UNICODE_STRING String1; // [rsp+50h] [rbp-B0h] BYREF
  PVOID BaseAddress[2]; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v19; // [rsp+70h] [rbp-90h] BYREF
  _WORD v20[128]; // [rsp+80h] [rbp-80h] BYREF

  String1 = 0LL;
  memset_thunk_772440563353939046(&v19, 0, 0x110uLL);
  *a3 = 0LL;
  if ( (a5 & 0x20) != 0 )
  {
    String1 = 0LL;
    if ( !p_String1 )
    {
      LdrpGetBaseNameFromFullName(0LL, (__int64)&String1);
      p_String1 = &String1;
    }
    v9 = LdrpHashUnicodeString(&p_String1->Length);
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(p_String1, 0LL, a5, a3, v9);
    if ( LoadedDllByNameLockHeld < 0 )
    {
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      v11 = 0;
    }
    else
    {
      if ( a4 )
      {
        *a4 = *(_DWORD *)(*(_QWORD *)(*a3 + 152LL) + 56LL);
      }
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      v11 = 1;
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v12 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v12 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v13 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v13 & 0x20) != 0 )
      {
        v14 = 0;
        if ( !v11 )
        {
          v14 = 3;
        }
        LdrpLogEtwEvent(5280, 0LL, 0, v14, &p_String1->Length, 0LL);
      }
    }
  }
  else if ( (a5 & 0x200) == 0
         || (LoadedDllByNameLockHeld = LdrpFindLoadedDllByName(0LL, p_String1, a5, a3, a4), LoadedDllByNameLockHeld < 0) )
  {
    *(_DWORD *)&v19.Length = 0x1000000;
    v19.Buffer = v20;
    v20[0] = 0;
    *(_OWORD *)BaseAddress = 0LL;
    if ( (a5 & 0x200) != 0 )
    {
      v15 = LdrpResolveDllName((__m128i *)p_String1, &v19, (__int64)&String1, BaseAddress, a5);
    }
    else
    {
      v15 = LdrpSearchPath(p_String1, a2, 0, 0LL, &v19, (__int64)&String1, (UNICODE_STRING *)BaseAddress, 0LL, 0LL);
    }
    LoadedDllByNameLockHeld = v15;
    if ( v15 >= 0 )
    {
      LoadedDllByNameLockHeld = LdrpFindLoadedDllByName(&String1, (PCUNICODE_STRING)BaseAddress, a5, a3, a4);
      if ( LoadedDllByNameLockHeld == -1073741515 )
      {
        LoadedDllByNameLockHeld = LdrpFindLoadedDllByMappingFile(&v19, a3, a4);
      }
    }
    if ( BaseAddress[1] )
    {
      RtlpSysVolFree(BaseAddress[1]);
    }
    if ( v20 != v19.Buffer )
    {
      RtlpSysVolFree(v19.Buffer);
    }
    *(_DWORD *)&v19.Length = 0x1000000;
    v19.Buffer = v20;
    v20[0] = 0;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrfind.c",
    482LL,
    "LdrpFindLoadedDllInternal",
    4,
    "Status: 0x%08lx\n",
    LoadedDllByNameLockHeld);
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrfind.c",
    483LL,
    "LdrpFindLoadedDllInternal",
    6,
    "%x\n",
    LoadedDllByNameLockHeld);
  return (unsigned int)LoadedDllByNameLockHeld;
}
