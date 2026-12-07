/*
 * XREFs of RtlGetFileMUIPath
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     LdrpCalcAllocSize
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     RtlGetFullPathName_U
 *     RtlGetThreadPreferredUILanguages
 *     RtlIntegerToUnicode
 *     RtlLCIDToCultureName
 *     RtlpCreateProcessRegistryInfo
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpGetMUIRedirectedFilePath
 *     RtlpMUIEnumerateFolder
 *     RtlpMUIGetAllInstalledLang
 *     RtlUnicodeStringToInteger
 *     wcslen
 */

NTSTATUS RtlGetFileMUIPath(
        ULONG Flags,
        PCWSTR FilePath,
        PCWSTR Language,
        PULONG LanguageLength,
        PWSTR FileMUIPath,
        PULONG FileMUIPathLength,
        PULONGLONG Enumerator)
{
  char *v8; // rdi
  char *v9; // r15
  char *v10; // r13
  NTSTATUS result; // eax
  NTSTATUS v12; // ebx
  WCHAR *Heap_0; // rax
  WCHAR *v14; // r14
  ULONGLONG v15; // r11
  int v16; // esi
  SIZE_T v17; // rax
  char *v18; // rax
  NTSTATUS ThreadPreferredUILanguages; // eax
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // rax
  wchar_t *v22; // rbx
  char v23; // si
  size_t v24; // rax
  int MUIRedirectedFilePath; // eax
  __int64 v26; // rax
  bool v27; // zf
  wchar_t *v28; // rsi
  ULONG v29; // ecx
  wchar_t *v30; // rax
  PVOID v31; // r8
  wchar_t *v32; // rbx
  char v33; // si
  char *v34; // r10
  ULONGLONG v35; // r9
  ULONGLONG v36; // rax
  __int64 v37; // rcx
  char *v38; // rdx
  SIZE_T v39; // rax
  WCHAR *v40; // rax
  size_t v41; // rax
  BOOLEAN v42; // al
  size_t v43; // rax
  PVOID v44; // rax
  PVOID v45; // rcx
  unsigned __int64 v46; // rdx
  void *v47; // r12
  wchar_t *Buffer; // r15
  char v49; // di
  __int64 v50; // rax
  wchar_t *v51; // r9
  char v52; // si
  int *v53; // r8
  unsigned __int64 Length; // rbx
  wchar_t *v55; // rdx
  char v56; // al
  __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  wchar_t *v59; // rbx
  __int64 v60; // rax
  char v61; // si
  size_t v62; // rax
  int v63; // eax
  __int64 v64; // rax
  __int64 v65; // rax
  size_t v66; // rax
  int v67; // eax
  char v68; // bl
  size_t v69; // rax
  unsigned __int64 v70; // rax
  int v71; // r8d
  int v72; // ecx
  char v73; // [rsp+40h] [rbp-C0h]
  bool v74; // [rsp+41h] [rbp-BFh]
  ULONG ReturnLength[2]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID BaseAddress[2]; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v77; // [rsp+60h] [rbp-A0h] BYREF
  ULONG NumberOfLanguages; // [rsp+70h] [rbp-90h] BYREF
  DWORD Lcid[2]; // [rsp+78h] [rbp-88h] BYREF
  PVOID v80; // [rsp+80h] [rbp-80h] BYREF
  wchar_t *String; // [rsp+88h] [rbp-78h]
  ULONGLONG v82; // [rsp+90h] [rbp-70h]
  PULONG v83; // [rsp+98h] [rbp-68h]
  UNICODE_STRING v84; // [rsp+A0h] [rbp-60h] BYREF
  DWORD v85; // [rsp+B0h] [rbp-50h] BYREF
  char *v86; // [rsp+B8h] [rbp-48h] BYREF
  PWSTR FilePart; // [rsp+C0h] [rbp-40h] BYREF
  PWSTR v88; // [rsp+C8h] [rbp-38h]
  __int64 v89; // [rsp+D0h] [rbp-30h] BYREF
  PULONG v90; // [rsp+D8h] [rbp-28h]
  char *v91; // [rsp+E0h] [rbp-20h]
  __int64 v92; // [rsp+E8h] [rbp-18h]
  char *v93; // [rsp+F0h] [rbp-10h]
  __int64 v94; // [rsp+F8h] [rbp-8h] BYREF
  PULONGLONG v95; // [rsp+100h] [rbp+0h]
  wchar_t v96[4]; // [rsp+108h] [rbp+8h] BYREF
  __int16 v97; // [rsp+110h] [rbp+10h]

  v88 = FileMUIPath;
  v8 = (char *)Flags;
  v90 = FileMUIPathLength;
  v9 = 0LL;
  v83 = LanguageLength;
  String = (wchar_t *)Language;
  v95 = Enumerator;
  v10 = 0LL;
  v73 = (Flags & 0x400) != 0;
  *(_QWORD *)ReturnLength = 0LL;
  BaseAddress[0] = 0LL;
  v94 = 0LL;
  *(_QWORD *)&v84.Length = 0LL;
  v85 = 0;
  *(_QWORD *)v96 = 0LL;
  v97 = 0;
  v91 = 0LL;
  v86 = 0LL;
  v80 = 0LL;
  NumberOfLanguages = 0;
  Lcid[0] = 0;
  FilePart = 0LL;
  v89 = 0LL;
  v77 = 0LL;
  if ( !FilePath || !Enumerator )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpCreateProcessRegistryInfo(&v89);
  v12 = result;
  if ( result >= 0 )
  {
    Heap_0 = (WCHAR *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x20AuLL);
    v14 = Heap_0;
    if ( !Heap_0 )
    {
      return STATUS_NO_MEMORY;
    }
    if ( RtlGetFullPathName_U(FilePath, 0x208u, Heap_0, &FilePart) - 1 > 0x206
      || !FilePart
      || FilePart <= v14
      || FilePart >= v14 + 260 )
    {
      goto LABEL_11;
    }
    *(FilePart - 1) = 0;
    v15 = *Enumerator;
    if ( *Enumerator )
    {
      v20 = *(_QWORD *)ReturnLength;
      v34 = 0LL;
      v35 = *Enumerator & 0xF;
      v36 = v15 >> 4;
      v92 = v35;
      v37 = 0LL;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v93 = v34;
            v38 = (char *)(v36 & 0xFFF);
            v36 >>= 12;
            LOWORD(v35) = (unsigned __int16)v38 ^ v35;
            v8 = v34;
            if ( v37 )
            {
              break;
            }
            v34 = v38;
            v37 = 1LL;
          }
          if ( v37 != 2 )
          {
            break;
          }
          v20 = (unsigned int)v38;
          *(_QWORD *)ReturnLength = v38;
          v37 = 3LL;
        }
        if ( v37 == 3 )
        {
          break;
        }
        if ( (unsigned __int64)++v37 >= 4 )
        {
          goto LABEL_88;
        }
      }
      v10 = v38;
