/*
 * XREFs of RtlpDosPathNameToRelativeNtPathName
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 *     LdrAddDllDirectory
 *     LdrpCheckAppDirType
 *     LdrpGetNtPathFromDosPath
 *     LdrpIsReparsePoint
 *     LdrpMapResourceFile
 *     RtlDoesFileExists_UstrEx
 *     RtlDosPathNameToNtPathName_U
 *     RtlDosPathNameToNtPathName_U_WithStatus
 *     RtlDosPathNameToRelativeNtPathName_U
 *     RtlDosPathNameToRelativeNtPathName_U_WithStatus
 *     RtlDosSearchPath_Ustr
 *     RtlGetImageFileMachines
 *     RtlpCreateNewDirectoryReference
 *     RtlpDosPathNameToRelativeNtPathName_U
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpMUIEnumerateFolder
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpResolveAssemblyStorageMapEntry
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtClose
 *     RtlAllocateHeap_0
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlFreeHeap_0
 *     RtlGetFullPathName_Ustr
 *     RtlLeaveCriticalSection
 *     RtlpReferenceCurrentDirectory
 *     RtlPrefixUnicodeString
 */

__int64 __fastcall RtlpDosPathNameToRelativeNtPathName(
        int a1,
        __m128i *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _QWORD *a6,
        PRTL_RELATIVE_NAME_U a7)
{
  char v8; // dl
  _QWORD *v10; // r8
  unsigned int v11; // ecx
  _WORD *v13; // rax
  _WORD *v14; // rax
  int v15; // ecx
  _WORD *v16; // r12
  unsigned __int16 v17; // ax
  unsigned int v18; // r14d
  __int16 v19; // ax
  int v20; // r8d
  __int64 v21; // r15
  int v22; // ebp
  unsigned int v23; // edi
  PVOID v24; // rax
  unsigned __int16 v25; // dx
  unsigned int v26; // eax
  unsigned int v27; // edi
  char *v28; // rbp
  unsigned __int16 v29; // bp
  void *v30; // r13
  const UNICODE_STRING *v31; // r12
  __int64 v32; // r13
  bool v33; // zf
  unsigned __int16 *v34; // rax
  unsigned __int16 *v35; // rbp
  wchar_t *v36; // rax
  unsigned __int16 v37; // r14
  int v38; // r15d
  unsigned int v39; // ebp
  int v40; // r12d
  unsigned int FullPathName_Ustr; // eax
  __int16 v43; // dx
  unsigned int v44; // ebp
  PVOID Heap_0; // rax
  unsigned __int16 v46; // dx
  unsigned int v47; // eax
  __int64 v48; // r8
  unsigned __int64 v49; // rdx
  __int16 v50; // r14
  unsigned __int16 v51; // r8
  unsigned __int64 v52; // rbp
  void *v53; // r15
  unsigned int v54; // eax
  __int16 v55; // ax
  __int16 v56; // ax
  __int16 v57; // ax
  unsigned __int64 v58; // r8
  _WORD *v59; // rcx
  _WORD *v60; // rax
  bool v61; // [rsp+30h] [rbp-2B8h] BYREF
  int v62; // [rsp+34h] [rbp-2B4h]
  int v63; // [rsp+38h] [rbp-2B0h]
  int v64; // [rsp+3Ch] [rbp-2ACh]
  __int64 v65; // [rsp+40h] [rbp-2A8h]
  const UNICODE_STRING *v66; // [rsp+48h] [rbp-2A0h]
  PVOID BaseAddress; // [rsp+50h] [rbp-298h]
  size_t Size; // [rsp+58h] [rbp-290h]
  void *Src; // [rsp+60h] [rbp-288h]
  _QWORD *v70; // [rsp+68h] [rbp-280h]
  __int64 v71; // [rsp+70h] [rbp-278h] BYREF
  UNICODE_STRING String2; // [rsp+78h] [rbp-270h] BYREF
  _QWORD *v73; // [rsp+88h] [rbp-260h]
  _BYTE v74[528]; // [rsp+90h] [rbp-258h] BYREF

  v8 = a1;
  v62 = a1;
  v73 = a5;
  v10 = a6;
  v11 = a2->m128i_u16[0];
  v70 = a6;
  v71 = 0LL;
  v61 = 0;
  String2 = 0LL;
  if ( v11 > 8 )
  {
    v13 = (_WORD *)a2->m128i_i64[1];
    if ( *v13 == 92 )
    {
      v43 = v13[1];
      if ( v43 != 92 && v43 != 63 || v13[2] != 63 || v13[3] != 92 )
      {
        v8 = v62;
        goto LABEL_3;
      }
      v44 = v11 + 2;
      if ( v11 + 2 <= 0xFFFE )
      {
        if ( !a3 )
        {
          if ( !a4 )
          {
            return (unsigned int)-1073741811;
          }
          goto LABEL_61;
        }
        v47 = a3[1];
        if ( v44 <= v47 )
        {
          v46 = *a3;
LABEL_63:
          if ( (unsigned int)v46 + 8 <= (unsigned __int16)v47 )
          {
            v48 = *((_QWORD *)a3 + 1);
            v49 = (unsigned __int64)v46 >> 1;
            *(_QWORD *)(v48 + 2 * v49) = *(_QWORD *)RtlpDosDevicesPrefix.Buffer;
            *a3 += 8;
            if ( (unsigned int)*a3 + 1 < a3[1] )
            {
              *(_WORD *)(v48 + 2 * v49 + 8) = 0;
            }
          }
          v50 = a2->m128i_i16[0];
          v51 = a2->m128i_i16[0] - 8;
          if ( a2->m128i_i16[0] != 8 && *a3 + (unsigned int)v51 <= a3[1] )
          {
            v52 = v51;
            v53 = (void *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1));
            memmove(v53, (const void *)(a2->m128i_i64[1] + 8), v51);
            v54 = a3[1];
            *a3 += v50 - 8;
            if ( (unsigned int)*a3 + 1 < v54 )
            {
              *((_WORD *)v53 + (v52 >> 1)) = 0;
            }
          }
          if ( a5 )
          {
            *a5 = a3;
          }
          *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
          if ( v70 )
          {
            v58 = *((_QWORD *)a3 + 1);
            v59 = (_WORD *)(v58 + 2 * ((unsigned __int64)*a3 >> 1));
            while ( 1 )
            {
              v60 = v59--;
              if ( (unsigned __int64)v59 < v58 )
              {
                break;
              }
              if ( *v59 == 92 )
              {
                if ( v60 && *v60 )
                {
                  *v70 = v60;
                  goto LABEL_73;
                }
                break;
              }
            }
            *v70 = 0LL;
          }
LABEL_73:
          if ( a7 )
          {
            *(_DWORD *)&a7->RelativeName.Length = 0;
            a7->RelativeName.Buffer = 0LL;
            a7->ContainingDirectory = 0LL;
            a7->CurDirRef = 0LL;
          }
          return 0;
        }
        if ( a4 )
        {
LABEL_61:
          Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v44);
          *((_QWORD *)a4 + 1) = Heap_0;
          if ( Heap_0 )
          {
            a4[1] = v44;
            *a4 = 0;
            v46 = 0;
            a3 = a4;
            LOWORD(v47) = v44;
            goto LABEL_63;
          }
          return (unsigned int)-1073741801;
        }
      }
      return (unsigned int)-1073741562;
    }
  }
