/*
 * XREFs of LdrpPreprocessDllName
 * Callers:
 *     LdrLoadEnclaveModule
 *     LdrpAddRedirectedFunction
 *     LdrpEnclaveAddDependentModule
 *     LdrpFindLoadedDll
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadForwardedDll
 * Callees:
 *     ApiSetpResolveHost
 *     ApiSetpSearchForApiSet
 *     ApiSetpSearchForApiSetHost
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpGetFullPath
 *     LdrpLogDllState
 *     LdrpLogEtwEvent
 *     LdrpLogInternal
 *     memmove
 *     NtdllpReallocateStringRoutine
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlGetCurrentServiceSessionId
 *     RtlGetFullPathName_Ustr
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     wcslen
 */

__int64 __fastcall LdrpPreprocessDllName(UNICODE_STRING *a1, UNICODE_STRING *a2, __int64 a3, int *a4)
{
  int *v5; // rsi
  UNICODE_STRING *v7; // r13
  _WORD *v8; // rsi
  struct _PEB *v9; // rax
  _BYTE *v10; // r12
  __int64 ApiSetMap; // rbx
  _DWORD *SharedData; // rcx
  _BYTE *v13; // rcx
  _BYTE *v14; // r13
  UNICODE_STRING *v15; // r14
  bool v16; // r14
  __int64 Length; // rcx
  unsigned __int16 *Buffer; // rdx
  unsigned __int64 v19; // rax
  unsigned __int16 v20; // si
  int appended; // ebx
  _DWORD *v22; // rcx
  bool v23; // zf
  __int16 v24; // cx
  int v25; // eax
  _DWORD *v26; // rcx
  _DWORD *v27; // rcx
  const wchar_t *v28; // r14
  size_t v29; // rbx
  int v30; // edx
  int v31; // edx
  __int64 v32; // rdx
  wchar_t *v33; // rcx
  int v34; // edx
  _WORD *v35; // rax
  unsigned int v36; // r8d
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rsi
  __int64 v40; // rax
  char v41; // al
  const UNICODE_STRING *v42; // rdx
  char v43; // r14
  unsigned __int64 v44; // rdx
  UNICODE_STRING *v45; // r14
  _WORD *v46; // rax
  int v47; // eax
  int v48; // edx
  unsigned __int64 v49; // rdx
  __int16 *v50; // rcx
  __int16 v51; // ax
  int v52; // edx
  unsigned __int64 v54; // rcx
  __int64 v55; // rdx
  _WORD *i; // rax
  NTSTATUS v57; // esi
  UNICODE_STRING *v58; // r15
  SIZE_T FullPathName_Ustr; // rbx
  const char *v60; // rax
  int v61; // ecx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rax
  wchar_t *v63; // r14
  UNICODE_STRING *v64; // rcx
  int v65; // ebx
  unsigned __int16 *v66; // rdx
  unsigned int v67; // ebx
  PVOID v68; // rsi
  int v69; // r12d
  unsigned __int16 *v70; // rdx
  unsigned int v71; // r12d
  wchar_t *Atom; // r15
  int v73; // r14d
  unsigned __int16 *v74; // rdx
  unsigned int v75; // r14d
  wchar_t *v76; // rax
  int v77; // r14d
  unsigned __int16 *v78; // rdx
  unsigned int v79; // r14d
  PVOID v80; // rbx
  PVOID v81; // rbx
  _BYTE *v82; // rcx
  int v83; // ebx
  unsigned __int16 *v84; // rdx
  unsigned int v85; // ebx
  PVOID v86; // rsi
  PULONG NewFlags; // [rsp+30h] [rbp-50h]
  bool v88; // [rsp+50h] [rbp-30h] BYREF
  char v89; // [rsp+51h] [rbp-2Fh]
  struct _PEB *v90; // [rsp+58h] [rbp-28h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-20h] BYREF
  UNICODE_STRING DynamicString; // [rsp+70h] [rbp-10h] BYREF

  v5 = a4;
  v7 = a1;
  if ( (*a4 & 0x800008) != 0 )
  {
    appended = 0;
    v43 = 0;
    goto LABEL_67;
  }
  v88 = 0;
  v8 = (_WORD *)(a3 + 88);
  DynamicString = 0LL;
  v9 = NtCurrentPeb();
  if ( !a3 )
  {
    v8 = 0LL;
  }
  v90 = v9;
  v10 = (_BYTE *)(&SharedUserData + 900);
  *(_OWORD *)Src = 0LL;
  ApiSetMap = (__int64)v9->ApiSetMap;
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 900);
  }
  v14 = (_BYTE *)(&SharedUserData + 901);
  if ( *v13
    && (NtCurrentPeb()->TracingFlags & 4) != 0
    && (!RtlGetCurrentServiceSessionId()
      ? (v82 = (_BYTE *)(&SharedUserData + 901))
      : (v82 = (char *)NtCurrentPeb()->SharedData + 555),
        (*v82 & 0x20) != 0) )
  {
    v15 = a1;
    LdrpLogEtwEvent(5328, 0LL, 0, 0, &a1->Length, 0LL);
  }
  else
  {
    v15 = a1;
  }
  if ( *(_BYTE *)ApiSetMap != 7 )
  {
    if ( *(_DWORD *)ApiSetMap == 6
      && *(_DWORD *)(ApiSetMap + 16) > 8u
      && *(_BYTE *)(ApiSetMap + 28) == 7
      && (*(_BYTE *)(ApiSetMap + 30) & 4) == 0 )
    {
      ApiSetMap += 28LL;
      goto LABEL_29;
    }
    v16 = 0;
    Length = a1->Length;
    if ( (unsigned int)Length >= 8 )
    {
      Buffer = a1->Buffer;
      v19 = *(_QWORD *)Buffer & 0xFFFFFFDFFFDFFFDFuLL;
      if ( v19 == 0x2D004900500041LL || v19 == 0x2D005400580045LL )
      {
        v35 = (unsigned __int16 *)((char *)Buffer + Length);
        v36 = a1->Length;
        do
        {
          if ( v36 <= 1 )
          {
            break;
          }
          --v35;
          v36 -= 2;
        }
        while ( *v35 != 45 );
        if ( (unsigned __int16)v36 >= 2u )
        {
          v37 = ApiSetpSearchForApiSet((_DWORD *)ApiSetMap, Buffer, (unsigned __int16)v36 >> 1);
          if ( v37 )
          {
            if ( v8 && *(_DWORD *)(v37 + 20) > 1u )
            {
              v38 = a3 + 96;
              if ( !a3 )
              {
                v38 = 8LL;
              }
              v39 = ApiSetpSearchForApiSetHost(v37, *(unsigned __int16 **)v38, *v8 >> 1, ApiSetMap);
              goto LABEL_57;
            }
            if ( *(_DWORD *)(v37 + 20) )
            {
              v39 = ApiSetMap + *(unsigned int *)(v37 + 16);
LABEL_57:
              v40 = *(unsigned int *)(v39 + 12);
              v16 = 1;
              v20 = *(_WORD *)(v39 + 16);
              Src[1] = (void *)(ApiSetMap + v40);
              goto LABEL_15;
            }
          }
        }
      }
    }
    v20 = (unsigned __int16)Src[0];
LABEL_15:
    appended = 0;
    goto LABEL_16;
  }