LABEL_88:
      if ( (v36 & 0xFFF) != (v35 & 0xFFF) )
      {
        v12 = STATUS_INVALID_PARAMETER_MIX;
        goto LABEL_40;
      }
      if ( (unsigned __int64)v10 > v20 )
      {
        v12 = STATUS_NO_MORE_FILES;
        goto LABEL_40;
      }
      if ( ((unsigned __int8)v34 & 0x20) != 0 )
      {
        v16 = 2;
      }
      else
      {
        v16 = ((unsigned __int8)v34 & 0x40 | 0x20u) >> 5;
      }
      v74 = ((unsigned __int8)v34 & 4) == 0;
      LOBYTE(v15) = v15 & 1;
      v82 = v15;
LABEL_26:
      BaseAddress[0] = 0LL;
      if ( v16 == 1 )
      {
        if ( !v9 )
        {
          ReturnLength[0] = 0;
          RtlGetThreadPreferredUILanguages(0x30u, &NumberOfLanguages, 0LL, ReturnLength);
          if ( !ReturnLength[0] )
          {
            goto LABEL_74;
          }
          v39 = LdrpCalcAllocSize(ReturnLength[0], 2uLL);
          if ( !v39 )
          {
            v10 = (char *)v80;
            v12 = STATUS_INTEGER_OVERFLOW;
LABEL_38:
            if ( v10 )
            {
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
            }
            goto LABEL_40;
          }
          v40 = (WCHAR *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v39);
          v9 = (char *)v40;
          if ( !v40 || RtlGetThreadPreferredUILanguages(0x30u, &NumberOfLanguages, v40, ReturnLength) < 0 )
          {
LABEL_74:
            v10 = (char *)v20;
          }
        }
        v21 = 0LL;
        v22 = (wchar_t *)v9;
        if ( v10 )
        {
          do
          {
            if ( !v22 )
            {
              break;
            }
            if ( !*v22 )
            {
              break;
            }
            ++v21;
            v57 = -1LL;
            do
            {
              v27 = v22[++v57] == 0;
            }
            while ( !v27 );
            v22 += v57 + 1;
          }
          while ( v21 < (unsigned __int64)v10 );
        }
        v23 = v82;
        *(_QWORD *)Lcid = v77.Buffer;
        while ( (unsigned __int64)v10 < v20 )
        {
          if ( !*v22 )
          {
            goto LABEL_109;
          }
          *(_DWORD *)(&v77.MaximumLength + 1) = 0;
          *(_QWORD *)Lcid = v22;
          v77.Buffer = v22;
          v24 = 2 * wcslen(v22);
          if ( v24 >= 0xFFFE )
          {
            LOWORD(v24) = -4;
          }
          v77.Length = v24;
          v77.MaximumLength = v24 + 2;
          v84 = v77;
          MUIRedirectedFilePath = RtlpGetMUIRedirectedFilePath(&v84, v14, FilePart, v90, v23, v73, v88);
          if ( (int)(MUIRedirectedFilePath + 0x80000000) < 0 || MUIRedirectedFilePath == -1073741789 )
          {
            goto LABEL_109;
          }
          ++v10;
          v26 = -1LL;
          do
          {
            v27 = v22[++v26] == 0;
          }
          while ( !v27 );
          v22 += v26 + 1;
        }
        goto LABEL_31;
      }
      if ( v16 == 2 )
      {
        if ( !v9 )
        {
          RtlpMUIGetAllInstalledLang(v89, &v86, &v94);
          v9 = v86;
        }
        v58 = 0LL;
        v59 = (wchar_t *)v9;
        if ( v10 )
        {
          do
          {
            if ( !v59 )
            {
              break;
            }
            if ( !*v59 )
            {
              break;
            }
            ++v58;
            v60 = -1LL;
            do
            {
              v27 = v59[++v60] == 0;
            }
            while ( !v27 );
            v59 += v60 + 1;
          }
          while ( v58 < (unsigned __int64)v10 );
        }
        v61 = v82;
        *(_QWORD *)Lcid = v77.Buffer;
        while ( (unsigned __int64)v10 < v20 )
        {
          if ( !v59 || !*v59 )
          {
            goto LABEL_109;
          }
          *(_DWORD *)(&v77.MaximumLength + 1) = 0;
          *(_QWORD *)Lcid = v59;
          v77.Buffer = v59;
          v62 = 2 * wcslen(v59);
          if ( v62 >= 0xFFFE )
          {
            LOWORD(v62) = -4;
          }
          v77.Length = v62;
          v77.MaximumLength = v62 + 2;
          v84 = v77;
          v63 = RtlpGetMUIRedirectedFilePath(&v84, v14, FilePart, v90, v61, v73, v88);
          if ( (int)(v63 + 0x80000000) < 0 || v63 == -1073741789 )
          {
            goto LABEL_109;
          }
          ++v10;
          v64 = -1LL;
          do
          {
            v27 = v59[++v64] == 0;
          }
          while ( !v27 );
          v59 += v64 + 1;
        }
        goto LABEL_31;
      }
      v28 = (wchar_t *)v80;
      if ( !v80 )
      {
        v56 = RtlpMUIEnumerateFolder(v14, &v84, &v80);
        v28 = (wchar_t *)v80;
        if ( !v56 )
        {
          v10 = (char *)v20;
        }
      }
      if ( v10 )
      {
        goto LABEL_99;
      }
      v29 = *v83;
      if ( !*v83 || !String )
      {
        goto LABEL_99;
      }
      v30 = String;
      while ( *v30 )
      {
        ++v30;
        if ( !--v29 )
        {
          v31 = BaseAddress[0];
          v32 = v28;
          v33 = 0;
          goto LABEL_100;
        }
      }
      if ( v74 )
      {
        v77.Buffer = String;
        v41 = 2 * wcslen(String);
        if ( v41 >= 0xFFFE )
        {
          LOWORD(v41) = -4;
        }
        v77.Length = v41;
        v77.MaximumLength = v41 + 2;
        v42 = RtlCultureNameToLCID(&v77, Lcid);
      }
      else
      {
        *(_DWORD *)(&v84.MaximumLength + 1) = 0;
        v84.Buffer = String;
        v43 = 2 * wcslen(String);
        if ( v43 >= 0xFFFE )
        {
          LOWORD(v43) = -4;
        }
        v84.Length = v43;
        v84.MaximumLength = v43 + 2;
        if ( RtlUnicodeStringToInteger(&v84, 0x10u, Lcid) < 0 )
        {
          goto LABEL_99;
        }
        v44 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
        BaseAddress[0] = v44;
        if ( !v44 )
        {
LABEL_35:
          v10 = (char *)v80;
          goto LABEL_36;
        }
        v77.Buffer = (wchar_t *)v44;
        *(_DWORD *)&v77.Length = 11141120;
        v42 = RtlLCIDToCultureName(Lcid[0], &v77);
      }
      if ( v42 )
      {
        v32 = (wchar_t *)v80;
        v33 = 1;
        v31 = BaseAddress[0];
        goto LABEL_100;
      }