LABEL_3:
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v14 = v74;
  BaseAddress = v74;
  v15 = 2;
  v65 = 4LL;
  if ( (v8 & 1) != 0 )
  {
    v16 = (_WORD *)a2->m128i_i64[1];
    v17 = _mm_cvtsi128_si32(*a2);
    String2 = (UNICODE_STRING)*a2;
    LOWORD(v18) = v17;
    if ( v17 >= 2u && (*v16 == 92 || *v16 == 47) )
    {
      if ( v17 >= 4u && ((v55 = v16[1], v55 == 92) || v55 == 47) )
      {
        if ( (unsigned __int16)v18 >= 6u && ((v56 = v16[2], v56 == 46) || v56 == 63) )
        {
          if ( (unsigned __int16)v18 >= 8u && ((v57 = v16[3], v57 == 92) || v57 == 47) )
          {
            v20 = 6;
          }
          else
          {
            v20 = 1;
            if ( (_WORD)v18 == 6 )
            {
              v20 = 7;
            }
          }
        }
        else
        {
          v20 = 1;
        }
      }
      else
      {
        v20 = 4;
      }
    }
    else if ( v17 >= 4u && *v16 && v16[1] == 58 )
    {
      if ( v17 >= 6u && ((v19 = v16[2], v19 == 92) || v19 == 47) )
      {
        v20 = 2;
      }
      else
      {
        v20 = 3;
      }
    }
    else
    {
      v20 = 5;
    }
    LODWORD(v71) = v20;
LABEL_16:
    if ( v20 == 5 )
    {
      goto LABEL_17;
    }
    if ( v20 == 1 )
    {
      v22 = 16;
      v64 = 4;
      v63 = 16;
      v66 = &RtlpDosDevicesUncPrefix;
      v15 = 14;
      v21 = 16LL;
      Src = RtlpDosDevicesUncPrefix.Buffer;
      Size = 16LL;
LABEL_19:
      v23 = v15 + (unsigned __int16)v18;
      if ( v23 > 0xFFFE )
      {
LABEL_118:
        v27 = -1073741562;
      }
      else
      {
        if ( a3 )
        {
          v26 = a3[1];
          if ( v23 <= v26 )
          {
            v25 = *a3;
LABEL_24:
            v27 = 0;
            if ( v22 + (unsigned int)v25 <= (unsigned __int16)v26 )
            {
              v28 = (char *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v25 >> 1));
              memmove(v28, Src, Size);
              *a3 += v63;
              if ( (unsigned int)*a3 + 1 < a3[1] )
              {
                *(_WORD *)&v28[v21] = 0;
              }
            }
            v29 = v18 - v64;
            if ( (_WORD)v18 != (_WORD)v64 && *a3 + (unsigned int)v29 <= a3[1] )
            {
              v30 = (void *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1));
              memmove(v30, &v16[(unsigned __int64)v65 / 2], v29);
              *a3 += v29;
              if ( (unsigned int)*a3 + 1 < a3[1] )
              {
                *((_WORD *)v30 + ((unsigned __int64)v29 >> 1)) = 0;
              }
            }
            if ( v73 )
            {
              *v73 = a3;
            }
            v31 = v66;
            v32 = v65;
            *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
            if ( v70 && *v70 )
            {
              *v70 += v31->Length + *((_QWORD *)a3 + 1) - v32 - (_QWORD)BaseAddress;
            }
            if ( a7 )
            {
              v33 = (_DWORD)v71 == 5;
              *(_DWORD *)&a7->RelativeName.Length = 0;
              a7->RelativeName.Buffer = 0LL;
              a7->ContainingDirectory = 0LL;
              a7->CurDirRef = 0LL;
              if ( v33 )
              {
                v34 = RtlpReferenceCurrentDirectory(1);
                v35 = v34;
                if ( v34 )
                {
                  if ( !RtlPrefixUnicodeString((PCUNICODE_STRING)(v34 + 12), &String2, 1u) )
                  {
                    goto LABEL_109;
                  }
                  v36 = (wchar_t *)(*((_QWORD *)a3 + 1) + v35[12] - v32 + v31->Length);
                  a7->RelativeName.Buffer = v36;
                  v37 = v18 - v35[12];
                  a7->RelativeName.Length = v37;
                  if ( *v36 == 92 )
                  {
                    v37 -= 2;
                    a7->RelativeName.Length = v37;
                    a7->RelativeName.Buffer = v36 + 1;
                  }
                  v33 = (v62 & 2) == 0;
                  a7->RelativeName.MaximumLength = v37;
                  if ( v33 )
                  {
LABEL_109:
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v35, 0xFFFFFFFF) == 1 )
                    {
                      NtClose(*((HANDLE *)v35 + 1));
                      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v35);
                    }
                  }
                  else
                  {
                    a7->CurDirRef = (PRTLP_CURDIR_REF)v35;
                    a7->ContainingDirectory = (HANDLE)*((_QWORD *)v35 + 1);
                  }
                }
                else
                {
                  RtlLeaveCriticalSection(&FastPebLock);
                }
              }
            }
            goto LABEL_50;
          }
          if ( !a4 )
          {
            v27 = -1073741562;
            goto LABEL_50;
          }
        }
        else if ( !a4 )
        {
          v27 = -1073741811;
          goto LABEL_50;
        }
        v24 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v23);
        *((_QWORD *)a4 + 1) = v24;
        if ( v24 )
        {
          a4[1] = v23;
          *a4 = 0;
          v25 = 0;
          a3 = a4;
          LOWORD(v26) = v23;
          goto LABEL_24;
        }
        v27 = -1073741801;
      }
