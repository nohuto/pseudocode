/*
 * XREFs of sxsisol_SearchActCtxForDllName
 * Callers:
 *     RtlDosApplyFileIsolationRedirection_Ustr
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memmove
 *     RtlAssert
 *     RtlCaptureStackBackTrace
 *     RtlFindActivationContextSectionString
 *     RtlFindCharInUnicodeString
 *     RtlGetAssemblyStorageRoot
 *     RtlpEnsureBufferSize
 *     RtlpFreeActivationContext
 *     RtlpMoveActCtxToFreeList
 *     RtlpSysVolFree
 *     sxsisol_ExpandEnvironmentStrings_UEx
 */

__int64 __fastcall sxsisol_SearchActCtxForDllName(
        UNICODE_STRING *a1,
        char a2,
        __int64 *a3,
        _DWORD *a4,
        unsigned __int16 *a5)
{
  volatile signed __int32 *hActCtx; // rdi
  UNICODE_STRING v9; // xmm0
  NTSTATUS ActivationContextSectionString; // eax
  int v11; // ebx
  __int16 *v12; // rdx
  signed __int32 v13; // eax
  int v14; // esi
  _DWORD *lpData; // r15
  ULONG ulSectionTotalLength; // r13d
  unsigned __int64 v18; // rdx
  unsigned int v19; // r8d
  int v20; // eax
  int v21; // edx
  int v22; // ecx
  int AssemblyStorageRoot; // eax
  __int64 v24; // rdx
  char *v25; // r10
  __int64 v26; // rcx
  int v27; // eax
  const void **v28; // rdx
  SIZE_T v29; // r8
  _QWORD *v30; // rbx
  SIZE_T v31; // r8
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  unsigned __int16 v34; // dx
  _WORD *v35; // rcx
  unsigned __int16 v36; // dx
  __int64 i; // rax
  int v38; // eax
  unsigned __int16 v39; // dx
  bool v40; // cf
  unsigned __int16 v41; // r14
  SIZE_T v42; // r8
  __int64 v43; // rcx
  size_t v44; // r8
  void *v45; // rdx
  unsigned __int64 v46; // rax
  unsigned __int16 v47; // r14
  unsigned __int64 v48; // rdx
  __int64 Length; // rdx
  SIZE_T v50; // r8
  __int64 *v51; // rbx
  NTSTATUS CharInUnicodeString; // eax
  const CHAR *v53; // r9
  ULONG v54; // r8d
  SIZE_T v55; // r8
  unsigned int v56; // eax
  __int64 v57; // rcx
  void *v58; // r8
  char *v59; // rdx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rdx
  unsigned int v62; // r8d
  int v63; // r9d
  __int64 v64; // rcx
  unsigned __int64 v65; // rax
  __int64 v66; // rcx
  unsigned __int64 v67; // rdx
  PACTCTX_SECTION_KEYED_DATA ReturnedData; // [rsp+20h] [rbp-E0h]
  USHORT NonInclusivePrefixLength[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v70; // [rsp+34h] [rbp-CCh]
  _WORD *v71; // [rsp+38h] [rbp-C8h] BYREF
  void *Src; // [rsp+40h] [rbp-C0h]
  unsigned int v73; // [rsp+48h] [rbp-B8h]
  size_t Size; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING StringToFind; // [rsp+58h] [rbp-A8h] BYREF
  tagACTCTX_SECTION_KEYED_DATA v76; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v77; // [rsp+E0h] [rbp-20h] BYREF
  PVOID BaseAddress; // [rsp+F0h] [rbp-10h]
  __int16 *v79; // [rsp+F8h] [rbp-8h]
  __int64 v80; // [rsp+100h] [rbp+0h]
  __int64 v81; // [rsp+108h] [rbp+8h]
  __int16 v82; // [rsp+110h] [rbp+10h] BYREF
  int v83; // [rsp+112h] [rbp+12h]
  __int16 v84; // [rsp+116h] [rbp+16h]

  BaseAddress = &v82;
  v76.cbSize = 112;
  *(_QWORD *)&v77.Length = 0x20000LL;
  v79 = &v82;
  v83 = 0;
  v84 = 0;
  memset(&v76.ulDataFormatVersion, 0, 108);
  v77.Buffer = (wchar_t *)&v82;
  hActCtx = 0LL;
  v71 = 0LL;
  v80 = 2LL;
  v9 = *a1;
  v81 = 2LL;
  v82 = 0;
  StringToFind = v9;
  ActivationContextSectionString = RtlFindActivationContextSectionString(3u, 0LL, 2u, &StringToFind, &v76);
  v11 = ActivationContextSectionString;
  if ( ActivationContextSectionString < 0 )
  {
    if ( ActivationContextSectionString == STATUS_SXS_SECTION_NOT_FOUND )
    {
      v11 = -1072365560;
    }
    goto LABEL_4;
  }
  if ( a2 )
  {
    v11 = 0;
    goto LABEL_4;
  }
  hActCtx = (volatile signed __int32 *)v76.hActCtx;
  if ( v76.ulLength < 0x14 || v76.ulDataFormatVersion != 1 )
  {
    v11 = -1072365565;
    goto LABEL_4;
  }
  lpData = v76.lpData;
  ulSectionTotalLength = v76.ulSectionTotalLength;
  v18 = *((unsigned int *)v76.lpData + 4);
  if ( (unsigned int)v18 > v76.ulSectionTotalLength
    || (v19 = *((_DWORD *)v76.lpData + 3), v19 > 0x1FFFFFFF)
    || v18 > 0xFFFFFFFF - 8 * (unsigned __int64)v19
    || (unsigned int)v18 + 8 * v19 > v76.ulSectionTotalLength )
  {
LABEL_86:
    v11 = -1072365565;
    goto LABEL_4;
  }
  v20 = *((_DWORD *)v76.lpData + 1);
  if ( (v20 & 2) == 0 )
  {
    goto LABEL_34;
  }
  *(_DWORD *)NonInclusivePrefixLength = 0;
  if ( (v20 & 4) != 0 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "[%x.%x] SXS: %s - Relative redirection plus env var expansion.\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      LODWORD(NtCurrentTeb()->ClientId.UniqueThread),
      "sxsisol_SearchActCtxForDllName");
    goto LABEL_86;
  }
  v21 = 0;
  if ( (v76.ulFlags & 1) != 0 )
  {
    if ( (v76.ulFlags & 2) != 0 )
    {
      v53 = "!(askd.Flags & ACTIVATION_CONTEXT_SECTION_KEYED_DATA_FLAG_FOUND_IN_SYSTEM_DEFAULT)";
      v54 = 1050;
      goto LABEL_73;
    }
    v21 = 1;
  }
  v22 = v21 | 2;
  if ( (v76.ulFlags & 2) == 0 )
  {
    v22 = v21;
  }
  AssemblyStorageRoot = RtlGetAssemblyStorageRoot(
                          v22,
                          v76.hActCtx,
                          v76.ulAssemblyRosterIndex,
                          &v71,
                          &ReturnedData->cbSize,
                          NonInclusivePrefixLength);
  v11 = AssemblyStorageRoot;
  if ( AssemblyStorageRoot >= 0 )
  {
LABEL_34:
    v24 = 0LL;
    v25 = (char *)v76.lpSectionBase + (unsigned int)lpData[4];
    *a3 = 0LL;
    v26 = 0LL;
    v27 = lpData[3];
    Size = (size_t)v25;
    *(_DWORD *)NonInclusivePrefixLength = v27;
    while ( (_DWORD)v24 != v27 )
    {
      v62 = *(_DWORD *)&v25[8 * v24 + 4];
      if ( v62 > ulSectionTotalLength )
      {
        goto LABEL_86;
      }
      v63 = *(_DWORD *)&v25[8 * v24];
      if ( v62 > ~v63 || v62 + v63 > ulSectionTotalLength )
      {
        goto LABEL_86;
      }
      v26 += (unsigned __int16)v63;
      v27 = *(_DWORD *)NonInclusivePrefixLength;
      *a3 = v26;
      v24 = (unsigned int)(v24 + 1);
    }
    v28 = (const void **)v71;
    if ( v71 )
    {
      v26 += (unsigned __int16)*v71;
      *a3 = v26;
    }
    v29 = (unsigned __int16)v26 + 2LL;
    if ( v29 > 0xFFFE )
    {
      goto LABEL_71;
    }
    v30 = a5 + 8;
    if ( a5 == (unsigned __int16 *)-16LL || v29 > *((_QWORD *)a5 + 4) )
    {
      if ( (int)RtlpEnsureBufferSize(0, (__int64)(a5 + 8), v29) < 0 )
      {
LABEL_100:
        v11 = -1073741801;
        goto LABEL_4;
      }
      v28 = (const void **)v71;
    }
    *((_QWORD *)a5 + 1) = *v30;
    a5[1] = a5[16];
    if ( v28 )
    {
      *a5 = 0;
      v31 = *(unsigned __int16 *)v28 + 2LL;
      if ( v31 > 0xFFFE )
      {
        goto LABEL_71;
      }
      if ( v31 > *((_QWORD *)a5 + 4) )
      {
        if ( (int)RtlpEnsureBufferSize(0, (__int64)(a5 + 8), v31) < 0 )
        {
          v11 = -1073741801;
          goto LABEL_4;
        }
        v28 = (const void **)v71;
      }
      v32 = *v30;
      v33 = *a5;
      *((_QWORD *)a5 + 1) = *v30;
      memmove((void *)(v32 + 2 * (v33 >> 1)), v28[1], *(unsigned __int16 *)v28);
      v34 = *a5;
      v35 = v71;
      a5[1] = *v71 + *a5 + 2;
      v36 = *v35 + v34;
      v26 = *((_QWORD *)a5 + 1);
      *a5 = v36;
      *(_WORD *)(v26 + 2 * ((unsigned __int64)v36 >> 1)) = 0;
    }
    for ( i = 0LL; ; i = (unsigned int)(v70 + 1) )
    {
      v70 = i;
      if ( (_DWORD)i == *(_DWORD *)NonInclusivePrefixLength )
      {
        break;
      }
      v55 = *(unsigned __int16 *)(Size + 8 * i) + *a5 + 2LL;
      Src = (void *)*(unsigned __int16 *)(Size + 8 * i);
      if ( v55 > 0xFFFE )
      {
        goto LABEL_71;
      }
      v56 = *(_DWORD *)(Size + 8 * i + 4);
      v73 = v56;
      if ( v55 > *((_QWORD *)a5 + 4) )
      {
        if ( (int)RtlpEnsureBufferSize(0, (__int64)(a5 + 8), v55) < 0 )
        {
          goto LABEL_100;
        }
        v56 = v73;
      }
      v57 = *v30;
      v58 = Src;
      v59 = (char *)v76.lpSectionBase + v56;
      v60 = (unsigned __int64)*a5 >> 1;
      *((_QWORD *)a5 + 1) = *v30;
      memmove((void *)(v57 + 2 * v60), v59, (size_t)v58);
      v26 = *((_QWORD *)a5 + 1);
      v61 = (unsigned __int16)(*a5 + (_WORD)Src);
      *a5 = v61;
      a5[1] = v61 + 2;
      *(_WORD *)(v26 + 2 * (v61 >> 1)) = 0;
    }
    v38 = lpData[1];
    if ( (v38 & 1) != 0 )
    {
LABEL_57:
      if ( (lpData[1] & 4) == 0 )
      {
LABEL_58:
        if ( a4 )
        {
          *a4 |= 2u;
        }
        v11 = 0;
        goto LABEL_4;
      }
      v11 = sxsisol_ExpandEnvironmentStrings_UEx(v26, (const UNICODE_STRING *)a5, &v77);
      if ( v11 < 0 )
      {
        goto LABEL_4;
      }
      Length = v77.Length;
      *a5 = 0;
      v50 = Length + 2;
      if ( (unsigned __int64)(Length + 2) <= 0xFFFE )
      {
        v51 = (__int64 *)(a5 + 8);
        if ( v50 > *((_QWORD *)a5 + 4) )
        {
          if ( (int)RtlpEnsureBufferSize(0, (__int64)(a5 + 8), v50) < 0 )
          {
            v11 = -1073741801;
            goto LABEL_4;
          }
          LOWORD(Length) = v77.Length;
        }
        v64 = *v51;
        v65 = (unsigned __int64)*a5 >> 1;
        *((_QWORD *)a5 + 1) = *v51;
        memmove((void *)(v64 + 2 * v65), v77.Buffer, (unsigned __int16)Length);
        v66 = *((_QWORD *)a5 + 1);
        v67 = (unsigned __int16)(*a5 + v77.Length);
        *a5 = v67;
        a5[1] = v67 + 2;
        *(_WORD *)(v66 + 2 * (v67 >> 1)) = 0;
        goto LABEL_58;
      }
LABEL_71:
      v11 = -1073741562;
      goto LABEL_4;
    }
    if ( (v38 & 8) == 0 )
    {
      v39 = StringToFind.Length;
      Src = StringToFind.Buffer;
      goto LABEL_52;
    }
    NonInclusivePrefixLength[0] = 0;
    CharInUnicodeString = RtlFindCharInUnicodeString(
                            1u,
                            &StringToFind,
                            &RtlDosPathSeperatorsString,
                            NonInclusivePrefixLength);
    v11 = CharInUnicodeString;
    if ( CharInUnicodeString >= 0 )
    {
      v30 = a5 + 8;
      v39 = -2 - NonInclusivePrefixLength[0] + StringToFind.Length;
      Src = &StringToFind.Buffer[((unsigned __int64)NonInclusivePrefixLength[0] >> 1) + 1];
LABEL_52:
      *a3 += v39;
      v40 = (unsigned __int64)*a3 < 0xFFFF;
      NonInclusivePrefixLength[0] = v39;
      Size = v39;
      if ( !v40 )
      {
        goto LABEL_71;
      }
      v41 = v39;
      v42 = v39 + (unsigned int)*a5 + 2LL;
      if ( v42 > 0xFFFE )
      {
        goto LABEL_71;
      }
      if ( v42 > *((_QWORD *)a5 + 4) && (int)RtlpEnsureBufferSize(0, (__int64)v30, v42) < 0 )
      {
        v11 = -1073741801;
        goto LABEL_4;
      }
      v43 = *v30;
      v44 = Size;
      v45 = Src;
      v46 = (unsigned __int64)*a5 >> 1;
      *((_QWORD *)a5 + 1) = *v30;
      memmove((void *)(v43 + 2 * v46), v45, v44);
      v26 = *((_QWORD *)a5 + 1);
      v47 = *a5 + v41 + 2;
      v48 = (unsigned __int16)(NonInclusivePrefixLength[0] + *a5);
      *a5 = v48;
      a5[1] = v47;
      *(_WORD *)(v26 + 2 * (v48 >> 1)) = 0;
      goto LABEL_57;
    }
    if ( CharInUnicodeString != STATUS_NOT_FOUND )
    {
      goto LABEL_4;
    }
    v53 = "Status != STATUS_NOT_FOUND";
    v54 = 1142;
LABEL_73:
    RtlAssert("Internal error check failed", "minkernel\\ntdll\\sxsisol.cpp", v54, v53);
    v11 = -1073741595;
    goto LABEL_4;
  }
  if ( AssemblyStorageRoot == -1073741536 && *(int *)NonInclusivePrefixLength < 0 )
  {
    v11 = *(_DWORD *)NonInclusivePrefixLength;
  }
LABEL_4:
  v12 = v79;
  if ( BaseAddress )
  {
    if ( BaseAddress != v79 )
    {
      RtlpSysVolFree(BaseAddress);
      v12 = v79;
    }
    v80 = v81;
    BaseAddress = v12;
  }
  v77.Buffer = (wchar_t *)v12;
  if ( v12 )
  {
    *v12 = 0;
  }
  v77.MaximumLength = v81;
  v77.Length = 0;
  if ( hActCtx
    && (((unsigned __int64)hActCtx - 1) | 7) != 0xFFFFFFFFFFFFFFFFuLL
    && (unsigned int)(*hActCtx - 1) <= 0x7FFFFFFD )
  {
    while ( 1 )
    {
      v13 = *hActCtx;
      if ( *hActCtx == 0x7FFFFFFF )
      {
        break;
      }
      v14 = v13 - 1;
      if ( v13 == _InterlockedCompareExchange(hActCtx, v13 - 1, v13) )
      {
        goto LABEL_15;
      }
    }
    v14 = 0x7FFFFFFF;
LABEL_15:
    if ( g_SxsTrackReleaseStacks )
    {
      RtlCaptureStackBackTrace(
        1u,
        4u,
        (PVOID *)((char *)hActCtx
                + ((32LL * (((unsigned __int8)_InterlockedExchangeAdd(hActCtx + 96, 1u) + 1) & 3)) | 0x188)),
        0LL);
    }
    if ( !v14 )
    {
      if ( g_SxsKeepActivationContextsAlive )
      {
        RtlpMoveActCtxToFreeList((__int64)hActCtx);
      }
      else
      {
        RtlpFreeActivationContext((__int64)hActCtx);
      }
    }
  }
  return (unsigned int)v11;
}
