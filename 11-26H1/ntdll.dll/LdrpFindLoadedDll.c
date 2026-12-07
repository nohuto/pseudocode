/*
 * XREFs of LdrpFindLoadedDll
 * Callers:
 *     LdrGetDllHandle
 *     LdrGetDllHandleEx
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFindLoadedDllByMappingFile
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpFindLoadedDllInternal
 *     LdrpGetBaseNameFromFullName
 *     LdrpHashUnicodeString
 *     LdrpLogEtwEvent
 *     LdrpLogInternal
 *     LdrpPreprocessDllName
 *     LdrpResolveDllName
 *     LdrpSearchPath
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockShared
 *     RtlGetCurrentServiceSessionId
 *     RtlpSysVolFree
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall LdrpFindLoadedDll(UNICODE_STRING *a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  int LoadedDllByNameLockHeld; // ebx
  __int16 v9; // r14
  int v10; // ebx
  int v11; // r15d
  _BYTE *v12; // r13
  _BYTE *v13; // rcx
  int v14; // ebx
  int v15; // r15d
  _BYTE *v16; // r13
  char *v17; // rax
  char v18; // r9
  int LoadedDllByMappingFile; // eax
  int v20; // eax
  int v21; // ebx
  char *v22; // rax
  char v23; // r9
  char *v24; // rax
  char v25; // r9
  int String1; // [rsp+58h] [rbp-B0h] BYREF
  int String1_4; // [rsp+5Ch] [rbp-ACh] BYREF
  UNICODE_STRING String1_8; // [rsp+60h] [rbp-A8h] BYREF
  int v29; // [rsp+70h] [rbp-98h]
  UNICODE_STRING v30[2]; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING v31; // [rsp+98h] [rbp-70h] BYREF
  __int16 v32; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v33[254]; // [rsp+AAh] [rbp-5Eh] BYREF
  UNICODE_STRING v34; // [rsp+1A8h] [rbp+A0h] BYREF
  _WORD v35[128]; // [rsp+1B8h] [rbp+B0h] BYREF

  *(_DWORD *)(&v31.MaximumLength + 1) = 0;
  memset_thunk_772440563353939046(v33, 0, 0xFEuLL);
  *(_DWORD *)&v31.Length = 0x1000000;
  String1 = 0;
  v31.Buffer = (wchar_t *)&v32;
  String1_4 = 0;
  *a3 = 0LL;
  v32 = 0;
  v6 = 0;
  LoadedDllByNameLockHeld = LdrpPreprocessDllName(a1, &v31, 0LL, &String1_4);
  if ( LoadedDllByNameLockHeld < 0 )
  {
    goto LABEL_2;
  }
  v9 = String1_4;
  v30[0] = 0LL;
  memset_thunk_772440563353939046(&v34, 0, 0x110uLL);
  *a3 = 0LL;
  if ( (v9 & 0x20) != 0 )
  {
    v30[0] = 0LL;
    v14 = LdrpHashUnicodeString(&v31.Length);
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(&v31, 0LL, v9, a3, v14);
    if ( LoadedDllByNameLockHeld < 0 )
    {
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      v15 = 0;
    }
    else
    {
      v6 = *(_DWORD *)(*(_QWORD *)(*a3 + 152LL) + 56LL);
      String1 = v6;
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      v15 = 1;
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v16 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v16 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v16 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v17 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v17 & 0x20) != 0 )
      {
        v18 = 0;
        if ( !v15 )
        {
          v18 = 3;
        }
        LdrpLogEtwEvent(5280, 0LL, 0, v18, &v31.Length, 0LL);
      }
    }
    goto LABEL_40;
  }
  v29 = v9 & 0x200;
  if ( (v9 & 0x200) != 0 )
  {
    String1_8 = 0LL;
    LdrpGetBaseNameFromFullName((__int64)&v31, (__int64)&String1_8);
    v10 = LdrpHashUnicodeString(&String1_8.Length);
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(&String1_8, &v31, v9, a3, v10);
    v11 = 1;
    if ( LoadedDllByNameLockHeld < 0 )
    {
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      String1_4 = 0;
    }
    else
    {
      v6 = *(_DWORD *)(*(_QWORD *)(*a3 + 152LL) + 56LL);
      String1 = v6;
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      String1_4 = 1;
    }
    v12 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v13 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v13 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v13 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v22 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v22 & 0x20) != 0 )
      {
        v23 = 0;
        if ( !String1_4 )
        {
          v23 = 3;
        }
        LdrpLogEtwEvent(5280, 0LL, 0, v23, &v31.Length, 0LL);
      }
    }
    if ( LoadedDllByNameLockHeld >= 0 )
    {
      goto LABEL_40;
    }
  }
  else
  {
    v11 = 1;
    v12 = (_BYTE *)(&SharedUserData + 900);
  }
  *(_DWORD *)&v34.Length = 0x1000000;
  v34.Buffer = v35;
  v35[0] = 0;
  String1_8 = 0LL;
  if ( v29 )
  {
    v20 = LdrpResolveDllName((__m128i *)&v31, &v34, (__int64)v30, &String1_8, v9);
  }
  else
  {
    v20 = LdrpSearchPath(&v31, a2, 0, 0LL, &v34, (__int64)v30, &String1_8, 0LL, 0LL);
  }
  LoadedDllByNameLockHeld = v20;
  if ( v20 >= 0 )
  {
    v30[1] = 0LL;
    v21 = LdrpHashUnicodeString(&v30[0].Length);
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(v30, &String1_8, v9, a3, v21);
    if ( LoadedDllByNameLockHeld >= 0 )
    {
      v6 = *(_DWORD *)(*(_QWORD *)(*a3 + 152LL) + 56LL);
      String1 = v6;
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
    }
    else
    {
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      v11 = 0;
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    if ( *v12 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v24 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v24 & 0x20) != 0 )
      {
        v25 = 0;
        if ( !v11 )
        {
          v25 = 3;
        }
        LdrpLogEtwEvent(5280, 0LL, 0, v25, &String1_8.Length, 0LL);
      }
    }
    if ( LoadedDllByNameLockHeld == -1073741515 )
    {
      LoadedDllByMappingFile = LdrpFindLoadedDllByMappingFile(&v34, a3, &String1);
      v6 = String1;
      LoadedDllByNameLockHeld = LoadedDllByMappingFile;
    }
  }
  if ( String1_8.Buffer )
  {
    RtlpSysVolFree(String1_8.Buffer);
  }
  if ( v35 != v34.Buffer )
  {
    RtlpSysVolFree(v34.Buffer);
  }
  *(_DWORD *)&v34.Length = 0x1000000;
  v34.Buffer = v35;
  v35[0] = 0;
LABEL_40:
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
  if ( LoadedDllByNameLockHeld >= 0 && v6 < 6 && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0 )
  {
    LdrpDereferenceModule((char *)*a3);
    *a3 = 0LL;
    LdrpDrainWorkQueue(0);
    LoadedDllByNameLockHeld = LdrpFindLoadedDllInternal(&v31, a2, a3, &String1, v9);
    LdrpDropLastInProgressCount();
    if ( LoadedDllByNameLockHeld >= 0 && String1 != 9 )
    {
      LdrpDereferenceModule((char *)*a3);
      *a3 = 0LL;
      LoadedDllByNameLockHeld = -1073741515;
    }
  }
LABEL_2:
  if ( &v32 != (__int16 *)v31.Buffer )
  {
    RtlpSysVolFree(v31.Buffer);
  }
  return (unsigned int)LoadedDllByNameLockHeld;
}
