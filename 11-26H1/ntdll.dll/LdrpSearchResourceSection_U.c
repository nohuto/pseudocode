/*
 * XREFs of LdrpSearchResourceSection_U
 * Callers:
 *     LdrFindResource_U
 *     LdrFindResourceDirectory_U
 *     LdrFindResourceEx_U
 *     LdrIsResItemExist
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     RtlFindMessage
 *     RtlLoadString
 *     RtlpFileIsWin32WithRCManifest
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     GetLCIDFromLangListNodeWithLICCheck
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpCompareResourceNamesWithValidation
 *     LdrpGetFromMUIMemCache
 *     LdrpGetParentLangId
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpResGetMappingSize
 *     LdrpSearchResourceSection_U
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpSetThreadPreferredLangList
 *     LdrRscIsTypeExist
 *     NtQueryDefaultLocale
 *     RtlAddressInSectionTable
 *     RtlAllocateHeap_0
 *     RtlCultureNameToLCID
 *     RtlImageNtHeaderEx
 *     wcslen
 */

void __fastcall LdrpSearchResourceSection_U(void *a1, __int64 a2, unsigned int a3, ULONG a4, __int64 a5)
{
  ULONG v5; // r12d
  unsigned int v6; // r15d
  __int64 *v7; // r13
  unsigned __int64 v8; // r8
  unsigned int v9; // r14d
  char v10; // bl
  __int16 v11; // di
  unsigned __int64 v12; // rcx
  PVOID v13; // rdi
  _DWORD *v14; // rax
  unsigned __int64 v15; // rbx
  int v16; // eax
  bool v17; // di
  char *v18; // rbx
  unsigned int *v19; // r14
  NTSTATUS v20; // ecx
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rax
  PVOID v23; // rbx
  int v24; // eax
  __int64 v25; // r10
  _DWORD *v26; // rdx
  unsigned int NumberOfSections; // r11d
  unsigned int v28; // r8d
  unsigned int v29; // ecx
  int v30; // ecx
  int *v31; // rbx
  PVOID v32; // r10
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // rdx
  unsigned int *v35; // rsi
  unsigned int *v36; // r15
  unsigned __int16 v37; // cx
  __int64 v38; // r13
  char v39; // r12
  unsigned int *v40; // rdi
  int v41; // eax
  int v42; // r12d
  ULONG_PTR v43; // rdi
  int v44; // eax
  __int64 v45; // rax
  ULONG_PTR v46; // rcx
  PIMAGE_NT_HEADERS v47; // rdi
  int v48; // ecx
  int CurrentLocale_low; // r8d
  __int64 v50; // r10
  unsigned int *v51; // r11
  int v52; // r9d
  unsigned int v53; // edx
  unsigned int v54; // eax
  __int64 v55; // r8
  unsigned int v56; // ecx
  __int64 v57; // rdx
  unsigned __int64 v58; // rax
  bool v59; // cc
  unsigned int v60; // edx
  unsigned int **v61; // r14
  struct _TEB *v62; // rbx
  unsigned int v63; // edi
  const wchar_t **v64; // rsi
  const wchar_t **v65; // rsi
  __int64 v66; // rdx
  bool v67; // r11
  int v68; // eax
  unsigned __int16 *MergedPrefLanguages; // rcx
  unsigned int v70; // esi
  const wchar_t *v71; // rax
  const wchar_t *v72; // rax
  unsigned __int16 v73; // ax
  _DWORD *RcConfig; // rax
  __int64 v75; // rcx
  bool v76; // zf
  wchar_t *v77; // rcx
  size_t v78; // rax
  int v79; // ebx
  ULONG v80; // edi
  int ParentLangId; // eax
  int v82; // eax
  unsigned int v83; // ecx
  int v84; // eax
  const wchar_t **v85; // rsi
  unsigned int **v86; // r14
  int v87; // ecx
  __int64 v88; // r9
  __int64 v89; // rax
  __int64 v90; // rax
  int v91; // eax
  int v92; // eax
  _WORD v93[2]; // [rsp+40h] [rbp-1D8h] BYREF
  int v94; // [rsp+44h] [rbp-1D4h]
  int v95; // [rsp+48h] [rbp-1D0h]
  signed int ResourceFromAlternativeModule; // [rsp+4Ch] [rbp-1CCh]
  _BYTE v97[4]; // [rsp+50h] [rbp-1C8h] BYREF
  ULONG v98; // [rsp+54h] [rbp-1C4h] BYREF
  bool v99; // [rsp+58h] [rbp-1C0h]
  unsigned int v100; // [rsp+5Ch] [rbp-1BCh]
  __int64 v101; // [rsp+60h] [rbp-1B8h] BYREF
  char v102; // [rsp+68h] [rbp-1B0h]
  bool v103; // [rsp+70h] [rbp-1A8h] BYREF
  __int16 v104; // [rsp+78h] [rbp-1A0h]
  _DWORD *v105; // [rsp+80h] [rbp-198h] BYREF
  unsigned int v106; // [rsp+88h] [rbp-190h] BYREF
  __int64 v107; // [rsp+90h] [rbp-188h]
  __int16 v108; // [rsp+98h] [rbp-180h]
  unsigned int v109; // [rsp+9Ch] [rbp-17Ch]
  PVOID BaseOfImage; // [rsp+A0h] [rbp-178h]
  __int64 v111; // [rsp+A8h] [rbp-170h]
  DWORD v112; // [rsp+B0h] [rbp-168h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+B8h] [rbp-160h] BYREF
  bool v114; // [rsp+C0h] [rbp-158h]
  int v115; // [rsp+C4h] [rbp-154h]
  ULONG v116; // [rsp+C8h] [rbp-150h]
  unsigned int *v117; // [rsp+D0h] [rbp-148h]
  __int64 v118; // [rsp+D8h] [rbp-140h]
  unsigned int *v119; // [rsp+E0h] [rbp-138h] BYREF
  int v120; // [rsp+E8h] [rbp-130h]
  DWORD DefaultLocaleId; // [rsp+ECh] [rbp-12Ch] BYREF
  unsigned int v122; // [rsp+F0h] [rbp-128h]
  ULONG_PTR Size; // [rsp+F8h] [rbp-120h] BYREF
  DWORD Lcid; // [rsp+100h] [rbp-118h] BYREF
  char *v125; // [rsp+108h] [rbp-110h]
  unsigned int *v126; // [rsp+110h] [rbp-108h]
  PIMAGE_NT_HEADERS v127; // [rsp+118h] [rbp-100h]
  UNICODE_STRING String; // [rsp+120h] [rbp-F8h] BYREF
  unsigned int v129; // [rsp+130h] [rbp-E8h]
  int *v130; // [rsp+138h] [rbp-E0h]
  char *v131; // [rsp+140h] [rbp-D8h]
  __int64 v132; // [rsp+148h] [rbp-D0h]
  _DWORD *v133; // [rsp+150h] [rbp-C8h]
  unsigned int *v134; // [rsp+158h] [rbp-C0h]
  unsigned int v135; // [rsp+160h] [rbp-B8h]
  unsigned int v136; // [rsp+164h] [rbp-B4h]
  unsigned __int64 v137; // [rsp+168h] [rbp-B0h]
  __int64 v138; // [rsp+170h] [rbp-A8h]
  unsigned int *v139; // [rsp+178h] [rbp-A0h]
  unsigned int *v140; // [rsp+180h] [rbp-98h]
  int *v141; // [rsp+188h] [rbp-90h]
  __int64 *v142; // [rsp+190h] [rbp-88h]
  const wchar_t *v143; // [rsp+198h] [rbp-80h] BYREF
  const wchar_t *v144; // [rsp+1A0h] [rbp-78h]
  const wchar_t *v145; // [rsp+1A8h] [rbp-70h]
  __int64 v146; // [rsp+1B0h] [rbp-68h]
  _QWORD v147[3]; // [rsp+1B8h] [rbp-60h] BYREF

  v5 = a4;
  v98 = a4;
  v6 = a3;
  v129 = a3;
  v7 = (__int64 *)a2;
  v118 = a2;
  v8 = (unsigned __int64)a1;
  BaseOfImage = a1;
  v107 = a5;
  v101 = 0LL;
  v103 = 0;
  Size = 0LL;
  Lcid = 0;
  v112 = 0;
  DefaultLocaleId = 0;
  String = 0LL;
  if ( v6 < 3 && (a4 & 2) == 0 || v6 > 4 || (a4 & 0x41) != 0 && v6 != 4 || v6 == 4 && (a4 & 0x41) == 0 )
  {
    return;
  }
  v111 = a2;
  v99 = 0;
  v122 = 0;
  v9 = 3;
  if ( v6 != 4 )
  {
    v9 = v6;
  }
  v100 = v9;
  v109 = v9;
  v10 = ~(_BYTE)a4;
  if ( (~(_BYTE)a4 & 0x10) == 0 || v9 - 1 > 2 )
  {
    goto LABEL_24;
  }
  if ( v9 == 3 )
  {
    v11 = *(_WORD *)(a2 + 16);
  }
  else
  {
    v11 = 0;
  }
  v108 = v11;
  v12 = *(_QWORD *)a2;
  if ( ((*(_QWORD *)a2 - 16LL) & 0xFFFFFFFFFFFFFFF7uLL) != 0 )
  {
    if ( (v12 & 0xFFFFFFFFFFFF0000uLL) == 0 || wcsicmp((const wchar_t *)v12, L"MUI") )
    {
      goto LABEL_13;
    }
    v8 = (unsigned __int64)BaseOfImage;
  }
  if ( (v10 & 8) != 0 && (v11 & 0xF3FF) == 0 && v11 != 3072 )
  {
    v5 |= 0x10u;
    v98 = v5;
    v116 = v5;
    goto LABEL_24;
  }
LABEL_13:
  v98 = 0;
  v119 = 0LL;
  v115 = 0;
  v106 = 0;
  v13 = BaseOfImage;
  v14 = LdrpGetFromMUIMemCache((unsigned __int64)BaseOfImage, 0, 0LL, 8);
  v15 = (unsigned __int64)v14;
  v105 = v14;
  if ( v14 == (_DWORD *)-1LL )
  {
LABEL_228:
    v16 = 0x80000;
    goto LABEL_21;
  }
  if ( !v14 )
  {
    v147[0] = L"MUI";
    v147[1] = 1LL;
    v147[2] = 0LL;
    v87 = LdrpSearchResourceSection_U((_DWORD)BaseOfImage, (unsigned int)v147, 3, 33554480, (__int64)&v119);
    v115 = v87;
    if ( v87 >= 0 )
    {
      v87 = LdrpAccessResourceDataNoMultipleLanguage(
              (unsigned __int64)BaseOfImage,
              v119,
              (unsigned __int64 *)&v105,
              &v106);
      v115 = v87;
      if ( v87 >= 0 )
      {
        v88 = (__int64)v105;
        if ( *v105 == -20054323 )
        {
          v106 = 0;
          v15 = (unsigned __int64)v105;
LABEL_238:
          LdrpSetAlternateResourceModuleHandle((__int64)v13, 0LL, 0LL, v88, 0, 2, v87, 0LL);
          goto LABEL_15;
        }
        v87 = -1073741701;
        v115 = -1073741701;
      }
    }
    v105 = 0LL;
    v88 = -1LL;
    v15 = 0LL;
    goto LABEL_238;
  }
LABEL_15:
  if ( !v15 )
  {
    goto LABEL_228;
  }
  if ( (int)LdrRscIsTypeExist((unsigned int *)v15, (const wchar_t *)*v7, v5, &v98) < 0 )
  {
    v16 = 393216;
  }
  else
  {
    v16 = v98;
    if ( (*(_DWORD *)(v15 + 20) & 0x100) != 0 )
    {
      v16 = v98 | 0x100000;
      v98 |= 0x100000u;
    }
    if ( (*(_BYTE *)(v15 + 16) & 0x10) == 0 )
    {
      goto LABEL_22;
    }
    v16 |= 0x200000u;
  }
LABEL_21:
  v98 = v16;
LABEL_22:
  v5 |= v16;
  v98 = v5;
  v116 = v5;
  if ( (v5 & 0x40000) != 0 )
  {
    ResourceFromAlternativeModule = -1073741686;
    if ( (v5 & 0x20000) == 0 )
    {
      v143 = (const wchar_t *)*v7;
      if ( v9 < 2 )
      {
        v89 = 0LL;
      }
      else
      {
        v89 = v7[1];
      }
      v144 = (const wchar_t *)v89;
      if ( v9 == 3 )
      {
        v90 = v7[2];
      }
      else
      {
        v90 = 0LL;
      }
      v145 = (const wchar_t *)v90;
      if ( v6 == 4 )
      {
        v146 = v7[3];
      }
      ResourceFromAlternativeModule = LdrpLoadResourceFromAlternativeModule(
                                        v13,
                                        (__int64)&v143,
                                        v6,
                                        v5,
                                        (unsigned int **)v107);
    }
    return;
  }
  v8 = (unsigned __int64)BaseOfImage;
LABEL_24:
  v17 = 1;
  v102 = 1;
  v18 = (char *)v8;
  v137 = v8;
  OutHeaders = 0LL;
  v19 = 0LL;
  v117 = 0LL;
  if ( (v8 & 2) != 0 || (v8 & 1) != 0 )
  {
    v17 = (v8 & 1) == 0;
    v102 = v17;
    v18 = (char *)(v8 & 0xFFFFFFFFFFFFFFFCuLL);
    v137 = v8 & 0xFFFFFFFFFFFFFFFCuLL;
  }
  v20 = RtlImageNtHeaderEx(1u, v18, 0LL, &OutHeaders);
  if ( !OutHeaders )
  {
    goto LABEL_33;
  }
  Magic = OutHeaders->OptionalHeader.Magic;
  if ( Magic != 267 )
  {
    if ( Magic == 523 && OutHeaders->OptionalHeader.NumberOfRvaAndSizes > 2 )
    {
      VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[2].VirtualAddress;
      if ( (_DWORD)VirtualAddress )
      {
        if ( v17 || (unsigned int)VirtualAddress < OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v19 = (unsigned int *)&v18[VirtualAddress];
          v117 = (unsigned int *)&v18[VirtualAddress];
          v20 = 0;
        }
        else
        {
          v19 = (unsigned int *)RtlAddressInSectionTable(OutHeaders, v18, VirtualAddress);
          v117 = v19;
          v20 = 0;
          if ( !v19 )
          {
            v20 = STATUS_INVALID_PARAMETER;
          }
        }
      }
      else
      {
        v20 = STATUS_NOT_IMPLEMENTED;
      }
      goto LABEL_33;
    }
    goto LABEL_227;
  }
  if ( HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) <= 2 )
  {
LABEL_227:
    v20 = STATUS_INVALID_PARAMETER;
    goto LABEL_33;
  }
  v25 = OutHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
  if ( (_DWORD)v25 )
  {
    if ( v17 || (unsigned int)v25 < OutHeaders->OptionalHeader.SizeOfHeaders )
    {
      v19 = (unsigned int *)&v18[v25];
      v117 = (unsigned int *)&v18[v25];
      v20 = 0;
    }
    else
    {
      v120 = 0;
      v133 = 0LL;
      v26 = (_DWORD *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
      v133 = v26;
      NumberOfSections = OutHeaders->FileHeader.NumberOfSections;
      v28 = 0;
      v120 = 0;
      while ( v28 < NumberOfSections )
      {
        v29 = v26[3];
        if ( (unsigned int)v25 >= v29 && (unsigned int)v25 < v26[4] + v29 )
        {
          if ( v26 )
          {
            v19 = (unsigned int *)&v18[(unsigned int)v26[5] - (unsigned __int64)(unsigned int)v26[3] + v25];
            goto LABEL_222;
          }
          break;
        }
        v26 += 10;
        v133 = v26;
        v120 = ++v28;
      }
      v19 = 0LL;
LABEL_222:
      v117 = v19;
      v20 = 0;
      if ( !v19 )
      {
        v20 = STATUS_INVALID_PARAMETER;
      }
    }
  }
  else
  {
    v20 = STATUS_NOT_IMPLEMENTED;
  }
LABEL_33:
  if ( v20 < 0 )
  {
    v19 = 0LL;
  }
  v117 = v19;
  if ( !v19 )
  {
    return;
  }
  v23 = BaseOfImage;
  LdrpResGetMappingSize(BaseOfImage, &Size, 0x100u, 1u);
  ResourceFromAlternativeModule = v24;
  if ( v24 < 0 )
  {
    return;
  }
  v35 = v19;
  v126 = v19;
  v50 = 61166LL;
  v101 = 61166LL;
  v48 = 0;
  v95 = 0;
  v47 = 0LL;
  v127 = 0LL;
  v51 = 0LL;
  v119 = 0LL;
  v139 = 0LL;
  LOWORD(CurrentLocale_low) = 0;
  v94 = 0;
  v93[0] = 0;
  v106 = 0;
  v108 = 0;
  v112 = 0;
  v138 = 0xFFFFFFFFLL;
  v52 = -1073741308;
  LODWORD(v105) = -1073741308;
  while ( 2 )
  {
    v53 = v109;
    if ( !v35 )
    {
      goto LABEL_92;
    }
    v54 = v109;
    v53 = v138 + v109;
    v109 = v53;
    v136 = v53;
    if ( !v54 )
    {
      goto LABEL_92;
    }
    if ( !v53 )
    {
      if ( v100 == 3 )
      {
        v51 = v35;
      }
      v119 = v51;
      v139 = v51;
    }
    if ( v51 )
    {
      LOWORD(CurrentLocale_low) = 0;
      v94 = 0;
      v93[0] = 0;
      v65 = (const wchar_t **)v111;
      v66 = *(unsigned __int16 *)(v111 + 16);
      v106 = v66;
      v108 = v66;
      v67 = (v66 & 0x3FF) == 0;
      v99 = v67;
      v114 = v67;
      v63 = v100;
      while ( 1 )
      {
        v68 = v48++;
        v95 = v48;
        if ( v68 == 6 )
        {
          LOWORD(CurrentLocale_low) = v50;
          v94 = (unsigned __int16)v50;
          v93[0] = v50;
          if ( (v5 & 0x20) == 0 )
          {
            v93[0] = 0;
            if ( LdrpSetThreadPreferredLangList()
              && (MergedPrefLanguages = (unsigned __int16 *)NtCurrentTeb()->MergedPrefLanguages,
                  v70 = v122,
                  v122 < MergedPrefLanguages[2]) )
            {
              GetLCIDFromLangListNodeWithLICCheck(
                (__int64)MergedPrefLanguages,
                (__int64)NtCurrentTeb()->MergedPrefLanguages,
                v122,
                v93,
                &v103);
              LOWORD(CurrentLocale_low) = v93[0];
              v94 = v93[0];
              if ( v93[0] )
              {
                v122 = v70 + 1;
                v135 = v70 + 1;
                v48 = --v95;
                v50 = v101;
                goto LABEL_111;
              }
            }
            else
            {
              v93[0] = 0;
            }
LABEL_107:
            v50 = v101;
LABEL_108:
            CurrentLocale_low = (unsigned __int16)v50;
LABEL_109:
            v93[0] = CurrentLocale_low;
            v94 = CurrentLocale_low;
LABEL_110:
            v48 = v95;
          }
        }
        else if ( v68 )
        {
          switch ( v68 )
          {
            case 1:
              if ( (~v5 & 0xA0010) != 0xA0010 )
              {
                goto LABEL_108;
              }
              v143 = *v65;
              if ( v63 < 2 )
              {
                v71 = 0LL;
              }
              else
              {
                v71 = v65[1];
              }
              v144 = v71;
              if ( v63 == 3 )
              {
                v72 = v65[2];
              }
              else
              {
                v72 = 0LL;
              }
              v145 = v72;
              if ( v6 == 4 )
              {
                v146 = (__int64)v65[3];
              }
              ResourceFromAlternativeModule = LdrpLoadResourceFromAlternativeModule(
                                                v23,
                                                (__int64)&v143,
                                                v6,
                                                v5,
                                                (unsigned int **)v107);
              if ( ResourceFromAlternativeModule >= 0 )
              {
                return;
              }
              goto LABEL_107;
            case 2:
              CurrentLocale_low = (unsigned __int16)v66;
              if ( v67 )
              {
                LOWORD(CurrentLocale_low) = v50;
              }
              goto LABEL_109;
            case 3:
              if ( (v5 & 4) != 0 )
              {
                return;
              }
              if ( v67 )
              {
                goto LABEL_108;
              }
              ParentLangId = LdrpGetParentLangId(CurrentLocale_low, v93);
              if ( ParentLangId < 0 )
              {
                v73 = 0;
LABEL_146:
                LOWORD(CurrentLocale_low) = v73;
                v94 = v73;
                v93[0] = v73;
LABEL_147:
                v50 = v101;
                goto LABEL_110;
              }
              LOWORD(CurrentLocale_low) = v93[0];
              v94 = v93[0];
              if ( !v93[0] )
              {
                goto LABEL_147;
              }
              v48 = --v95;
              v50 = v101;
              break;
            case 4:
              if ( v67 )
              {
                LOWORD(CurrentLocale_low) = v50;
                v94 = (unsigned __int16)v50;
                v93[0] = v50;
              }
              else
              {
                LOWORD(CurrentLocale_low) = v66 & 0x3FF;
                v94 = v66 & 0x3FF;
                v93[0] = v66 & 0x3FF;
              }
              v48 = v95;
              break;
            case 5:
              if ( v67 )
              {
                goto LABEL_108;
              }
              return;
            case 7:
              if ( (~v5 & 0x80000) == 0 )
              {
                goto LABEL_108;
              }
              RcConfig = LdrpGetRcConfig((__int64)v23, v66, 0, 1);
              if ( !RcConfig )
              {
                goto LABEL_107;
              }
              if ( *RcConfig != -20054323 )
              {
                goto LABEL_107;
              }
              v75 = (unsigned int)RcConfig[31];
              if ( !(_DWORD)v75 )
              {
                goto LABEL_107;
              }
              v76 = (_DWORD *)((char *)RcConfig + v75) == 0LL;
              v77 = (wchar_t *)((char *)RcConfig + v75);
              v118 = 0LL;
              *(_QWORD *)&String.Length = 0LL;
              String.Buffer = v77;
              if ( !v76 )
              {
                v78 = 2 * wcslen(v77);
                v118 = v78;
                if ( v78 >= 0xFFFE )
                {
                  LOWORD(v78) = -4;
                  v118 = 65532LL;
                }
                String.Length = v78;
                String.MaximumLength = v78 + 2;
              }
              if ( !RtlCultureNameToLCID(&String, &Lcid) )
              {
                goto LABEL_107;
              }
              LOWORD(CurrentLocale_low) = Lcid;
              v94 = (unsigned __int16)Lcid;
              v93[0] = Lcid;
              v50 = v101;
              goto LABEL_110;
            case 8:
              LOWORD(CurrentLocale_low) = v50;
              v94 = (unsigned __int16)v50;
              v93[0] = v50;
              if ( (~v5 & 0x80000) != 0 )
              {
                goto LABEL_117;
              }
              if ( !NtCurrentTeb() )
              {
                goto LABEL_147;
              }
              CurrentLocale_low = LOWORD(NtCurrentTeb()->CurrentLocale);
              v94 = CurrentLocale_low;
              v93[0] = CurrentLocale_low;
              v50 = v101;
              goto LABEL_110;
            case 9:
              v94 = (unsigned __int16)v50;
              v93[0] = v50;
              ResourceFromAlternativeModule = NtQueryDefaultLocale(1u, &v112);
              if ( ResourceFromAlternativeModule < 0 )
              {
                goto LABEL_185;
              }
              LOWORD(CurrentLocale_low) = v112;
              v94 = (unsigned __int16)v112;
              v93[0] = v112;
              v50 = v101;
              goto LABEL_110;
            case 10:
              v94 = (unsigned __int16)v50;
              v93[0] = v50;
              ResourceFromAlternativeModule = NtQueryDefaultLocale(0, &DefaultLocaleId);
              if ( ResourceFromAlternativeModule >= 0 )
              {
                v73 = DefaultLocaleId;
                if ( DefaultLocaleId != v112 )
                {
                  goto LABEL_146;
                }
              }
LABEL_185:
              LOWORD(CurrentLocale_low) = v94;
              v50 = v101;
              goto LABEL_110;
            case 11:
              CurrentLocale_low = 1033;
              goto LABEL_109;
            case 12:
LABEL_117:
              v5 |= 0x20u;
              v98 = v5;
              v116 = v5;
              goto LABEL_110;
            default:
              return;
          }
        }
        else if ( (_WORD)v66 )
        {
          CurrentLocale_low = (unsigned __int16)v50;
          if ( (v5 & 0x80000) != 0 )
          {
            LOWORD(CurrentLocale_low) = v66;
          }
          v94 = CurrentLocale_low;
          v93[0] = CurrentLocale_low;
        }
        else
        {
          LOWORD(CurrentLocale_low) = 0;
          v94 = 0;
          v93[0] = 0;
        }
LABEL_111:
        if ( (~(_BYTE)v5 & 0x20) == 0 || (unsigned __int16)CurrentLocale_low != v50 )
        {
          v101 = (unsigned __int16)CurrentLocale_low;
          v7 = &v101;
          v118 = (__int64)&v101;
          v142 = &v101;
          v51 = v119;
          v35 = v119;
          v126 = v119;
          break;
        }
LABEL_113:
        v65 = (const wchar_t **)v111;
        v67 = v99;
        v66 = v106;
      }
    }
    v42 = *((unsigned __int16 *)v35 + 7);
    v55 = *((unsigned __int16 *)v35 + 6);
    v56 = v42 + v55;
    v57 = 0xFFFFFFFFLL;
    if ( v42 + (int)v55 >= (unsigned int)v55 )
    {
      v57 = v56;
    }
    ResourceFromAlternativeModule = v56 < (unsigned int)v55 ? 0xC0000095 : 0;
    if ( v56 < (unsigned int)v55 )
    {
      return;
    }
    v58 = 8 * v57;
    v132 = 8 * v57;
    v59 = (unsigned __int64)(8 * v57) <= 0xFFFFFFFF;
    v60 = 8 * v57;
    if ( !v59 )
    {
      v60 = -1;
    }
    v30 = 0;
    if ( v58 > 0xFFFFFFFF )
    {
      v30 = -1073741675;
    }
    ResourceFromAlternativeModule = v30;
    if ( v58 > 0xFFFFFFFF )
    {
      return;
    }
    v31 = (int *)(v35 + 4);
    v140 = v35 + 4;
    v32 = BaseOfImage;
    *(_QWORD *)&String.Length = (unsigned __int64)BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL;
    v33 = ((unsigned __int64)BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL) + Size;
    if ( (unsigned __int64)v35 + v60 + 16 > v33 )
    {
      return;
    }
    v34 = *v7;
    v132 = v34;
    if ( (v34 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      LOWORD(v42) = v55;
    }
    else
    {
      v31 += 2 * v55;
      v140 = (unsigned int *)v31;
    }
    if ( !(_WORD)v42 )
    {
      v83 = v100;
      switch ( v100 - v109 )
      {
        case 3u:
          v84 = -1073741308;
          goto LABEL_212;
        case 1u:
          v91 = -1073741686;
          break;
        case 2u:
          v91 = -1073741685;
          break;
        default:
          v79 = -1073741811;
          ResourceFromAlternativeModule = -1073741811;
          v80 = v98;
          goto LABEL_214;
      }
      ResourceFromAlternativeModule = v91;
      v79 = v91;
      v80 = v98;
      if ( (v98 & 0x2040000) != 0 )
      {
LABEL_214:
        v85 = (const wchar_t **)v111;
        goto LABEL_215;
      }
      v85 = (const wchar_t **)v111;
      if ( v100 == 3 )
      {
        v143 = *(const wchar_t **)v111;
        v144 = *(const wchar_t **)(v111 + 8);
        v145 = *(const wchar_t **)(v111 + 16);
        if ( v6 == 4 )
        {
          v146 = *(_QWORD *)(v111 + 24);
        }
        v86 = (unsigned int **)v107;
        v92 = LdrpLoadResourceFromAlternativeModule(
                BaseOfImage,
                (__int64)&v143,
                v6,
                v98 | 0x1000000,
                (unsigned int **)v107);
        v32 = BaseOfImage;
        v83 = v100;
        if ( v92 != -1073020927 )
        {
          if ( v92 != -1073020922 )
          {
            v79 = v92;
          }
          ResourceFromAlternativeModule = v79;
        }
      }
      else
      {
LABEL_215:
        v86 = (unsigned int **)v107;
      }
      if ( (unsigned int)(v79 + 1073741686) <= 1 && (~v80 & 0xA0010) == 0xA0010 && v83 == 3 )
      {
        v143 = *v85;
        v144 = v85[1];
        v145 = v85[2];
        if ( v6 == 4 )
        {
          v146 = (__int64)v85[3];
        }
        v84 = LdrpLoadResourceFromAlternativeModule(v32, (__int64)&v143, v6, v80, v86);
LABEL_212:
        ResourceFromAlternativeModule = v84;
      }
      return;
    }
    if ( v51 && (v98 & 0x20) != 0 )
    {
      v35 = 0LL;
      v126 = 0LL;
      v50 = (unsigned int)*v31;
      v101 = v50;
      v47 = (PIMAGE_NT_HEADERS)((char *)v19 + (unsigned int)v31[1]);
      if ( (unsigned __int64)v47 > v33 )
      {
        return;
      }
      v127 = (PIMAGE_NT_HEADERS)((char *)v19 + (unsigned int)v31[1]);
      v5 = v98;
      v23 = BaseOfImage;
      v48 = v95;
      LOWORD(CurrentLocale_low) = v94;
      v53 = v109;
      v52 = -1073741308;
LABEL_92:
      if ( v47 && (v5 & 2) == 0 )
      {
        v61 = (unsigned int **)v107;
        *(_QWORD *)v107 = v47;
        if ( !NtCurrentTeb()->ResourceRetValue )
        {
          v62 = NtCurrentTeb();
          v62->ResourceRetValue = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
          v23 = BaseOfImage;
        }
        if ( NtCurrentTeb()->ResourceRetValue )
        {
          *(_QWORD *)NtCurrentTeb()->ResourceRetValue = v23;
          *((_QWORD *)NtCurrentTeb()->ResourceRetValue + 1) = v47;
          *((_QWORD *)NtCurrentTeb()->ResourceRetValue + 2) = v23;
        }
        v52 = 0;
        LODWORD(v105) = 0;
        ResourceFromAlternativeModule = 0;
        v63 = v100;
        goto LABEL_99;
      }
      if ( v35 && (v5 & 2) != 0 )
      {
        v61 = (unsigned int **)v107;
        *(_QWORD *)v107 = v35;
        v52 = 0;
        LODWORD(v105) = 0;
        ResourceFromAlternativeModule = 0;
        v63 = v100;
      }
      else
      {
        v63 = v100;
        if ( v100 - v53 == 3 )
        {
          ResourceFromAlternativeModule = -1073741308;
          if ( v51 )
          {
            v127 = 0LL;
            goto LABEL_113;
          }
        }
        else
        {
          if ( v100 - v53 != 1 )
          {
            v61 = (unsigned int **)v107;
            if ( v100 - v53 == 2 )
            {
              v52 = -1073741685;
              LODWORD(v105) = -1073741685;
              ResourceFromAlternativeModule = -1073741685;
            }
            else
            {
              v52 = -1073741811;
              LODWORD(v105) = -1073741811;
              ResourceFromAlternativeModule = -1073741811;
            }
            goto LABEL_99;
          }
          v52 = -1073741686;
          LODWORD(v105) = -1073741686;
          ResourceFromAlternativeModule = -1073741686;
        }
        v61 = (unsigned int **)v107;
      }
LABEL_99:
      v64 = (const wchar_t **)v111;
      if ( (v5 & 0x2040000) == 0 && (unsigned int)(v52 + 1073741686) <= 1 && v63 == 3 )
      {
        v143 = *(const wchar_t **)v111;
        v144 = *(const wchar_t **)(v111 + 8);
        v145 = *(const wchar_t **)(v111 + 16);
        if ( v6 == 4 )
        {
          v146 = *(_QWORD *)(v111 + 24);
        }
        v82 = LdrpLoadResourceFromAlternativeModule(v23, (__int64)&v143, v6, v5 | 0x1000000, v61);
        v52 = (int)v105;
        if ( v82 != -1073020927 )
        {
          if ( v82 != -1073020922 )
          {
            v52 = v82;
          }
          ResourceFromAlternativeModule = v52;
        }
      }
      if ( (unsigned int)(v52 + 1073741686) <= 1 && (~v5 & 0xA0010) == 0xA0010 && v63 == 3 )
      {
        v143 = *v64;
        v144 = v64[1];
        v145 = v64[2];
        if ( v6 == 4 )
        {
          v146 = (__int64)v64[3];
        }
        ResourceFromAlternativeModule = LdrpLoadResourceFromAlternativeModule(v23, (__int64)&v143, v6, v5, v61);
      }
      return;
    }
    v141 = v31;
    v104 = v42;
    v130 = 0LL;
    v97[0] = 0;
    v126 = 0LL;
    v127 = 0LL;
    v35 = 0LL;
    v125 = 0LL;
    OutHeaders = 0LL;
    v131 = 0LL;
    v36 = (unsigned int *)&v31[2 * (unsigned __int16)v42 - 2];
    v134 = v36;
    v37 = v42;
    while ( 1 )
    {
      if ( v31 > (int *)v36 )
      {
        goto LABEL_77;
      }
      if ( v37 < 2u )
      {
        if ( !(_WORD)v42 )
        {
          goto LABEL_77;
        }
        v43 = Size;
        v44 = LdrpCompareResourceNamesWithValidation((__int64)v32, Size, (const wchar_t *)v34, (__int64)v19, v31, v97);
        if ( v97[0] )
        {
          if ( v44 )
          {
            goto LABEL_77;
          }
          v45 = (unsigned int)v31[1];
          v46 = v43 + *(_QWORD *)&String.Length;
          if ( (int)v45 < 0 )
          {
            goto LABEL_75;
          }
          v47 = (PIMAGE_NT_HEADERS)((char *)v19 + v45);
          if ( (unsigned __int64)v19 + v45 <= v46 )
          {
            v131 = (char *)v19 + v45;
            goto LABEL_78;
          }
        }
        return;
      }
      v38 = v37 >> 1;
      v130 = v31;
      v39 = v42 & 1;
      v40 = (unsigned int *)&v31[2 * v38];
      if ( (v37 & 1) == 0 )
      {
        v40 -= 2;
      }
      v130 = (int *)v40;
      v41 = LdrpCompareResourceNamesWithValidation(
              (__int64)v32,
              Size,
              (const wchar_t *)v34,
              (__int64)v19,
              (int *)v40,
              v97);
      if ( !v97[0] )
      {
        return;
      }
      if ( !v41 )
      {
        break;
      }
      if ( v41 >= 0 )
      {
        v31 = (int *)(v40 + 2);
        v141 = (int *)(v40 + 2);
      }
      else
      {
        v36 = v40 - 2;
        v134 = v40 - 2;
        if ( !v39 )
        {
          v37 = v38 - 1;
          LOWORD(v42) = v38 - 1;
          v104 = v38 - 1;
          goto LABEL_67;
        }
      }
      v37 = v38;
      v104 = v38;
      LOWORD(v42) = v38;
LABEL_67:
      v34 = v132;
      v32 = BaseOfImage;
    }
    v45 = v40[1];
    v46 = Size + *(_QWORD *)&String.Length;
    if ( (int)v45 < 0 )
    {
LABEL_75:
      LODWORD(v45) = v45 & 0x7FFFFFFF;
      v35 = (unsigned int *)((char *)v19 + v45);
      if ( (unsigned __int64)v19 + v45 > v46 )
      {
        return;
      }
      v125 = (char *)v19 + v45;
LABEL_77:
      v47 = OutHeaders;
LABEL_78:
      v126 = v35;
      v127 = v47;
      v7 = (__int64 *)(v118 + 8);
      v118 = (__int64)v7;
      v142 = v7;
      v6 = v129;
      v5 = v98;
      v23 = BaseOfImage;
      v48 = v95;
      LOWORD(CurrentLocale_low) = v94;
      v50 = v101;
      v51 = v119;
      v52 = -1073741308;
      continue;
    }
    break;
  }
  v47 = (PIMAGE_NT_HEADERS)((char *)v19 + v45);
  if ( (unsigned __int64)v19 + v45 <= v46 )
  {
    v125 = 0LL;
    v131 = (char *)v19 + v45;
    goto LABEL_78;
  }
}