LABEL_99:
      v31 = BaseAddress[0];
      v32 = v28;
      v33 = 0;
      v45 = BaseAddress[0];
      v46 = 0LL;
      if ( v10 )
      {
        do
        {
          v33 = 0;
          BaseAddress[0] = v45;
          v31 = v45;
          if ( !v32 )
          {
            break;
          }
          v27 = *v32 == 0;
          BaseAddress[0] = v45;
          if ( v27 )
          {
            break;
          }
          ++v46;
          v65 = -1LL;
          do
          {
            v27 = v32[++v65] == 0;
          }
          while ( !v27 );
          BaseAddress[0] = v45;
          v32 += v65 + 1;
        }
        while ( v46 < (unsigned __int64)v10 );
      }
LABEL_100:
      v47 = v31;
      if ( (unsigned __int64)v10 >= *(_QWORD *)ReturnLength )
      {
        v20 = *(_QWORD *)ReturnLength;
LABEL_31:
        v12 = STATUS_NO_MORE_FILES;
LABEL_32:
        *v95 = v92 | (((unsigned __int64)(v10 + 1) ^ v20 ^ v92 ^ (unsigned __int64)v8) << 52) ^ 0xCB7000000CB70000uLL | (16 * ((unsigned __int64)v8 | ((v20 | ((_QWORD)(v10 + 1) << 12)) << 24) | 0xCB7000));
LABEL_33:
        if ( BaseAddress[0] )
        {
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress[0]);
        }
        goto LABEL_35;
      }
      Buffer = v77.Buffer;
      v49 = v82;
      *(_QWORD *)Lcid = v77.Buffer;
      do
      {
        if ( !v33 || !wcsicmp(v32, Buffer) )
        {
          *(_QWORD *)&v77.Length = 0LL;
          Buffer = v32;
          v77.Buffer = v32;
          if ( v32 )
          {
            v66 = 2 * wcslen(v32);
            if ( v66 >= 0xFFFE )
            {
              LOWORD(v66) = -4;
            }
            v77.Length = v66;
            v77.MaximumLength = v66 + 2;
          }
          v84 = v77;
          v67 = RtlpGetMUIRedirectedFilePath(&v84, v14, FilePart, v90, v49, v73, v88);
          BaseAddress[0] = v47;
          if ( v67 >= 0 )
          {
            break;
          }
          BaseAddress[0] = v47;
          if ( v67 == -1073741789 )
          {
            break;
          }
        }
        v50 = -1LL;
        do
        {
          v27 = v32[++v50] == 0;
        }
        while ( !v27 );
        BaseAddress[0] = v47;
        v32 += v50 + 1;
        ++v10;
      }
      while ( (unsigned __int64)v10 < *(_QWORD *)ReturnLength );
      v8 = v93;
      v20 = *(_QWORD *)ReturnLength;
      *(_QWORD *)Lcid = Buffer;
      v9 = v91;