LABEL_50:
      if ( BaseAddress != v74 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
      }
      return v27;
    }
    if ( v20 != 6 )
    {
LABEL_17:
      v21 = 8LL;
      LOWORD(v64) = 0;
      v15 = 10;
      v65 = 0LL;
    }
    else
    {
      v21 = 8LL;
      LOWORD(v64) = 8;
      v65 = 8LL;
    }
    Src = RtlpDosDevicesPrefix.Buffer;
    v22 = 8;
    v66 = &RtlpDosDevicesPrefix;
    Size = 8LL;
    LOWORD(v63) = 8;
    goto LABEL_19;
  }
  v38 = v8 & 4;
  v39 = 520;
  v40 = v8 & 8;
  while ( 1 )
  {
    FullPathName_Ustr = RtlGetFullPathName_Ustr(a2, v39, v14, v10, &v61, (ULONG_PTR)&v71);
    v18 = FullPathName_Ustr;
    if ( !FullPathName_Ustr || v61 )
    {
      v27 = -1073741773;
      goto LABEL_50;
    }
    if ( FullPathName_Ustr <= v39 )
    {
      v16 = BaseAddress;
      String2.Buffer = (wchar_t *)BaseAddress;
      String2.Length = FullPathName_Ustr;
      String2.MaximumLength = v39;
      v20 = RtlDetermineDosPathNameType_Ustr(&String2.Length);
      v15 = 2;
      goto LABEL_16;
    }
    if ( !v38 && (v40 || (NtCurrentPeb()->BitField & 0x80u) == 0) )
    {
      goto LABEL_118;
    }
    v14 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, FullPathName_Ustr);
    BaseAddress = v14;
    if ( !v14 )
    {
      return 3221225495LL;
    }
    v10 = v70;
    v39 = v18;
  }
}
