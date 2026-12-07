/*
 * XREFs of LdrpLoadDll
 * Callers:
 *     AVrfpLoadAndInitializeProvider
 *     LdrLoadDll
 *     LdrpCorInitialize
 *     LdrpGetProcApphelpCheckModule
 *     LdrpInitializeImportRedirection
 *     LdrpInitShimEngine
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 * Callees:
 *     __security_check_cookie
 *     ApiSetpResolveHost
 *     ApiSetpSearchForApiSet
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpBuildSystem32FileName
 *     LdrpGetFullPath
 *     LdrpLoadDllInternal
 *     LdrpLogDllState
 *     LdrpLogEtwEvent
 *     LdrpLogInternal
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtdllpReallocateStringRoutine
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlGetCurrentServiceSessionId
 *     RtlGetFullPathName_Ustr
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpLoadDll(UNICODE_STRING *OriginalName, __int64 a2, int a3, __int64 *a4)
{
  int v4; // ebx
  int appended; // edi
  _BYTE *v7; // r13
  _DWORD *SharedData; // rcx
  _BYTE *v9; // rcx
  _WORD *v10; // rsi
  char v11; // r15
  struct _PEB *v12; // r14
  __int64 ApiSetMap; // rbx
  _DWORD *v14; // rcx
  _BYTE *v15; // rcx
  __int64 Length; // rcx
  char v17; // si
  wchar_t *Buffer; // rdx
  unsigned __int64 v19; // rax
  _DWORD *v20; // rcx
  _BYTE *v21; // rcx
  char *v22; // rcx
  __int16 v23; // cx
  int v24; // eax
  _DWORD *v25; // rcx
  _BYTE *v26; // rcx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rax
  char v28; // al
  UNICODE_STRING *v29; // rdx
  _WORD *v30; // rax
  unsigned int v31; // r8d
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  UNICODE_STRING *v35; // r14
  wchar_t *v36; // rdx
  _WORD *v37; // rax
  int FullPath; // eax
  unsigned int v39; // ebx
  wchar_t *v40; // rdx
  __int16 *v41; // rcx
  __int16 v42; // ax
  _DWORD *v43; // rcx
  _WORD *i; // rcx
  NTSTATUS v46; // ebx
  SIZE_T FullPathName_Ustr; // rdi
  const char *v48; // rax
  int v49; // eax
  wchar_t *Atom; // rsi
  unsigned int v51; // ebx
  char *v52; // rcx
  _BYTE *v53; // rax
  char *v54; // rcx
  char *v55; // rcx
  PULONG NewFlags; // [rsp+38h] [rbp-D0h]
  char v57; // [rsp+50h] [rbp-B8h]
  int v58; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v59; // [rsp+5Ch] [rbp-ACh] BYREF
  int v60; // [rsp+60h] [rbp-A8h]
  __int128 v61; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v62; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v63; // [rsp+80h] [rbp-88h]
  __int64 v64; // [rsp+88h] [rbp-80h]
  UNICODE_STRING DynamicString; // [rsp+90h] [rbp-78h] BYREF
  UNICODE_STRING v66; // [rsp+A8h] [rbp-60h] BYREF
  _WORD BaseAddress[128]; // [rsp+B8h] [rbp-50h] BYREF

  v4 = a3;
  v64 = a2;
  v60 = a3;
  v63 = a4;
  memset_thunk_772440563353939046(&v66, 0, 0x110uLL);
  appended = 0;
  v7 = (_BYTE *)(&SharedUserData + 900);
  v59 = 0;
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v9 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v52 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v52 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5288, 0LL, 0, 0, &OriginalName->Length, 0LL);
    }
  }
  v10 = BaseAddress;
  v11 = 0;
  v66.Buffer = BaseAddress;
  *(_DWORD *)&v66.Length = 0x1000000;
  BaseAddress[0] = 0;
  if ( (v4 & 0x800008) != 0 )
  {
    goto LABEL_52;
  }
  LOBYTE(v58) = 0;
  DynamicString = 0LL;
  v12 = NtCurrentPeb();
  v61 = 0LL;
  ApiSetMap = (__int64)v12->ApiSetMap;
  v14 = v12->SharedData;
  if ( v14 && *v14 )
  {
    v15 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v15 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v15 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v54 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v54 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5328, 0LL, 0, 0, &OriginalName->Length, 0LL);
    }
  }
  if ( *(_BYTE *)ApiSetMap != 7 )
  {
    if ( *(_DWORD *)ApiSetMap != 6
      || *(_DWORD *)(ApiSetMap + 16) <= 8u
      || *(_BYTE *)(ApiSetMap + 28) != 7
      || (*(_BYTE *)(ApiSetMap + 30) & 4) != 0 )
    {
      Length = OriginalName->Length;
      v17 = 0;
      if ( (unsigned int)Length >= 8 )
      {
        Buffer = OriginalName->Buffer;
        v19 = *(_QWORD *)Buffer & 0xFFFFFFDFFFDFFFDFuLL;
        if ( v19 == 0x2D004900500041LL || v19 == 0x2D005400580045LL )
        {
          v30 = (wchar_t *)((char *)Buffer + Length);
          v31 = OriginalName->Length;
          do
          {
            if ( v31 <= 1 )
            {
              break;
            }
            --v30;
            v31 -= 2;
          }
          while ( *v30 != 45 );
          if ( (unsigned __int16)v31 >= 2u )
          {
            v32 = ApiSetpSearchForApiSet((_DWORD *)ApiSetMap, Buffer, (unsigned __int16)v31 >> 1);
            if ( v32 )
            {
              if ( *(_DWORD *)(v32 + 20) )
              {
                v33 = *(unsigned int *)(v32 + 16);
                v17 = 1;
                *((_QWORD *)&v61 + 1) = ApiSetMap + *(unsigned int *)(v33 + ApiSetMap + 12);
                WORD1(v61) = *(_WORD *)(v33 + ApiSetMap + 16);
                LOWORD(v61) = WORD1(v61);
              }
            }
          }
        }
      }
      goto LABEL_15;
    }
    ApiSetMap += 28LL;
  }
  v24 = ApiSetpResolveHost(
          ApiSetMap,
          (_QWORD *)OriginalName->Buffer,
          OriginalName->Length >> 1,
          1,
          0LL,
          (char *)&v58,
          (__int64)&v61);
  v17 = v58;
  appended = v24;
  if ( v24 < 0 )
  {
    goto LABEL_30;
  }
LABEL_15:
  if ( !v17 )
  {
LABEL_30:
    v25 = NtCurrentPeb()->SharedData;
    if ( v25 && *v25 )
    {
      v26 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v26 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v26 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v55 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v55 & 0x20) != 0 )
      {
        v23 = 5331;
        goto LABEL_150;
      }
    }
    goto LABEL_34;
  }
  if ( !(_WORD)v61 )
  {
    LdrpLogDllState(0LL, &OriginalName->Length, 5330);
    goto LABEL_34;
  }
  v20 = NtCurrentPeb()->SharedData;
  if ( v20 && *v20 )
  {
    v21 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v21 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v21 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v22 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v22 & 0x20) != 0 )
    {
      v23 = 5329;
LABEL_150:
      LdrpLogEtwEvent(v23, 0LL, 0, 0, &OriginalName->Length, 0LL);
    }
  }
LABEL_34:
  if ( v17 )
  {
    if ( !(_WORD)v61 )
    {
      appended = -1073740671;
      goto LABEL_50;
    }
    appended = LdrpBuildSystem32FileName(&v66.Length, (unsigned __int16 *)&v61);
    if ( appended < 0 )
    {
      goto LABEL_50;
    }
    ProcessParameters = v12->ProcessParameters;
    if ( ProcessParameters && (ProcessParameters->Flags & 0x1000) != 0 )
    {
      v28 = 1;
      v29 = &v66;
    }
    else
    {
      v28 = 0;
      v29 = &v66;
    }
  }
  else
  {
    if ( appended < 0 )
    {
LABEL_125:
      v39 = appended;
      goto LABEL_71;
    }
    v28 = 1;
    v29 = OriginalName;
  }
  if ( v28 && !LdrpIsSecureProcess )
  {
    v46 = RtlDosApplyFileIsolationRedirection_Ustr(
            1u,
            v29,
            &LdrpDefaultExtension,
            0LL,
            &DynamicString,
            0LL,
            0LL,
            0LL,
            0LL);
    if ( v46 < 0 )
    {
      if ( v46 == STATUS_SXS_KEY_NOT_FOUND )
      {
        goto LABEL_50;
      }
    }
    else
    {
      v11 = 1;
      *(_QWORD *)&v61 = 0LL;
      LOBYTE(v58) = 0;
      v62 = 0LL;
      while ( 1 )
      {
        FullPathName_Ustr = (unsigned int)RtlGetFullPathName_Ustr(
                                            (__m128i *)&DynamicString,
                                            v66.MaximumLength,
                                            v66.Buffer,
                                            &v61,
                                            (bool *)&v58,
                                            (ULONG_PTR)&v62);
        if ( (_BYTE)v58
          || (unsigned int)(FullPathName_Ustr - 1) > 0xFFFD
          || (_DWORD)v62 == 5 && (HIDWORD(v62) & LdrpIllegalCWDDevices) != 0 )
        {
          break;
        }
        if ( (unsigned int)FullPathName_Ustr < v66.MaximumLength )
        {
          v66.Length = FullPathName_Ustr;
          break;
        }
        Atom = (wchar_t *)RtlpAllocateAtom(FullPathName_Ustr);
        if ( !Atom )
        {
          break;
        }
        if ( BaseAddress != v66.Buffer )
        {
          RtlpSysVolFree(v66.Buffer);
        }
        BaseAddress[0] = 0;
        v66.Buffer = Atom;
        v66.Length = 0;
        v66.MaximumLength = FullPathName_Ustr;
        *Atom = 0;
      }
      if ( DynamicString.Buffer )
      {
        RtlpSysVolFree(DynamicString.Buffer);
        appended = v46;
        goto LABEL_50;
      }
    }
    appended = v46;
  }
LABEL_50:
  if ( appended < 0 )
  {
    goto LABEL_125;
  }
  v10 = v66.Buffer;
  v4 = v60;
LABEL_52:
  if ( v66.Length )
  {
    v48 = "SxS";
    if ( !v11 )
    {
      v48 = "API set";
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrutil.c",
      2801LL,
      "LdrpPreprocessDllName",
      2,
      "DLL %wZ was redirected to %wZ by %s\n",
      OriginalName,
      &v66,
      v48);
    v35 = &v66;
    v49 = 512;
    if ( v11 )
    {
      v49 = 516;
    }
    v60 = v4 | v49;
    goto LABEL_63;
  }
  v34 = OriginalName->Length;
  v35 = OriginalName;
  v36 = OriginalName->Buffer;
  v37 = (wchar_t *)((char *)v36 + v34);
  do
  {
    if ( --v37 < v36 )
    {
      appended = 0;
      v60 = v4 | 0x20;
      if ( !(_WORD)v34 )
      {
        goto LABEL_64;
      }
      if ( (int)v34 + 2 <= (unsigned int)v66.MaximumLength )
      {
        goto LABEL_62;
      }
      if ( (unsigned int)(v34 + 2) > 0xFFFE )
      {
        appended = -1073741562;
        goto LABEL_64;
      }
      v51 = (v34 + 65) & 0xFFFFFFC0;
      if ( v51 > 0xFFFE )
      {
        v51 = 65534;
      }
      if ( v10 == BaseAddress )
      {
        v10 = RtlpAllocateAtom(v51);
        if ( !v10 )
        {
          goto LABEL_118;
        }
        if ( v66.Length )
        {
          memmove(v10, v66.Buffer, v66.Length);
        }
      }
      else
      {
        v10 = NtdllpReallocateStringRoutine(v51, v10);
        if ( !v10 )
        {
LABEL_118:
          appended = -1073741801;
LABEL_63:
          v10 = v66.Buffer;
LABEL_64:
          v39 = appended;
          if ( appended < 0 )
          {
            goto LABEL_71;
          }
LABEL_65:
          v40 = v35->Buffer;
          v41 = (__int16 *)((char *)v40 + v35->Length);
          do
          {
            if ( --v41 < (__int16 *)v40 )
            {
              break;
            }
            v42 = *v41;
            if ( *v41 == 46 )
            {
              for ( i = (_WORD *)((char *)v10 + v66.Length - 2); i >= v10; --i )
              {
                if ( *i != 46 )
                {
                  break;
                }
                v66.Length -= 2;
              }
              i[1] = 0;
              goto LABEL_81;
            }
          }
          while ( v42 != 47 && v42 != 92 );
          appended = LdrpAppendUnicodeStringToFilenameBuffer(&v66.Length, &LdrpDefaultExtension.Length);
          v39 = appended;
          if ( appended < 0 )
          {
            goto LABEL_71;
          }
LABEL_81:
          v59 = v39;
          LdrpLoadDllInternal(&v66, v64, v60, 4, 0LL, 0LL, v63, (int *)&v59, 0LL, v57);
          goto LABEL_72;
        }
      }
      v66.Buffer = v10;
      v66.MaximumLength = v51;
LABEL_62:
      memmove((char *)v10 + v66.Length, OriginalName->Buffer, OriginalName->Length);
      v66.Length += OriginalName->Length;
      v66.Buffer[(unsigned __int64)v66.Length >> 1] = 0;
      goto LABEL_63;
    }
  }
  while ( *v37 != 92 && *v37 != 47 );
  if ( (unsigned int)RtlDetermineDosPathNameType_Ustr(&OriginalName->Length, v36, v34, 65534LL) == 5 )
  {
    appended = LdrpAppendUnicodeStringToFilenameBuffer(&v66.Length, &OriginalName->Length);
    goto LABEL_63;
  }
  FullPath = LdrpGetFullPath((__m128i *)OriginalName, (__int64)&v66);
  appended = FullPath;
  if ( FullPath >= 0 )
  {
    v10 = v66.Buffer;
    v60 = v4 | 0x600;
    v39 = FullPath;
    goto LABEL_65;
  }
  v39 = FullPath;
LABEL_71:
  LODWORD(NewFlags) = appended;
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrutil.c",
    2862LL,
    "LdrpPreprocessDllName",
    0,
    "LdrpPreprocessDllName for DLL %wZ failed with status 0x%08lx\n",
    OriginalName,
    NewFlags);
  v59 = v39;
LABEL_72:
  if ( BaseAddress != v66.Buffer )
  {
    RtlpSysVolFree(v66.Buffer);
  }
  *(_DWORD *)&v66.Length = 0x1000000;
  v66.Buffer = BaseAddress;
  BaseAddress[0] = 0;
  v43 = NtCurrentPeb()->SharedData;
  if ( v43 && *v43 )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v7 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v53 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    else
    {
      v53 = (_BYTE *)(&SharedUserData + 901);
    }
    if ( (*v53 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5289, 0LL, 0, 0, &OriginalName->Length, 0LL);
    }
  }
  return v59;
}