LABEL_109:
      if ( (unsigned __int64)v10 >= v20 )
      {
        goto LABEL_31;
      }
      v51 = String;
      v52 = 0;
      v53 = (int *)v83;
      if ( !String && !v83 )
      {
        v55 = String;
        goto LABEL_116;
      }
      if ( !v74 )
      {
        v68 = RtlCultureNameToLCID(&v77, &v85);
        if ( v68 )
        {
          v68 = (int)RtlIntegerToUnicode((unsigned __int16)v85, 0x10u, -4, (char *)v96) >= 0;
        }
        *(_QWORD *)Lcid = v96;
        v69 = wcslen(v96);
        v53 = (int *)v83;
        v70 = 2 * v69;
        if ( v70 >= 0xFFFE )
        {
          LOWORD(v70) = -4;
        }
        v77.Length = v70;
        if ( !v68 )
        {
          goto LABEL_167;
        }
        v51 = String;
      }
      if ( v53 )
      {
        if ( v51 )
        {
          if ( *v53 > (unsigned int)(v77.Length >> 1) )
          {
            Length = v77.Length;
            memmove(v51, *(const void **)Lcid, v77.Length);
            v55 = String;
            v53 = (int *)v83;
            String[Length >> 1] = 0;
LABEL_116:
            if ( v88 && (v55 || !v53) )
            {
              v52 = 1;
            }
            v12 = 0;
            if ( !v52 )
            {
              goto LABEL_33;
            }
            goto LABEL_32;
          }
        }
        else
        {
          *v53 = 85;
        }
      }
