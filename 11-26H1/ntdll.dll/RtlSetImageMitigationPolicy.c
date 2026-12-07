/*
 * XREFs of RtlSetImageMitigationPolicy
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlInitUnicodeStringEx
 *     RtlpDeleteEmptyImageFileOptionsKey
 *     RtlpOpenImageFileOptionsKeyEx
 *     wcslen
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

NTSTATUS RtlSetImageMitigationPolicy(
        PCWSTR ImagePath,
        IMAGE_MITIGATION_POLICY Policy,
        ULONG Flags,
        PVOID Buffer,
        ULONG BufferSize)
{
  char v7; // si
  wchar_t *v8; // rcx
  ULONG v10; // r12d
  size_t v11; // rax
  int inited; // ebx
  size_t v13; // rax
  char v14; // si
  NTSTATUS v15; // eax
  ULONG v16; // r13d
  NTSTATUS v17; // eax
  __int32 v18; // edi
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r9
  __int32 v27; // edi
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  unsigned __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  __int64 v51; // rax
  unsigned __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  int v59; // r10d
  unsigned __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rax
  unsigned __int64 v64; // rcx
  int v65; // r11d
  __int64 v66; // rcx
  __int64 v67; // rdx
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // rax
  __int32 v70; // edi
  __int32 v71; // edi
  __int32 v72; // edi
  __int32 v73; // edi
  int v74; // edi
  int v75; // edi
  __int64 v76; // rdx
  __int64 v77; // r9
  __int64 v78; // rax
  unsigned __int64 v79; // rcx
  __int64 v80; // rax
  unsigned __int64 v81; // rcx
  __int64 v82; // rax
  int v83; // edx
  unsigned __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // r9
  __int64 v87; // rdx
  __int64 v88; // rax
  __int64 v89; // rax
  unsigned __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // r8
  int v93; // r9d
  unsigned __int64 v94; // rdx
  __int64 v95; // rax
  unsigned __int64 v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rdx
  __int64 v101; // rax
  unsigned __int64 v102; // rcx
  unsigned __int64 v103; // rax
  __int64 v104; // rax
  unsigned __int64 v105; // rcx
  unsigned __int64 v106; // rax
  __int64 v107; // rax
  __int64 v108; // r9
  __int64 v109; // r10
  __int64 v110; // rcx
  __int64 v111; // r8
  __int64 v112; // rax
  unsigned __int64 v113; // rdx
  unsigned __int64 v114; // rax
  unsigned __int64 v115; // rdx
  int v116; // r9d
  unsigned __int64 v117; // rdx
  unsigned __int64 v118; // rax
  __int64 v119; // rcx
  unsigned __int64 v120; // rdx
  int v121; // r10d
  __int64 v122; // rax
  unsigned __int64 v123; // rdx
  __int64 v124; // rax
  __int32 v125; // edi
  __int32 v126; // edi
  int v127; // edi
  int v128; // edi
  int v129; // edi
  __int64 v130; // rax
  __int64 v131; // rax
  __int64 v132; // r10
  __int64 v133; // r9
  __int64 v134; // rax
  __int64 v135; // r8
  __int64 v136; // rcx
  __int64 v137; // rax
  __int64 v138; // rdx
  int v139; // r10d
  __int64 v140; // rax
  unsigned __int64 v141; // rcx
  unsigned __int64 v142; // rcx
  __int64 v143; // rax
  unsigned __int64 v144; // rcx
  __int64 v145; // rax
  __int64 v146; // rax
  __int64 v147; // rax
  __int64 v148; // rax
  __int64 v149; // rdx
  ULONG v150; // [rsp+30h] [rbp-A1h]
  HANDLE KeyHandle; // [rsp+38h] [rbp-99h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-91h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-81h] BYREF
  UNICODE_STRING v154; // [rsp+58h] [rbp-79h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-69h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-59h] BYREF
  __int128 Data; // [rsp+A8h] [rbp-29h] BYREF
  unsigned __int64 v158; // [rsp+B8h] [rbp-19h]
  char KeyValueInformation[8]; // [rsp+C0h] [rbp-11h] BYREF
  unsigned int Size; // [rsp+C8h] [rbp-9h]
  size_t Size_4; // [rsp+CCh] [rbp-5h] BYREF

  KeyHandle = 0LL;
  ResultLength = 0;
  *(_QWORD *)&ValueName.Length = 0LL;
  v7 = Flags;
  v8 = (wchar_t *)L"MitigationOptions";
  v150 = Flags & 2;
  v158 = 0LL;
  v154 = 0LL;
  DestinationString = 0LL;
  Data = 0LL;
  v10 = Flags & 8;
  if ( (Flags & 8) != 0 )
  {
    v8 = (wchar_t *)L"MitigationAuditOptions";
  }
  ValueName.Buffer = v8;
  v11 = wcslen(v8);
  if ( v11 > 0x7FFE )
  {
    inited = -1073741562;
  }
  else
  {
    ValueName.Length = 2 * v11;
    inited = 0;
    ValueName.MaximumLength = 2 * v11 + 2;
  }
  if ( inited < 0 )
  {
    goto LABEL_49;
  }
  *(_QWORD *)&v154.Length = 0LL;
  v154.Buffer = (wchar_t *)L"EAFModules";
  v13 = wcslen(L"EAFModules");
  if ( v13 > 0x7FFE )
  {
    inited = -1073741562;
    goto LABEL_49;
  }
  v154.Length = 2 * v13;
  v14 = v7 & 1;
  v154.MaximumLength = 2 * v13 + 2;
  if ( (v14 || v150) && (BufferSize || Buffer) )
  {
    goto LABEL_93;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, ImagePath);
  if ( inited < 0 )
  {
    goto LABEL_49;
  }
  if ( ImagePath )
  {
    v16 = v150;
    v15 = RtlpOpenImageFileOptionsKeyEx(&DestinationString, 0x2000Fu, v150 == 0, &KeyHandle);
  }
  else
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_1801741F8;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v15 = NtOpenKey(&KeyHandle, 0x2000Fu, &ObjectAttributes);
    v16 = v150;
  }
  inited = v15;
  if ( v15 < 0 )
  {
    goto LABEL_49;
  }
  if ( v16 )
  {
    inited = ZwDeleteValueKey(KeyHandle, &ValueName);
    if ( inited >= 0 )
    {
      if ( !v10 )
      {
        ZwDeleteValueKey(KeyHandle, &v154);
      }
      RtlpDeleteEmptyImageFileOptionsKey(&DestinationString);
    }
    goto LABEL_49;
  }
  v17 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x28u, &ResultLength);
  inited = v17;
  if ( v17 >= 0 )
  {
    if ( Size > 0x18 )
    {
      inited = -1073741788;
      goto LABEL_49;
    }
    memmove(&Data, &Size_4, Size);
  }
  else if ( v17 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_49;
  }
  if ( Policy <= ImageFontDisablePolicy )
  {
    if ( Policy == ImageFontDisablePolicy )
    {
      if ( v14 )
      {
        v94 = 0xFFF0FFFFFFFFFFFFuLL;
        goto LABEL_146;
      }
      if ( BufferSize != 8 )
      {
        goto LABEL_93;
      }
      v95 = *(_QWORD *)Buffer & 4LL;
      if ( (*(_QWORD *)Buffer & 3) == 0 )
      {
        v96 = Data & 0xFFF0FFFFFFFFFFFFuLL;
        v97 = 0x4000000000000LL;
        goto LABEL_151;
      }
      if ( (*(_QWORD *)Buffer & 3LL) == 2 )
      {
        v96 = Data & 0xFFF2FFFFFFFFFFFFuLL;
        v99 = -(__int64)(v95 != 0) & 0x4000000000000LL;
        v100 = 0x2000000000000LL;
      }
      else if ( (*(_BYTE *)Buffer & 8) != 0 )
      {
        v96 = Data & 0xFFF3FFFFFFFFFFFFuLL;
        v99 = -(__int64)(v95 != 0) & 0x4000000000000LL;
        v100 = 0x3000000000000LL;
      }
      else
      {
        v96 = Data & 0xFFF1FFFFFFFFFFFFuLL;
        v99 = -(__int64)(v95 != 0) & 0x4000000000000LL;
        v100 = 0x1000000000000LL;
      }
    }
    else
    {
      if ( Policy == ImageDepPolicy )
      {
        if ( v14 )
        {
          *(_QWORD *)&Data = Data & 0xFFFFFFFFFFFFFFF0uLL;
          goto LABEL_48;
        }
        if ( BufferSize != 8 )
        {
          goto LABEL_93;
        }
        v124 = *(_QWORD *)Buffer & 4LL;
        if ( (*(_QWORD *)Buffer & 3) == 0 )
        {
          v66 = v124 != 0 ? 4 : 0;
          v68 = Data & 0xFFFFFFFFFFFFFFF0uLL;
LABEL_65:
          v69 = v66 | v68;
LABEL_66:
          *(_QWORD *)&Data = v69;
          goto LABEL_48;
        }
        if ( (*(_QWORD *)Buffer & 3LL) == 2 )
        {
          v96 = Data & 0xFFFFFFFFFFFFFFF2uLL;
          v98 = v124 != 0 ? 6LL : 2LL;
        }
        else if ( (*(_BYTE *)Buffer & 8) != 0 )
        {
          v96 = Data & 0xFFFFFFFFFFFFFFF3uLL;
          v98 = v124 != 0 ? 7LL : 3LL;
        }
        else
        {
          v96 = Data & 0xFFFFFFFFFFFFFFF1uLL;
          v98 = v124 != 0 ? 5LL : 1LL;
        }
        goto LABEL_218;
      }
      v70 = Policy - 1;
      if ( !v70 )
      {
        if ( v14 )
        {
          *(_QWORD *)&Data = Data & 0xFFFFFFFFFF00F0FFuLL;
          goto LABEL_48;
        }
        if ( BufferSize == 24 )
        {
          v108 = *((_QWORD *)Buffer + 1);
          v109 = *((_QWORD *)Buffer + 2);
          v110 = v108 & 4;
          v111 = v109 & 4;
          v112 = *(_QWORD *)Buffer & 4LL;
          if ( (*(_QWORD *)Buffer & 3) != 0 )
          {
            if ( (*(_QWORD *)Buffer & 3LL) == 2 )
            {
              v113 = v112 != 0 ? 1536LL : 512LL;
              v114 = Data & 0xFFFFFFFFFFFFF2FFuLL;
            }
            else if ( (*(_BYTE *)Buffer & 8) != 0 )
            {
              v113 = v112 != 0 ? 1792LL : 768LL;
              v114 = Data & 0xFFFFFFFFFFFFF3FFuLL;
            }
            else
            {
              v113 = v112 != 0 ? 1280LL : 256LL;
              v114 = Data & 0xFFFFFFFFFFFFF1FFuLL;
            }
          }
          else
          {
            v113 = Data & 0xFFFFFFFFFFFFF0FFuLL;
            v114 = v112 != 0 ? 0x400 : 0;
          }
          v115 = v114 | v113;
          v116 = v108 & 3;
          if ( v116 )
          {
            if ( v116 == 2LL )
            {
              v119 = (v110 != 0 ? 6LL : 2LL) << 16;
              v118 = v115 & 0xFFFFFFFFFFF2FFFFuLL;
            }
            else
            {
              v119 = (v110 != 0 ? 5LL : 1LL) << 16;
              v118 = v115 & 0xFFFFFFFFFFF1FFFFuLL;
            }
            v117 = v119;
          }
          else
          {
            v117 = v115 & 0xFFFFFFFFFFF0FFFFuLL;
            v118 = v110 != 0 ? 0x40000 : 0;
          }
          v120 = v118 | v117;
          v121 = v109 & 3;
          if ( !v121 )
          {
            *(_QWORD *)&Data = (v111 != 0 ? 0x400000 : 0) | v120 & 0xFFFFFFFFFF0FFFFFuLL;
            goto LABEL_48;
          }
          if ( v121 == 2LL )
          {
            v122 = (v111 != 0 ? 6LL : 2LL) << 20;
            v123 = v120 & 0xFFFFFFFFFF2FFFFFuLL;
          }
          else
          {
            v122 = (v111 != 0 ? 5LL : 1LL) << 20;
            v123 = v120 & 0xFFFFFFFFFF1FFFFFuLL;
          }
          v69 = v123 | v122;
          goto LABEL_66;
        }
        goto LABEL_93;
      }
      v71 = v70 - 1;
      if ( v71 )
      {
        v72 = v71 - 1;
        if ( !v72 )
        {
          if ( v14 )
          {
            *(_QWORD *)&Data = Data & 0xFFFFFFFFF0FFFFFFuLL;
            goto LABEL_48;
          }
          if ( BufferSize != 8 )
          {
            goto LABEL_93;
          }
          v107 = *(_QWORD *)Buffer & 4LL;
          if ( (*(_QWORD *)Buffer & 3) != 0 )
          {
            if ( (*(_QWORD *)Buffer & 3LL) == 2 )
            {
              v96 = (v107 != 0 ? 6LL : 2LL) << 24;
              v98 = Data & 0xFFFFFFFFF2FFFFFFuLL;
            }
            else
            {
              v96 = (v107 != 0 ? 5LL : 1LL) << 24;
              v98 = Data & 0xFFFFFFFFF1FFFFFFuLL;
            }
          }
          else
          {
            v96 = Data & 0xFFFFFFFFF0FFFFFFuLL;
            v98 = v107 != 0 ? 0x4000000 : 0;
          }
          goto LABEL_218;
        }
        v73 = v72 - 1;
        if ( !v73 )
        {
          if ( v14 )
          {
            *(_QWORD *)&Data = Data & 0xFFFFFFFF0FFFFFFFuLL;
            v158 &= 0xFFFFFFFF0FFFFFFFuLL;
            goto LABEL_48;
          }
          if ( BufferSize != 16 )
          {
            goto LABEL_93;
          }
          v101 = *(_QWORD *)Buffer & 4LL;
          if ( (*(_QWORD *)Buffer & 3) != 0 )
          {
            if ( (*(_QWORD *)Buffer & 3LL) == 2 )
            {
              v102 = (v101 != 0 ? 6LL : 2LL) << 28;
              v103 = Data & 0xFFFFFFFF2FFFFFFFuLL;
            }
            else
            {
              v102 = (v101 != 0 ? 5LL : 1LL) << 28;
              v103 = Data & 0xFFFFFFFF1FFFFFFFuLL;
            }
          }
          else
          {
            v102 = Data & 0xFFFFFFFF0FFFFFFFuLL;
            v103 = -(__int64)(v101 != 0) & 0x40000000;
          }
          *(_QWORD *)&Data = v103 | v102;
          v104 = *((_QWORD *)Buffer + 1) & 4LL;
          if ( (*((_QWORD *)Buffer + 1) & 3) != 0 )
          {
            if ( (*((_QWORD *)Buffer + 1) & 3LL) == 2 )
            {
              v105 = (v104 != 0 ? 6LL : 2LL) << 28;
              v106 = v158 & 0xFFFFFFFF2FFFFFFFuLL;
            }
            else
            {
              v105 = (v104 != 0 ? 5LL : 1LL) << 28;
              v106 = v158 & 0xFFFFFFFF1FFFFFFFuLL;
            }
          }
          else
          {
            v105 = v158 & 0xFFFFFFFF0FFFFFFFuLL;
            v106 = -(__int64)(v104 != 0) & 0x40000000;
          }
          goto LABEL_169;
        }
        v74 = v73 - 2;
        if ( v74 )
        {
          v75 = v74 - 1;
          if ( v75 )
          {
            if ( v75 != 1 )
            {
              goto LABEL_49;
            }
            if ( v14 )
            {
              *(_QWORD *)&Data = Data & 0xFFFF0FFFFFFFFFFFuLL;
              goto LABEL_48;
            }
            if ( BufferSize != 16 )
            {
              goto LABEL_93;
            }
            v76 = *((_QWORD *)Buffer + 1);
            v77 = v76 & 4;
            v78 = *(_QWORD *)Buffer & 4LL;
            if ( (*(_QWORD *)Buffer & 3) == 0 )
            {
              v79 = Data & 0xFFFF0FFFFFFFFFFFuLL;
              v80 = -(__int64)(v78 != 0) & 0x400000000000LL;
LABEL_121:
              *(_QWORD *)&Data = v80 | v79;
              goto LABEL_122;
            }
            if ( (*(_QWORD *)Buffer & 3LL) == 2 )
            {
              v81 = Data & 0xFFFF2FFFFFFFFFFFuLL;
              v82 = (-(__int64)(v78 != 0) & 0x400000000000LL) + 0x200000000000LL;
            }
            else
            {
              if ( (*(_BYTE *)Buffer & 8) == 0 )
              {
                v79 = Data & 0xFFFF1FFFFFFFFFFFuLL;
                v80 = (-(__int64)(v78 != 0) & 0x400000000000LL) + 0x100000000000LL;
                goto LABEL_121;
              }
              v81 = Data & 0xFFFF3FFFFFFFFFFFuLL;
              v82 = (-(__int64)(v78 != 0) & 0x400000000000LL) + 0x300000000000LL;
            }
            *(_QWORD *)&Data = v81 | v82;
LABEL_122:
            v83 = v76 & 3;
            if ( !v83 )
            {
              *((_QWORD *)&Data + 1) = -(__int64)(v77 != 0) & 0x400000000000LL | (v77 != 0 ? 0x40uLL : 0) | *((_QWORD *)&Data + 1) & 0xFFFF0FFFFFFFFF0FuLL;
              goto LABEL_48;
            }
            if ( v83 == 2LL )
            {
              v84 = *((_QWORD *)&Data + 1) & 0xFFFF2FFFFFFFFF2FuLL | (v77 != 0 ? 96LL : 32LL) & 0xFFFF2FFFFFFFFFFFuLL;
              v85 = (-(__int64)(v77 != 0) & 0x400000000000LL) + 0x200000000000LL;
              goto LABEL_300;
            }
            v52 = *((_QWORD *)&Data + 1) & 0xFFFF1FFFFFFFFF1FuLL | (v77 != 0 ? 80LL : 16LL) & 0xFFFF1FFFFFFFFFFFuLL;
            v55 = (-(__int64)(v77 != 0) & 0x400000000000LL) + 0x100000000000LL;
LABEL_47:
            *((_QWORD *)&Data + 1) = v55 | v52;
LABEL_48:
            inited = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, &Data, 0x18u);
            goto LABEL_49;
          }
          if ( v14 )
          {
            Data &= __PAIR128__(-3841LL, 0xFFFFF0FFFFFFFFFFuLL);
            goto LABEL_48;
          }
          if ( BufferSize != 16 )
          {
            goto LABEL_93;
          }
          v86 = *((_QWORD *)Buffer + 1);
          v87 = v86 & 4;
          v88 = *(_QWORD *)Buffer & 4LL;
          if ( (*(_QWORD *)Buffer & 3) != 0 )
          {
            if ( (*(_QWORD *)Buffer & 3LL) != 2 )
            {
              if ( (*(_BYTE *)Buffer & 8) != 0 )
              {
                v90 = Data & 0xFFFFF3FFFFFFFFFFuLL;
                v91 = -(__int64)(v88 != 0) & 0x40000000000LL;
                v92 = 0x30000000000LL;
              }
              else
              {
                v90 = Data & 0xFFFFF1FFFFFFFFFFuLL;
                v91 = -(__int64)(v88 != 0) & 0x40000000000LL;
                v92 = 0x10000000000LL;
              }
              *(_QWORD *)&Data = (v92 + v91) | v90;
              v93 = v86 & 3;
              if ( !v93 )
              {
                goto LABEL_132;
              }
              v89 = *((_QWORD *)&Data + 1);
              if ( v93 != 2LL )
              {
                v52 = v87 != 0 ? 1280LL : 256LL;
                v55 = *((_QWORD *)&Data + 1) & 0xFFFFFFFFFFFFF1FFuLL;
                goto LABEL_47;
              }
LABEL_135:
              v52 = v87 != 0 ? 1536LL : 512LL;
              v55 = v89 & 0xFFFFFFFFFFFFF2FFuLL;
              goto LABEL_47;
            }
            *(_QWORD *)&Data = ((-(__int64)(v88 != 0) & 0x40000000000LL) + 0x20000000000LL) | Data & 0xFFFFF2FFFFFFFFFFuLL;
          }
          else
          {
            *(_QWORD *)&Data = -(__int64)(v88 != 0) & 0x40000000000LL | Data & 0xFFFFF0FFFFFFFFFFuLL;
            if ( (v86 & 3) != 2 )
            {
LABEL_132:
              v52 = *((_QWORD *)&Data + 1) & 0xFFFFFFFFFFFFF0FFuLL;
              v55 = v87 != 0 ? 0x400 : 0;
              goto LABEL_47;
            }
          }
          v89 = *((_QWORD *)&Data + 1);
          goto LABEL_135;
        }
        if ( v14 )
        {
          v94 = 0xFFFFFFF0FFFFFFFFuLL;
LABEL_146:
          *(_QWORD *)&Data = v94 & Data;
          goto LABEL_48;
        }
        if ( BufferSize != 8 )
        {
          goto LABEL_93;
        }
        v95 = *(_QWORD *)Buffer & 4LL;
        if ( (*(_QWORD *)Buffer & 3) == 0 )
        {
          v96 = Data & 0xFFFFFFF0FFFFFFFFuLL;
          v97 = 0x400000000LL;
LABEL_151:
          v98 = v97 & -(__int64)(v95 != 0);
          goto LABEL_218;
        }
        if ( (*(_QWORD *)Buffer & 3LL) == 2 )
        {
          v96 = Data & 0xFFFFFFF2FFFFFFFFuLL;
          v99 = -(__int64)(v95 != 0) & 0x400000000LL;
          v100 = 0x200000000LL;
        }
        else
        {
          v96 = Data & 0xFFFFFFF1FFFFFFFFuLL;
          v99 = -(__int64)(v95 != 0) & 0x400000000LL;
          v100 = 0x100000000LL;
        }
      }
      else
      {
        if ( v14 )
        {
          v94 = 0xFFFFFF0FFFFFFFFFuLL;
          goto LABEL_146;
        }
        if ( BufferSize != 8 )
        {
          goto LABEL_93;
        }
        v95 = *(_QWORD *)Buffer & 4LL;
        if ( (*(_QWORD *)Buffer & 3) == 0 )
        {
          v96 = Data & 0xFFFFFF0FFFFFFFFFuLL;
          v97 = 0x4000000000LL;
          goto LABEL_151;
        }
        if ( (*(_QWORD *)Buffer & 3LL) == 2 )
        {
          v96 = Data & 0xFFFFFF2FFFFFFFFFuLL;
          v99 = -(__int64)(v95 != 0) & 0x4000000000LL;
          v100 = 0x2000000000LL;
        }
        else if ( (*(_BYTE *)Buffer & 8) != 0 )
        {
          v96 = Data & 0xFFFFFF3FFFFFFFFFuLL;
          v99 = -(__int64)(v95 != 0) & 0x4000000000LL;
          v100 = 0x3000000000LL;
        }
        else
        {
          v96 = Data & 0xFFFFFF1FFFFFFFFFuLL;
          v99 = -(__int64)(v95 != 0) & 0x4000000000LL;
          v100 = 0x1000000000LL;
        }
      }
    }
    v98 = v100 + v99;
    goto LABEL_218;
  }
  v18 = Policy - 10;
  if ( !v18 )
  {
    if ( v14 )
    {
      *(_QWORD *)&Data = Data & 0xFFFFFFFFFFFFFLL;
      goto LABEL_48;
    }
    if ( BufferSize == 24 )
    {
      v19 = *((_QWORD *)Buffer + 1);
      v20 = *((_QWORD *)Buffer + 2);
      v21 = *(_QWORD *)Buffer & 4LL;
      v22 = v19 & 4;
      v23 = v20 & 4;
      if ( (*(_QWORD *)Buffer & 3) != 0 )
      {
        if ( (*(_QWORD *)Buffer & 3LL) == 2 )
        {
          v24 = Data & 0xFF2FFFFFFFFFFFFFuLL;
          v25 = -(__int64)(v21 != 0) & 0x40000000000000LL;
          v26 = 0x20000000000000LL;
        }
        else
        {
          v24 = Data & 0xFF1FFFFFFFFFFFFFuLL;
          v25 = -(__int64)(v21 != 0) & 0x40000000000000LL;
          v26 = 0x10000000000000LL;
        }
        v57 = v26 + v25;
      }
      else
      {
        v57 = -(__int64)(v21 != 0) & 0x40000000000000LL;
        v24 = Data & 0xFF0FFFFFFFFFFFFFuLL;
      }
      v58 = v24 | v57;
      v59 = v19 & 3;
      if ( v59 )
      {
        if ( v59 == 2LL )
        {
          v60 = v58 & 0xF2FFFFFFFFFFFFFFuLL;
          v61 = -(__int64)(v22 != 0) & 0x400000000000000LL;
          v62 = 0x200000000000000LL;
        }
        else
        {
          v60 = v58 & 0xF1FFFFFFFFFFFFFFuLL;
          v61 = -(__int64)(v22 != 0) & 0x400000000000000LL;
          v62 = 0x100000000000000LL;
        }
        v63 = v62 + v61;
      }
      else
      {
        v60 = v58 & 0xF0FFFFFFFFFFFFFFuLL;
        v63 = -(__int64)(v22 != 0) & 0x400000000000000LL;
      }
      v64 = v63 | v60;
      v65 = v20 & 3;
      if ( v65 )
      {
        v66 = v64 & 0xFFFFFFFFFFFFFFFLL;
        if ( v65 == 2LL )
        {
          v67 = 0x2000000000000000LL;
        }
        else
        {
          v67 = 0x1000000000000000LL;
        }
        v68 = v67 + (-(__int64)(v23 != 0) & 0x4000000000000000LL);
      }
      else
      {
        v68 = -(__int64)(v23 != 0) & 0x4000000000000000LL;
        v66 = v64 & 0xFFFFFFFFFFFFFFFLL;
      }
      goto LABEL_65;
    }
    goto LABEL_93;
  }
  v27 = v18 - 1;
  if ( v27 )
  {
    v125 = v27 - 1;
    if ( v125 )
    {
      v126 = v125 - 1;
      if ( v126 )
      {
        v127 = v126 - 1;
        if ( v127 )
        {
          v128 = v127 - 1;
          if ( v128 )
          {
            v129 = v128 - 1;
            if ( v129 )
            {
              if ( v129 != 1 )
              {
                goto LABEL_49;
              }
              if ( v14 )
              {
                v158 &= 0xFFFFFFFFFFFF0FFFuLL;
                goto LABEL_48;
              }
              if ( BufferSize == 8 )
              {
                v130 = *(_QWORD *)Buffer & 4LL;
                if ( (*(_QWORD *)Buffer & 3) != 0 )
                {
                  if ( (*(_QWORD *)Buffer & 3LL) == 2 )
                  {
                    v105 = v130 != 0 ? 24576LL : 0x2000LL;
                    v106 = v158 & 0xFFFFFFFFFFFF2FFFuLL;
                  }
                  else
                  {
                    v105 = v130 != 0 ? 20480LL : 4096LL;
                    v106 = v158 & 0xFFFFFFFFFFFF1FFFuLL;
                  }
                }
                else
                {
                  v105 = v130 != 0 ? 0x4000 : 0;
                  v106 = v158 & 0xFFFFFFFFFFFF0FFFuLL;
                }
                goto LABEL_169;
              }
LABEL_93:
              inited = -1073741811;
              goto LABEL_49;
            }
            if ( v14 )
            {
              v158 &= 0xFFFFFFFFFF0FFFFFuLL;
              goto LABEL_48;
            }
            if ( BufferSize != 8 )
            {
              goto LABEL_93;
            }
            v131 = *(_QWORD *)Buffer & 4LL;
            if ( (*(_QWORD *)Buffer & 3) != 0 )
            {
              if ( (*(_QWORD *)Buffer & 3LL) == 2 )
              {
                v105 = (v131 != 0 ? 6LL : 2LL) << 20;
                v106 = v158 & 0xFFFFFFFFFF2FFFFFuLL;
              }
              else
              {
                v105 = (v131 != 0 ? 5LL : 1LL) << 20;
                v106 = v158 & 0xFFFFFFFFFF1FFFFFuLL;
              }
            }
            else
            {
              v105 = v158 & 0xFFFFFFFFFF0FFFFFuLL;
              v106 = v131 != 0 ? 0x400000 : 0;
            }
          }
          else
          {
            if ( v14 )
            {
              *((_QWORD *)&Data + 1) &= 0xFFFFFFFFFFFFFFFuLL;
              v158 &= 0xFFFFFFFFFFFFFF00uLL;
              goto LABEL_48;
            }
            if ( BufferSize != 24 )
            {
              goto LABEL_93;
            }
            v132 = *((_QWORD *)Buffer + 1);
            v133 = v132 & 4;
            v134 = *(_QWORD *)Buffer & 4LL;
            v135 = *((_QWORD *)Buffer + 2) & 4LL;
            if ( (*(_QWORD *)Buffer & 3) != 0 )
            {
              if ( (*(_QWORD *)Buffer & 3LL) == 2 )
              {
                v136 = *((_QWORD *)&Data + 1) & 0xFFFFFFFFFFFFFFFLL;
                v137 = -(__int64)(v134 != 0) & 0x4000000000000000LL;
                v138 = 0x2000000000000000LL;
              }
              else
              {
                v136 = *((_QWORD *)&Data + 1) & 0xFFFFFFFFFFFFFFFLL;
                v137 = -(__int64)(v134 != 0) & 0x4000000000000000LL;
                if ( (*(_BYTE *)Buffer & 8) != 0 )
                {
                  v138 = 0x3000000000000000LL;
                }
                else
                {
                  v138 = 0x1000000000000000LL;
                }
              }
              *((_QWORD *)&Data + 1) = v136 | (v138 + v137);
            }
            else
            {
              *((_QWORD *)&Data + 1) = *((_QWORD *)&Data + 1) & 0xFFFFFFFFFFFFFFFLL | -(__int64)(v134 != 0) & 0x4000000000000000LL;
            }
            v139 = v132 & 3;
            if ( v139 )
            {
              if ( v139 == 2LL )
              {
                v141 = v158 & 0xFFFFFFFFFFFFFFF2uLL;
                v140 = v133 != 0 ? 6LL : 2LL;
              }
              else
              {
                v141 = v158 & 0xFFFFFFFFFFFFFFF1uLL;
                v140 = v133 != 0 ? 5LL : 1LL;
              }
            }
            else
            {
              v140 = v133 != 0 ? 4 : 0;
              v141 = v158 & 0xFFFFFFFFFFFFFFF0uLL;
            }
            v142 = v140 | v141;
            if ( (*((_QWORD *)Buffer + 2) & 3) != 0 )
            {
              if ( (*((_QWORD *)Buffer + 2) & 3LL) == 2 )
              {
                v143 = v135 != 0 ? 96LL : 32LL;
                v144 = v142 & 0xFFFFFFFFFFFFFF2FuLL;
              }
              else if ( (*((_BYTE *)Buffer + 16) & 8) != 0 )
              {
                v143 = v135 != 0 ? 112LL : 48LL;
                v144 = v142 & 0xFFFFFFFFFFFFFF3FuLL;
              }
              else
              {
                v143 = v135 != 0 ? 80LL : 16LL;
                v144 = v142 & 0xFFFFFFFFFFFFFF1FuLL;
              }
              v158 = v144 | v143;
              goto LABEL_48;
            }
            v105 = v142 & 0xFFFFFFFFFFFFFF0FuLL;
            v106 = v135 != 0 ? 0x40 : 0;
          }
LABEL_169:
          v158 = v106 | v105;
          goto LABEL_48;
        }
        if ( v14 )
        {
          *(_QWORD *)&Data = Data & 0xFFFFFFFFFFFF0FFFuLL;
          goto LABEL_48;
        }
        if ( BufferSize != 8 )
        {
          goto LABEL_93;
        }
        v145 = *(_QWORD *)Buffer & 4LL;
        if ( (*(_QWORD *)Buffer & 3) != 0 )
        {
          if ( (*(_QWORD *)Buffer & 3LL) == 2 )
          {
            v96 = v145 != 0 ? 24576LL : 0x2000LL;
            v98 = Data & 0xFFFFFFFFFFFF2FFFuLL;
          }
          else
          {
            v96 = v145 != 0 ? 20480LL : 4096LL;
            v98 = Data & 0xFFFFFFFFFFFF1FFFuLL;
          }
        }
        else
        {
          v96 = v145 != 0 ? 0x4000 : 0;
          v98 = Data & 0xFFFFFFFFFFFF0FFFuLL;
        }
      }
      else
      {
        if ( v14 )
        {
          *(_QWORD *)&Data = Data & 0xFFFFFFFFFFFFFF0FuLL;
          goto LABEL_48;
        }
        if ( BufferSize != 8 )
        {
          goto LABEL_93;
        }
        v146 = *(_QWORD *)Buffer & 4LL;
        if ( (*(_QWORD *)Buffer & 3) != 0 )
        {
          if ( (*(_QWORD *)Buffer & 3LL) == 2 )
          {
            v96 = v146 != 0 ? 96LL : 32LL;
            v98 = Data & 0xFFFFFFFFFFFFFF2FuLL;
          }
          else if ( (*(_BYTE *)Buffer & 8) != 0 )
          {
            v96 = v146 != 0 ? 112LL : 48LL;
            v98 = Data & 0xFFFFFFFFFFFFFF3FuLL;
          }
          else
          {
            v96 = v146 != 0 ? 80LL : 16LL;
            v98 = Data & 0xFFFFFFFFFFFFFF1FuLL;
          }
        }
        else
        {
          v96 = Data & 0xFFFFFFFFFFFFFF0FuLL;
          v98 = v146 != 0 ? 0x40 : 0;
        }
      }
LABEL_218:
      *(_QWORD *)&Data = v98 | v96;
      goto LABEL_48;
    }
    if ( v14 )
    {
      *((_QWORD *)&Data + 1) &= 0xFFFFFF0FFFFFFFFFuLL;
      goto LABEL_48;
    }
    if ( BufferSize != 8 )
    {
      goto LABEL_93;
    }
    v147 = *(_QWORD *)Buffer & 4LL;
    if ( (*(_QWORD *)Buffer & 3) == 0 )
    {
      v52 = *((_QWORD *)&Data + 1) & 0xFFFFFF0FFFFFFFFFuLL;
      v55 = -(__int64)(v147 != 0) & 0x4000000000LL;
      goto LABEL_47;
    }
    if ( (*(_QWORD *)Buffer & 3LL) == 2 )
    {
      v84 = *((_QWORD *)&Data + 1) & 0xFFFFFF2FFFFFFFFFuLL;
      v148 = -(__int64)(v147 != 0) & 0x4000000000LL;
      v149 = 0x2000000000LL;
    }
    else if ( (*(_BYTE *)Buffer & 8) != 0 )
    {
      v84 = *((_QWORD *)&Data + 1) & 0xFFFFFF3FFFFFFFFFuLL;
      v148 = -(__int64)(v147 != 0) & 0x4000000000LL;
      v149 = 0x3000000000LL;
    }
    else
    {
      v84 = *((_QWORD *)&Data + 1) & 0xFFFFFF1FFFFFFFFFuLL;
      v148 = -(__int64)(v147 != 0) & 0x4000000000LL;
      v149 = 0x1000000000LL;
    }
    v85 = v149 + v148;
LABEL_300:
    *((_QWORD *)&Data + 1) = v84 | v85;
    goto LABEL_48;
  }
  if ( v14 )
  {
    *((_QWORD *)&Data + 1) &= 0xFFFFF0F00000FFFFuLL;
    if ( !v10 )
    {
      ZwDeleteValueKey(KeyHandle, &v154);
    }
    goto LABEL_48;
  }
  if ( BufferSize != 1072 )
  {
    goto LABEL_93;
  }
  if ( v10 || (inited = ZwSetValueKey(KeyHandle, &v154, 0, 1u, (char *)Buffer + 48, 0x400u), inited >= 0) )
  {
    v28 = *((_QWORD *)Buffer + 3) & 4LL;
    if ( (*((_QWORD *)Buffer + 3) & 3) != 0 )
    {
      if ( (*((_QWORD *)Buffer + 3) & 3LL) == 2 )
      {
        v29 = (v28 != 0 ? 6LL : 2LL) << 16;
        v30 = *((_QWORD *)&Data + 1) & 0xFFFFFFFFFFF2FFFFuLL;
      }
      else
      {
        v29 = (v28 != 0 ? 5LL : 1LL) << 16;
        v30 = *((_QWORD *)&Data + 1) & 0xFFFFFFFFFFF1FFFFuLL;
      }
    }
    else
    {
      v29 = v28 != 0 ? 0x40000 : 0;
      v30 = *((_QWORD *)&Data + 1) & 0xFFFFFFFFFFF0FFFFuLL;
    }
    v31 = v30 | v29;
    v32 = *((_QWORD *)Buffer + 4) & 4LL;
    if ( (*((_QWORD *)Buffer + 4) & 3) != 0 )
    {
      if ( (*((_QWORD *)Buffer + 4) & 3LL) == 2 )
      {
        v33 = ((((unsigned __int128)-(__int128)(unsigned __int64)v32 >> 64) & 4) + 2) << 20;
        v34 = v31 & 0xFFFFFFFFFF2FFFFFuLL;
      }
      else
      {
        v33 = ((((unsigned __int128)-(__int128)(unsigned __int64)v32 >> 64) & 4) + 1) << 20;
        v34 = v31 & 0xFFFFFFFFFF1FFFFFuLL;
      }
    }
    else
    {
      v33 = ((unsigned __int128)-(__int128)(unsigned __int64)v32 >> 64) & 0x400000;
      v34 = v31 & 0xFFFFFFFFFF0FFFFFuLL;
    }
    v35 = v34 | v33;
    v36 = *((_QWORD *)Buffer + 5) & 4LL;
    if ( (*((_QWORD *)Buffer + 5) & 3) != 0 )
    {
      if ( (*((_QWORD *)Buffer + 5) & 3LL) == 2 )
      {
        v37 = (v36 != 0 ? 6LL : 2LL) << 24;
        v38 = v35 & 0xFFFFFFFFF2FFFFFFuLL;
      }
      else
      {
        v37 = (v36 != 0 ? 5LL : 1LL) << 24;
        v38 = v35 & 0xFFFFFFFFF1FFFFFFuLL;
      }
      v39 = v37;
    }
    else
    {
      v39 = v35 & 0xFFFFFFFFF0FFFFFFuLL;
      v38 = v36 != 0 ? 0x4000000 : 0;
    }
    v40 = v38 | v39;
    v41 = *(_QWORD *)Buffer & 4LL;
    if ( (*(_QWORD *)Buffer & 3) != 0 )
    {
      if ( (*(_QWORD *)Buffer & 3LL) == 2 )
      {
        v42 = (v41 != 0 ? 6LL : 2LL) << 28;
        v43 = v40 & 0xFFFFFFFF2FFFFFFFuLL;
      }
      else
      {
        v42 = (v41 != 0 ? 5LL : 1LL) << 28;
        v43 = v40 & 0xFFFFFFFF1FFFFFFFuLL;
      }
    }
    else
    {
      v42 = -(__int64)(v41 != 0) & 0x40000000;
      v43 = v40 & 0xFFFFFFFF0FFFFFFFuLL;
    }
    v44 = v43 | v42;
    v45 = *((_QWORD *)Buffer + 1) & 4LL;
    if ( (*((_QWORD *)Buffer + 1) & 3) != 0 )
    {
      if ( (*((_QWORD *)Buffer + 1) & 3LL) == 2 )
      {
        v46 = v44 & 0xFFFFFFF2FFFFFFFFuLL;
        v47 = -(__int64)(v45 != 0) & 0x400000000LL;
        v48 = 0x200000000LL;
      }
      else
      {
        v46 = v44 & 0xFFFFFFF1FFFFFFFFuLL;
        v47 = -(__int64)(v45 != 0) & 0x400000000LL;
        v48 = 0x100000000LL;
      }
      v49 = v48 + v47;
    }
    else
    {
      v49 = -(__int64)(v45 != 0) & 0x400000000LL;
      v46 = v44 & 0xFFFFFFF0FFFFFFFFuLL;
    }
    v50 = v46 | v49;
    v51 = *((_QWORD *)Buffer + 2) & 4LL;
    if ( (*((_QWORD *)Buffer + 2) & 3) != 0 )
    {
      if ( (*((_QWORD *)Buffer + 2) & 3LL) == 2 )
      {
        v52 = v50 & 0xFFFFF2FFFFFFFFFFuLL;
        v53 = -(__int64)(v51 != 0) & 0x40000000000LL;
        v54 = 0x20000000000LL;
      }
      else
      {
        v52 = v50 & 0xFFFFF1FFFFFFFFFFuLL;
        v53 = -(__int64)(v51 != 0) & 0x40000000000LL;
        v54 = 0x10000000000LL;
      }
      v55 = v54 + v53;
    }
    else
    {
      v52 = v50 & 0xFFFFF0FFFFFFFFFFuLL;
      v55 = -(__int64)(v51 != 0) & 0x40000000000LL;
    }
    goto LABEL_47;
  }
LABEL_49:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  if ( inited == -1073741772 && v150 )
  {
    return 0;
  }
  return inited;
}