LABEL_29:
  v25 = ApiSetpResolveHost(
          ApiSetMap,
          (_QWORD *)v15->Buffer,
          v15->Length >> 1,
          1,
          (__int64)v8,
          (char *)&v88,
          (__int64)Src);
  v20 = (unsigned __int16)Src[0];
  appended = v25;
  v16 = v88;
  if ( v25 < 0 )
  {
    goto LABEL_30;
  }
LABEL_16:
  if ( !v16 )
  {
LABEL_30:
    v26 = NtCurrentPeb()->SharedData;
    if ( v26 && *v26 )
    {
      v10 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    if ( !*v10 || (NtCurrentPeb()->TracingFlags & 4) == 0 )
    {
LABEL_33:
      v7 = a1;
      goto LABEL_34;
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v14 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    v23 = (*v14 & 0x20) == 0;
    v7 = a1;
    if ( !v23 )
    {
      v24 = 5331;
      goto LABEL_182;
    }
    goto LABEL_34;
  }
  if ( !v20 )
  {
    v7 = a1;
    LdrpLogDllState(0LL, &a1->Length, 5330);
    goto LABEL_34;
  }
  v22 = NtCurrentPeb()->SharedData;
  if ( v22 && *v22 )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( !*v10 || (NtCurrentPeb()->TracingFlags & 4) == 0 )
  {
    goto LABEL_33;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v14 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  v23 = (*v14 & 0x20) == 0;
  v7 = a1;
  if ( !v23 )
  {
    v24 = 5329;
LABEL_182:
    LdrpLogEtwEvent(v24, 0LL, 0, 0, &v7->Length, 0LL);
  }
LABEL_34:
  if ( !v16 )
  {
    if ( appended >= 0 )
    {
      v41 = 1;
      v42 = v7;
      goto LABEL_63;
    }
LABEL_64:
    v43 = 0;
    goto LABEL_65;
  }
  if ( !v20 )
  {
    appended = -1073740671;
    goto LABEL_64;
  }
  a2->Length = 0;
  v27 = NtCurrentPeb()->SharedData;
  if ( v27 && *v27 )
  {
    v28 = (const wchar_t *)((char *)NtCurrentPeb()->SharedData + 30);
    if ( !v28 )
    {
      goto LABEL_43;
    }
  }
  else
  {
    v28 = (_WORD *)(&SharedUserData + 48);
  }
  v29 = 2 * wcslen(v28);
  if ( v29 >= 0xFFFE )
  {
    LOWORD(v29) = -4;
  }
  if ( (_WORD)v29 )
  {
    v30 = a2->Length + (unsigned __int16)v29;
    if ( v30 + 2 <= (unsigned int)a2->MaximumLength )
    {
LABEL_42:
      memmove((char *)a2->Buffer + a2->Length, v28, (unsigned __int16)v29);
      a2->Length += v29;
      a2->Buffer[(unsigned __int64)a2->Length >> 1] = 0;
      goto LABEL_43;
    }
    if ( (unsigned int)(v30 + 2) > 0xFFFE )
    {
      goto LABEL_43;
    }
    v69 = v30 + 65;
    v70 = a2->Buffer;
    v71 = v69 & 0xFFFFFFC0;
    if ( v71 > 0xFFFE )
    {
      v71 = 65534;
    }
    if ( v70 != (unsigned __int16 *)&a2[1] )
    {
      Atom = (wchar_t *)NtdllpReallocateStringRoutine(v71, v70);
      if ( !Atom )
      {
        goto LABEL_43;
      }
LABEL_159:
      a2->MaximumLength = v71;
      a2->Buffer = Atom;
      goto LABEL_42;
    }
    Atom = (wchar_t *)RtlpAllocateAtom(v71);
    if ( Atom )
    {
      if ( a2->Length )
      {
        memmove(Atom, a2->Buffer, a2->Length);
      }
      goto LABEL_159;
    }
  }
LABEL_43:
  v31 = a2->Length;
  if ( v31 + 22 <= (unsigned int)a2->MaximumLength )
  {
LABEL_44:
    v32 = a2->Length;
    v33 = a2->Buffer;
    *(_OWORD *)((char *)v33 + v32) = *(_OWORD *)SlashSystem32SlashString.Buffer;
    *(_DWORD *)((char *)v33 + v32 + 16) = *((_DWORD *)SlashSystem32SlashString.Buffer + 4);
    a2->Length += 20;
    a2->Buffer[(unsigned __int64)a2->Length >> 1] = 0;
    goto LABEL_45;
  }
  if ( (unsigned int)(v31 + 22) <= 0xFFFE )
  {
    v73 = v31 + 85;
    v74 = a2->Buffer;
    v75 = v73 & 0xFFFFFFC0;
    if ( v75 > 0xFFFE )
    {
      v75 = 65534;
    }
    if ( v74 == (unsigned __int16 *)&a2[1] )
    {
      v81 = RtlpAllocateAtom(v75);
      if ( v81 )
      {
        if ( a2->Length )
        {
          memmove(v81, a2->Buffer, a2->Length);
        }
        a2->Buffer = (wchar_t *)v81;
        a2->MaximumLength = v75;
        goto LABEL_44;
      }
    }
    else
    {
      v76 = (wchar_t *)NtdllpReallocateStringRoutine(v75, v74);
      if ( v76 )
      {
        a2->Buffer = v76;
        a2->MaximumLength = v75;
        goto LABEL_44;
      }
    }
  }
LABEL_45:
  v34 = a2->Length + v20;
  if ( v34 + 2 > (unsigned int)a2->MaximumLength )
  {
    if ( (unsigned int)(v34 + 2) > 0xFFFE )
    {
      appended = -1073741562;
      goto LABEL_64;
    }
    v77 = v34 + 65;
    v78 = a2->Buffer;
    v79 = v77 & 0xFFFFFFC0;
    if ( v79 > 0xFFFE )
    {
      v79 = 65534;
    }
    if ( v78 == (unsigned __int16 *)&a2[1] )
    {
      v80 = RtlpAllocateAtom(v79);
      if ( !v80 )
      {
        goto LABEL_148;
      }
      if ( a2->Length )
      {
        memmove(v80, a2->Buffer, a2->Length);
      }
    }
    else
    {
      v80 = NtdllpReallocateStringRoutine(v79, v78);
      if ( !v80 )
      {
LABEL_148:
        appended = -1073741801;
        goto LABEL_64;
      }
    }
    a2->Buffer = (wchar_t *)v80;
    a2->MaximumLength = v79;
  }
  memmove((char *)a2->Buffer + a2->Length, Src[1], v20);
  a2->Length += v20;
  appended = 0;
  a2->Buffer[(unsigned __int64)a2->Length >> 1] = 0;
  ProcessParameters = v90->ProcessParameters;
  if ( ProcessParameters && (ProcessParameters->Flags & 0x1000) != 0 )
  {
    v41 = 1;
    v42 = a2;
  }
  else
  {
    v41 = 0;
    v42 = a2;
  }
LABEL_63:
  if ( !v41 || LdrpIsSecureProcess )
  {
    goto LABEL_64;
  }
  v57 = RtlDosApplyFileIsolationRedirection_Ustr(
          1u,
          v42,
          &LdrpDefaultExtension,
          0LL,
          &DynamicString,
          0LL,
          0LL,
          0LL,
          0LL);
  if ( v57 >= 0 )
  {
    v89 = 1;
    v58 = a2 + 1;
    Src[0] = 0LL;
    v88 = 0;
    v90 = 0LL;
    while ( 1 )
    {
      FullPathName_Ustr = (unsigned int)RtlGetFullPathName_Ustr(
                                          (__m128i *)&DynamicString,
                                          a2->MaximumLength,
                                          a2->Buffer,
                                          Src,
                                          &v88,
                                          (ULONG_PTR)&v90);
      if ( v88
        || (unsigned int)(FullPathName_Ustr - 1) > 0xFFFD
        || (_DWORD)v90 == 5 && (HIDWORD(v90) & LdrpIllegalCWDDevices) != 0 )
      {
        break;
      }
      if ( (unsigned int)FullPathName_Ustr < a2->MaximumLength )
      {
        a2->Length = FullPathName_Ustr;
        break;
      }
      v63 = (wchar_t *)RtlpAllocateAtom(FullPathName_Ustr);
      if ( !v63 )
      {
        break;
      }
      v64 = (UNICODE_STRING *)a2->Buffer;
      if ( v58 != v64 )
      {
        RtlpSysVolFree(v64);
      }
      v58->Length = 0;
      a2->Buffer = v63;
      a2->Length = 0;
      a2->MaximumLength = FullPathName_Ustr;
      *v63 = 0;
    }
    if ( DynamicString.Buffer )
    {
      RtlpSysVolFree(DynamicString.Buffer);
    }
    v43 = v89;
    goto LABEL_104;
  }
  v43 = 0;
  if ( v57 != STATUS_SXS_KEY_NOT_FOUND )
  {
LABEL_104:
    appended = v57;
  }
LABEL_65:
  if ( appended < 0 )
  {
    goto LABEL_87;
  }
  v5 = a4;
LABEL_67:
  if ( a2->Length )
  {
    v60 = "SxS";
    if ( !v43 )
    {
      v60 = "API set";
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrutil.c",
      2801LL,
      "LdrpPreprocessDllName",
      2,
      "DLL %wZ was redirected to %wZ by %s\n",
      v7,
      a2,
      v60);
    v61 = *v5;
    *v5 |= 0x200u;
    if ( v43 )
    {
      *v5 = v61 | 0x204;
    }
    v45 = a2;
    goto LABEL_78;
  }
  v44 = (unsigned __int64)v7->Buffer;
  v45 = v7;
  v46 = (_WORD *)(v44 + v7->Length);
  do
  {
    if ( (unsigned __int64)--v46 < v44 )
    {
      *v5 |= 0x20u;
      appended = 0;
      v47 = v7->Length;
      if ( !(_WORD)v47 )
      {
        goto LABEL_78;
      }
      v48 = a2->Length + v47;
      if ( v48 + 2 <= (unsigned int)a2->MaximumLength )
      {
        goto LABEL_77;
      }
      if ( (unsigned int)(v48 + 2) <= 0xFFFE )
      {
        v65 = v48 + 65;
        v66 = a2->Buffer;
        v67 = v65 & 0xFFFFFFC0;
        if ( v67 > 0xFFFE )
        {
          v67 = 65534;
        }
        if ( v66 == (unsigned __int16 *)&a2[1] )
        {
          v68 = RtlpAllocateAtom(v67);
          if ( !v68 )
          {
            goto LABEL_130;
          }
          if ( a2->Length )
          {
            memmove(v68, a2->Buffer, a2->Length);
          }
        }
        else
        {
          v68 = NtdllpReallocateStringRoutine(v67, v66);
          if ( !v68 )
          {
LABEL_130:
            appended = -1073741801;
            goto LABEL_78;
          }
        }
        a2->Buffer = (wchar_t *)v68;
        a2->MaximumLength = v67;
LABEL_77:
        appended = 0;
        memmove((char *)a2->Buffer + a2->Length, v7->Buffer, v7->Length);
        a2->Length += v7->Length;
        a2->Buffer[(unsigned __int64)a2->Length >> 1] = 0;
        goto LABEL_78;
      }
      appended = -1073741562;
LABEL_78:
      if ( appended >= 0 )
      {
        goto LABEL_79;
      }
      goto LABEL_87;
    }
  }
  while ( *v46 != 92 && *v46 != 47 );
  if ( (unsigned int)RtlDetermineDosPathNameType_Ustr(&v7->Length, v44, 65534LL) == 5 )
  {
    appended = LdrpAppendUnicodeStringToFilenameBuffer(&a2->Length, &v7->Length);
    goto LABEL_78;
  }
  appended = LdrpGetFullPath((__m128i *)v7, (__int64)a2);
  if ( appended < 0 )
  {
    goto LABEL_87;
  }
  *v5 |= 0x600u;
LABEL_79:
  v49 = (unsigned __int64)v45->Buffer;
  v50 = (__int16 *)(v49 + v45->Length);
  do
  {
    if ( (unsigned __int64)--v50 < v49 )
    {
      break;
    }
    v51 = *v50;
    if ( *v50 == 46 )
    {
      v54 = (unsigned __int64)a2->Buffer;
      v55 = a2->Length;
      for ( i = (_WORD *)(v54 + v55 - 2); (unsigned __int64)i >= v54; a2->Length = v55 )
      {
        if ( *i != 46 )
        {
          break;
        }
        LOWORD(v55) = v55 - 2;
        --i;
      }
      i[1] = 0;
      return (unsigned int)appended;
    }
  }
  while ( v51 != 47 && v51 != 92 );
  v52 = a2->Length;
  if ( v52 + 10 > (unsigned int)a2->MaximumLength )
  {
    if ( (unsigned int)(v52 + 10) > 0xFFFE )
    {
      appended = -1073741562;
      goto LABEL_86;
    }
    v83 = v52 + 73;
    v84 = a2->Buffer;
    v85 = v83 & 0xFFFFFFC0;
    if ( v85 > 0xFFFE )
    {
      v85 = 65534;
    }
    if ( v84 == (unsigned __int16 *)&a2[1] )
    {
      v86 = RtlpAllocateAtom(v85);
      if ( !v86 )
      {
        goto LABEL_190;
      }
      if ( a2->Length )
      {
        memmove(v86, a2->Buffer, a2->Length);
      }
    }
    else
    {
      v86 = NtdllpReallocateStringRoutine(v85, v84);
      if ( !v86 )
      {
LABEL_190:
        appended = -1073741801;
        goto LABEL_86;
      }
    }
    a2->Buffer = (wchar_t *)v86;
    a2->MaximumLength = v85;
  }
  appended = 0;
  *(_QWORD *)((char *)a2->Buffer + a2->Length) = *(_QWORD *)LdrpDefaultExtension.Buffer;
  a2->Length += 8;
  a2->Buffer[(unsigned __int64)a2->Length >> 1] = 0;
LABEL_86:
  if ( appended >= 0 )
  {
    return (unsigned int)appended;
  }
LABEL_87:
  LODWORD(NewFlags) = appended;
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrutil.c",
    2862LL,
    "LdrpPreprocessDllName",
    0,
    "LdrpPreprocessDllName for DLL %wZ failed with status 0x%08lx\n",
    v7,
    NewFlags);
  return (unsigned int)appended;
}