LABEL_167:
      v55 = String;
      goto LABEL_116;
    }
    if ( ((unsigned __int8)v8 & 0xC) == 0xC )
    {
LABEL_11:
      v12 = STATUS_INVALID_PARAMETER;
LABEL_40:
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v14);
      return v12;
    }
    if ( ((unsigned __int8)v8 & 0x10) != 0 )
    {
      if ( ((unsigned __int8)v8 & 0x20) != 0 || ((unsigned __int8)v8 & 0x40) != 0 )
      {
        goto LABEL_11;
      }
      v71 = (unsigned __int8)v8 & 0x40;
    }
    else
    {
      v71 = (unsigned __int8)v8 & 0x40;
      v72 = (unsigned __int8)v8 & 0x20;
      if ( ((unsigned __int8)v8 & 0x20) != 0 )
      {
        if ( ((unsigned __int8)v8 & 0x40) != 0 )
        {
          v12 = STATUS_INVALID_PARAMETER;
          goto LABEL_40;
        }
LABEL_180:
        if ( ((unsigned __int16)v8 & 0x300) == 0x300 || ((unsigned __int8)v8 & 0x10) != 0 && v72 && v71 )
        {
          goto LABEL_11;
        }
        v92 = 0LL;
        v93 = v8;
        if ( v72 )
        {
          v16 = 2;
        }
        else
        {
          v16 = ((unsigned __int8)v8 & 0x40 | 0x20u) >> 5;
        }
        v74 = ((unsigned __int8)v8 & 4) == 0;
        if ( ((unsigned __int16)v8 & 0x200) != 0 )
        {
          LOBYTE(v82) = 0;
        }
        else if ( ((unsigned __int16)v8 & 0x100) != 0 || RtlpFileIsWin32WithRCManifest(FilePath) )
        {
          LOBYTE(v82) = 1;
          v92 = 1LL;
        }
        else
        {
          LOBYTE(v82) = 0;
        }
        switch ( v16 )
        {
          case 1:
            ReturnLength[0] = 0;
            RtlGetThreadPreferredUILanguages(0x30u, &NumberOfLanguages, 0LL, ReturnLength);
            if ( !ReturnLength[0] )
            {
              goto LABEL_40;
            }
            v17 = LdrpCalcAllocSize(ReturnLength[0], 2uLL);
            if ( !v17 )
            {
              v12 = STATUS_INTEGER_OVERFLOW;
              goto LABEL_40;
            }
            v18 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v17);
            v91 = v18;
            v9 = v18;
            v86 = v18;
            if ( v18 )
            {
              ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(
                                             0x30u,
                                             &NumberOfLanguages,
                                             (PZZWSTR)v18,
                                             ReturnLength);
              if ( ThreadPreferredUILanguages >= 0 )
              {
                v20 = NumberOfLanguages;
                break;
              }
              v12 = ThreadPreferredUILanguages;
            }
            else
            {
              v12 = STATUS_NO_MEMORY;
            }
LABEL_36:
            if ( v9 )
            {
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v9);
            }
            goto LABEL_38;
          case 2:
            RtlpMUIGetAllInstalledLang(v89, &v86, BaseAddress);
            v9 = v86;
            v20 = (unsigned __int64)BaseAddress[0];
            v91 = v86;
            break;
          case 3:
            RtlpMUIEnumerateFolder(v14, BaseAddress, &v80);
            v20 = (unsigned __int64)BaseAddress[0];
            break;
          default:
            v20 = *(_QWORD *)ReturnLength;
            goto LABEL_25;
        }
        *(_QWORD *)ReturnLength = v20;
LABEL_25:
        v10 = 0LL;
        goto LABEL_26;
      }
    }
    v72 = 0;
    goto LABEL_180;
  }
  return result;
}
