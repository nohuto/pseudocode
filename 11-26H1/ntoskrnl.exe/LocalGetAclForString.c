/*
 * XREFs of LocalGetAclForString
 * Callers:
 *     LocalConvertStringSDToSD_Rev1
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     ExFreePoolWithTag
 *     FContainCallBackAce
 *     LocalGetAceCount
 *     LocalGetConditionForString
 *     LocalGetRelativeAttributeForString
 *     LocalpConvertStringSidToSid
 *     LookupSidInTable
 *     memmove
 *     RtlAddAccessAllowedObjectAce
 *     RtlAddAccessDeniedObjectAce
 *     RtlAddAce
 *     RtlAddAuditAccessAceEx
 *     RtlAddAuditAccessObjectAce
 *     RtlCopySid
 *     RtlGetAce
 *     RtlLengthSid
 *     RtlNtStatusToDosError
 *     RtlpAddKnownAce
 *     RtlValidAcl
 *     RtlValidSid
 *     SddlAddAccessFilterAce
 *     SddlAddMandatoryAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 *     SddlpAlloc
 *     SddlpUuidFromString
 *     wcschr
 *     wcsncpy_s
 *     wcstoul
 */

__int64 __fastcall LocalGetAclForString(wchar_t *Str1, char a2, const void **a3, wchar_t **a4)
{
  wchar_t **v4; // r12
  const void **v5; // r13
  wchar_t *v7; // r15
  wchar_t *v8; // rax
  unsigned int AceCount; // r14d
  BOOL v11; // r10d
  unsigned int v12; // r9d
  unsigned int v13; // r8d
  wchar_t *v14; // rdx
  __int64 v15; // rax
  wchar_t *v17; // rdx
  unsigned int v18; // ebx
  _BYTE *v19; // rax
  wchar_t *v20; // r15
  ACCESS_MASK v21; // r12d
  int v22; // esi
  __int64 v23; // rbx
  const wchar_t **v24; // r14
  unsigned int v25; // eax
  __int64 v26; // r9
  int v27; // edx
  GUID *p_Guid; // rdi
  wchar_t *v29; // r15
  unsigned int v30; // ebx
  wchar_t v31; // ax
  _BYTE *v32; // rax
  __int64 v33; // rsi
  char v34; // r8
  wchar_t *v35; // r15
  char v36; // r12
  wchar_t *j; // rcx
  int v38; // edx
  unsigned int v39; // esi
  unsigned int v40; // edx
  wchar_t m; // ax
  unsigned int v42; // ebx
  ULONG v43; // ecx
  ULONG v44; // edi
  _WORD *v45; // rax
  unsigned int v46; // edi
  ULONG v47; // eax
  void *v48; // rsi
  _WORD *v49; // rbx
  unsigned __int8 v50; // cl
  char v51; // di
  char *v52; // rdx
  unsigned int v53; // ecx
  char *v54; // r9
  char *v55; // rcx
  __int64 v56; // rdx
  NTSTATUS v57; // ebx
  unsigned int v58; // eax
  unsigned int v59; // edi
  _BYTE *v60; // rax
  _BYTE *v61; // rax
  wchar_t i; // ax
  const wchar_t *v63; // rsi
  __int64 v64; // rdi
  int v65; // eax
  __int64 v66; // rcx
  wchar_t v67; // ax
  unsigned __int8 v68; // r14
  __int64 v69; // rbx
  unsigned int v70; // edx
  const wchar_t **v71; // rsi
  char *v72; // rax
  char *v73; // rsi
  NTSTATUS v74; // eax
  __int64 n; // r8
  wchar_t v76; // ax
  wchar_t *v77; // rdx
  wchar_t *k; // rcx
  unsigned int ConditionForString; // eax
  wchar_t v80; // ax
  unsigned __int64 v81; // rcx
  unsigned int v82; // ebx
  _WORD *v83; // rax
  _WORD *v84; // rsi
  void *v85; // rcx
  const void **v86; // rax
  unsigned int v87; // eax
  unsigned int v88; // eax
  int v89; // ecx
  ULONG v90; // eax
  size_t v91; // rbx
  ULONG v92; // eax
  PVOID v93; // rdx
  int v94; // ecx
  char *v95; // rax
  ULONG v96; // eax
  _WORD *v97; // r12
  char v98; // al
  size_t v99; // rbx
  __int64 v100; // rsi
  __int64 v101; // rdi
  ULONG v102; // eax
  ULONG v103; // eax
  int Address; // [rsp+20h] [rbp-E0h]
  __int64 v105; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v106; // [rsp+38h] [rbp-C8h]
  __int64 v107; // [rsp+40h] [rbp-C0h]
  char v108; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v109; // [rsp+51h] [rbp-AFh]
  unsigned __int8 v110; // [rsp+52h] [rbp-AEh]
  unsigned __int8 *Sid; // [rsp+58h] [rbp-A8h]
  char v112; // [rsp+60h] [rbp-A0h]
  ACCESS_MASK AccessMask; // [rsp+64h] [rbp-9Ch]
  unsigned int v115; // [rsp+70h] [rbp-90h] BYREF
  int v116; // [rsp+74h] [rbp-8Ch]
  unsigned int v117; // [rsp+78h] [rbp-88h] BYREF
  wchar_t *v118; // [rsp+80h] [rbp-80h] BYREF
  PVOID Src; // [rsp+88h] [rbp-78h] BYREF
  int v120; // [rsp+90h] [rbp-70h]
  unsigned __int16 v121; // [rsp+94h] [rbp-6Ch]
  unsigned int v122; // [rsp+98h] [rbp-68h] BYREF
  unsigned int Size; // [rsp+9Ch] [rbp-64h]
  unsigned int Size_4; // [rsp+A0h] [rbp-60h]
  int v125; // [rsp+A4h] [rbp-5Ch]
  PGUID InheritedObjectTypeGuid; // [rsp+A8h] [rbp-58h]
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  PGUID ObjectTypeGuid; // [rsp+B8h] [rbp-48h]
  unsigned __int8 *v129; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t *EndPtr; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v131; // [rsp+D0h] [rbp-30h] BYREF
  PVOID Ace; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t **v133; // [rsp+E0h] [rbp-20h]
  GUID Guid; // [rsp+E8h] [rbp-18h] BYREF
  GUID v135; // [rsp+F8h] [rbp-8h] BYREF
  wchar_t Dst[40]; // [rsp+110h] [rbp+10h] BYREF

  v133 = a4;
  v4 = a4;
  v122 = 0;
  v5 = a3;
  EndPtr = 0LL;
  Sid = 0LL;
  v7 = Str1;
  v129 = 0LL;
  Src = 0LL;
  v115 = 0;
  P = 0LL;
  v117 = 0;
  Ace = 0LL;
  v118 = 0LL;
  v120 = 0;
  v121 = 256;
  if ( !Str1 || !a3 || !a4 )
  {
    return 87LL;
  }
  if ( !wcsnicmp(Str1, L"NO_ACCESS_CONTROL", 0x11uLL) )
  {
    *v5 = 0LL;
    *v4 = v7 + 17;
    AceCount = 0;
    goto LABEL_10;
  }
  *v4 = 0LL;
  v116 = 2 - (a2 != 0);
  if ( !(unsigned int)FContainCallBackAce(v7) )
  {
    *v4 = wcschr(v7, 0x3Au);
    goto LABEL_7;
  }
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = v7;
  if ( *v7 )
  {
    while ( 1 )
    {
      if ( *v4 || v13 )
      {
LABEL_22:
        if ( v11 || v12 )
        {
          return 1336;
        }
        if ( v13 )
        {
          return v13;
        }
        break;
      }
      switch ( *v14 )
      {
        case '"':
          if ( v12 <= 1 )
          {
LABEL_34:
            v13 = 1336;
            break;
          }
          v11 = !v11;
          break;
        case '(':
          v12 += !v11;
          break;
        case ')':
          if ( !v11 )
          {
            if ( !v12 )
            {
              goto LABEL_34;
            }
            --v12;
          }
          break;
        default:
          if ( *v14 == 58 && !v12 )
          {
            *v4 = v14;
          }
          break;
      }
      if ( !*++v14 )
      {
        goto LABEL_22;
      }
    }
  }
LABEL_7:
  v8 = *v4;
  if ( *v4 == v7 )
  {
    return 87LL;
  }
  if ( v8 )
  {
    v17 = v8 - 1;
  }
  else
  {
    v15 = -1LL;
    while ( v7[++v15] != 0 )
    {
      ;
    }
    v17 = &v7[v15];
  }
  *v4 = v17;
  AceCount = LocalGetAceCount(v7, v17, &v122);
  if ( AceCount )
  {
    goto LABEL_10;
  }
  v18 = v122;
  if ( !v122 )
  {
    v19 = SddlpAlloc(8uLL);
    *v5 = v19;
    if ( v19 )
    {
      *v19 = 2;
      *((_BYTE *)*v5 + 1) = 0;
      *((_WORD *)*v5 + 1) = 8;
      *((_WORD *)*v5 + 2) = 0;
      *((_WORD *)*v5 + 3) = 0;
    }
    else
    {
      return 8;
    }
    return AceCount;
  }
  v59 = 84 * v122 + 8;
  if ( v59 > 0xFFFF )
  {
    v59 = 0xFFFF;
  }
  Size = v59;
  v60 = SddlpAlloc(v59);
  *v5 = v60;
  if ( !v60 )
  {
    AceCount = 8;
    goto LABEL_10;
  }
  *v60 = 2;
  v34 = 0;
  v61 = *v5;
  v125 = 8;
  v61[1] = 0;
  *((_WORD *)*v5 + 1) = v59;
  v58 = 0;
  *((_WORD *)*v5 + 2) = 0;
  *((_WORD *)*v5 + 3) = 0;
  while ( 2 )
  {
    Size_4 = v58;
    v108 = v34;
    if ( v58 >= v18 )
    {
      goto LABEL_171;
    }
    Guid = 0LL;
    v135 = 0LL;
    for ( i = *v7; i == 32; ++v7 )
    {
      i = v7[1];
    }
    v63 = v7 + 1;
    if ( i != 40 )
    {
      v63 = v7;
    }
    for ( ; *v63 == 32; ++v63 )
    {
      ;
    }
    v27 = v116;
    v64 = 0LL;
    while ( 1 )
    {
      if ( (v27 & dword_140E08AD0[6 * v64]) == v27 )
      {
        if ( v63 )
        {
          v65 = wcsnicmp(v63, (&off_140E08AC0)[3 * v64], (unsigned int)dword_140E08AC8[6 * v64]);
          v27 = v116;
          if ( !v65 )
          {
            break;
          }
          goto LABEL_133;
        }
        if ( !dword_140E08ACC[6 * v64] )
        {
          break;
        }
      }
LABEL_133:
      v64 = (unsigned int)(v64 + 1);
      if ( (unsigned int)v64 >= 0x11 )
      {
        goto LABEL_134;
      }
    }
    if ( 0xFFFFFFFEBF1F7540uLL == 24 * v64 )
    {
LABEL_134:
      v45 = *v5;
      AceCount = 1804;
      goto LABEL_90;
    }
    v66 = (unsigned int)dword_140E08AC8[6 * v64];
    v67 = v63[v66];
    if ( v67 != 59 && v67 != 32 )
    {
LABEL_178:
      v45 = *v5;
      AceCount = 1336;
      goto LABEL_90;
    }
    v68 = 0;
    v110 = dword_140E08ACC[6 * v64];
    v26 = v110;
    v109 = 0;
    v20 = (wchar_t *)&v63[v66 + 1];
    if ( (unsigned __int8)(v110 - 5) <= 3u || v110 == 11 )
    {
      *(_BYTE *)*v5 = 4;
    }
    for ( ; *v20 == 32; ++v20 )
    {
      ;
    }
LABEL_141:
    if ( v20 == *v4 )
    {
LABEL_47:
      v21 = 0;
      for ( AccessMask = 0; *v20 == 32; ++v20 )
      {
        ;
      }
      while ( *v20 != 59 )
      {
        for ( ; *v20 == 32; ++v20 )
        {
          ;
        }
        v22 = v27;
        if ( (_BYTE)v26 == 17 )
        {
          v22 = 4;
        }
        v23 = 0LL;
        while ( 1 )
        {
          if ( (v22 & dword_140E08830[6 * v23]) == v22 )
          {
            v24 = (const wchar_t **)(0x140000000LL + 24 * v23 + 14714912);
            if ( !wcsnicmp(v20, *v24, (unsigned int)dword_140E08828[6 * v23]) )
            {
              break;
            }
          }
          v23 = (unsigned int)(v23 + 1);
          if ( (unsigned int)v23 >= 0x1C )
          {
            goto LABEL_56;
          }
        }
        if ( v24 )
        {
          v20 += (unsigned int)dword_140E08828[6 * v23];
          v25 = dword_140E0882C[6 * v23];
        }
        else
        {
LABEL_56:
          v25 = wcstoul(v20, &EndPtr, 0);
          if ( EndPtr == v20 )
          {
            goto LABEL_178;
          }
          v20 = EndPtr;
        }
        v26 = v110;
        v21 |= v25;
        v27 = v116;
        AccessMask = v21;
      }
      p_Guid = 0LL;
      v29 = v20 + 1;
      ObjectTypeGuid = 0LL;
      v30 = 0;
      InheritedObjectTypeGuid = 0LL;
      while ( 1 )
      {
        v31 = *v29;
        if ( v30 >= 2 )
        {
          break;
        }
        for ( ; v31 == 32; ++v29 )
        {
          v31 = v29[1];
        }
        if ( v31 != 59 )
        {
          if ( (unsigned __int8)(v26 - 5) > 3u && (_BYTE)v26 != 11 )
          {
            goto LABEL_178;
          }
          wcsncpy_s(Dst, 0x25uLL, v29, 0x24uLL);
          Dst[36] = 0;
          if ( v30 )
          {
            if ( !SddlpUuidFromString(Dst, &v135) )
            {
              goto LABEL_251;
            }
            InheritedObjectTypeGuid = &v135;
          }
          else
          {
            if ( !SddlpUuidFromString(Dst, &Guid) )
            {
              goto LABEL_251;
            }
            p_Guid = &Guid;
            ObjectTypeGuid = &Guid;
          }
          v80 = v29[36];
          v29 += 36;
          if ( v80 != 59 && v80 != 32 )
          {
LABEL_251:
            v45 = *v5;
            AceCount = 1705;
            goto LABEL_90;
          }
          v26 = v110;
        }
        ++v29;
        ++v30;
      }
      for ( ; v31 == 32; ++v29 )
      {
        v31 = v29[1];
      }
      v131 = 0LL;
      v108 = 0;
      if ( !v31 || !v29[1] )
      {
        v45 = *v5;
        AceCount = 1332;
        goto LABEL_90;
      }
      v118 = v29 + 2;
      AceCount = 0;
      v32 = LookupSidInTable(v29, 0LL, 0LL, v26, Address, 0, &v131);
      if ( v32 )
      {
        v33 = *((_QWORD *)v32 + 2);
        v34 = 0;
        Sid = (unsigned __int8 *)v33;
        goto LABEL_71;
      }
      v33 = v131;
      Sid = (unsigned __int8 *)v131;
      if ( v131 )
      {
        v34 = 1;
        v108 = 1;
      }
      else
      {
        v118 -= 2;
        v74 = LocalpConvertStringSidToSid(v29, &v129, &v118);
        if ( v74 < 0 && (AceCount = RtlNtStatusToDosError(v74)) != 0 )
        {
          v33 = (__int64)v129;
          Sid = v129;
        }
        else
        {
          v33 = (__int64)v129;
          Sid = v129;
          if ( v129 )
          {
            v34 = 1;
            v108 = 1;
            goto LABEL_71;
          }
        }
        v34 = 0;
      }
LABEL_71:
      if ( AceCount )
      {
        goto LABEL_171;
      }
      v35 = v118;
      if ( !v118 || !v33 )
      {
        goto LABEL_178;
      }
      v36 = v34;
      v112 = v34;
      for ( j = v118; *j == 32; ++j )
      {
        ;
      }
      if ( v110 <= 0x15u && (v38 = 2371072, _bittest(&v38, v110)) )
      {
        if ( *j == 59 )
        {
          v76 = j[1];
          v77 = j;
          for ( k = j + 1; v76 == 32; ++k )
          {
            v76 = k[1];
            v77 = k;
          }
          v35 = v77 + 1;
          if ( v76 == 40 )
          {
            if ( Src )
            {
              ExFreePoolWithTag(Src, 0);
              Src = 0LL;
            }
            v115 = 0;
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
              P = 0LL;
            }
            v117 = 0;
            if ( v110 == 18 )
            {
              v108 = v36;
              AceCount = LocalGetRelativeAttributeForString(v35, &v118, &P, &v117, 0, 0, 0, 0);
              v34 = v36;
              if ( AceCount )
              {
                goto LABEL_171;
              }
              v35 = v118;
            }
            else
            {
              LOBYTE(v107) = 0;
              LOBYTE(v105) = 0;
              ConditionForString = LocalGetConditionForString(
                                     v35,
                                     &v118,
                                     (const void **)&Src,
                                     &v115,
                                     0LL,
                                     0LL,
                                     0LL,
                                     v105,
                                     v107);
              v35 = v118;
              AceCount = ConditionForString;
            }
          }
          else
          {
            v118 = v77 + 1;
          }
        }
        v39 = v115;
        v40 = v117;
        if ( !v115 && !v117 )
        {
LABEL_183:
          v45 = *v5;
          AceCount = 1336;
          v108 = v36;
          goto LABEL_90;
        }
        v108 = v36;
        v34 = v36;
        if ( AceCount )
        {
          goto LABEL_171;
        }
      }
      else
      {
        v39 = v115;
        v40 = v117;
      }
      for ( m = *v35; *v35 == 32; m = *v35 )
      {
        v118 = ++v35;
      }
      if ( m != 41 )
      {
        goto LABEL_183;
      }
      if ( v110 != 3 )
      {
        switch ( v110 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 0x11u:
          case 0x13u:
          case 0x14u:
            break;
          case 5u:
          case 6u:
          case 7u:
          case 8u:
            v42 = 32;
            if ( !p_Guid )
            {
              v42 = 16;
            }
            if ( InheritedObjectTypeGuid )
            {
              v42 = 48;
              if ( !p_Guid )
              {
                v42 = 32;
              }
            }
            goto LABEL_84;
          case 9u:
          case 0xAu:
          case 0xDu:
          case 0x15u:
            if ( v39 > 0xFFFFFFFC )
            {
              goto LABEL_213;
            }
            v87 = (v39 + 3) & 0xFFFFFFFC;
            v42 = v87 + 12;
            if ( v87 + 12 >= v87 )
            {
              goto LABEL_84;
            }
            goto LABEL_85;
          case 0xBu:
            v89 = 32;
            if ( !p_Guid )
            {
              v89 = 16;
            }
            if ( InheritedObjectTypeGuid )
            {
              v89 = 48;
              if ( !p_Guid )
              {
                v89 = 32;
              }
            }
            if ( v39 > 0xFFFFFFFC )
            {
LABEL_213:
              AceCount = 534;
              goto LABEL_10;
            }
            v88 = (v39 + 3) & 0xFFFFFFFC;
            v42 = v88 + v89;
            if ( v88 + v89 >= v88 )
            {
              goto LABEL_84;
            }
            goto LABEL_85;
          case 0x12u:
            v42 = v40 + 12;
            if ( v40 + 12 >= v40 )
            {
              goto LABEL_84;
            }
            goto LABEL_85;
          default:
            v5 = a3;
            AceCount = 1336;
            v108 = v36;
            v45 = *a3;
            goto LABEL_90;
        }
      }
      v42 = 12;
LABEL_84:
      v43 = RtlLengthSid(Sid) + v42;
      v44 = v43 - 4;
      if ( v43 - 4 < v42 || (v47 = v43 + v125 - 4, v125 = v47, v47 < v44) )
      {
LABEL_85:
        v5 = a3;
        AceCount = 534;
        v108 = v36;
        v45 = *a3;
        goto LABEL_90;
      }
      v7 = v35 + 1;
      if ( v47 > Size )
      {
        v81 = v44 * (unsigned __int64)(v122 - Size_4);
        if ( v81 > 0xFFFFFFFF )
        {
          goto LABEL_85;
        }
        v82 = v81 + Size;
        if ( (unsigned int)v81 + Size < (unsigned int)v81 )
        {
          goto LABEL_85;
        }
        v83 = SddlpAlloc(v82);
        v84 = v83;
        v85 = (void *)*a3;
        if ( !v83 )
        {
          if ( v85 )
          {
            ExFreePoolWithTag(v85, 0);
          }
          v5 = a3;
          *a3 = 0LL;
          if ( v36 == 1 )
          {
            if ( Sid )
            {
              ExFreePoolWithTag(Sid, 0);
            }
            Sid = 0LL;
            v36 = 0;
          }
          v45 = *a3;
          AceCount = 8;
          v108 = v36;
          goto LABEL_90;
        }
        memmove(v83, *a3, Size);
        v86 = a3;
        v84[1] = v82;
        if ( *a3 )
        {
          ExFreePoolWithTag((PVOID)*a3, 0);
          v86 = a3;
        }
        *v86 = v84;
        v39 = v115;
        Size = v82;
      }
      if ( !v110 )
      {
        v48 = Sid;
        v5 = a3;
        if ( RtlValidSid(Sid) )
        {
          v49 = *a3;
          v50 = *(_BYTE *)*a3;
          if ( v50 > 4u )
          {
            v57 = STATUS_REVISION_MISMATCH;
          }
          else
          {
            v51 = 2;
            if ( v50 > 2u )
            {
              v51 = *(_BYTE *)*a3;
            }
            if ( (v109 & 0xE0) != 0 && (v109 & 0xC0) != 0 )
            {
              v48 = Sid;
              v57 = STATUS_INVALID_PARAMETER;
            }
            else if ( RtlValidAcl((PACL)*a3) )
            {
              v52 = (char *)(v49 + 4);
              v53 = 0;
              v54 = (char *)v49 + (unsigned __int16)v49[1];
              while ( v53 < (unsigned __int16)v49[2] )
              {
                if ( v52 >= v54 )
                {
                  goto LABEL_204;
                }
                ++v53;
                v52 += *((unsigned __int16 *)v52 + 1);
              }
              v55 = 0LL;
              if ( v52 <= v54 )
              {
                v55 = v52;
              }
              if ( v55 && (v56 = (unsigned __int16)(4 * Sid[1] + 16), &v55[v56] <= v54) )
              {
                v55[1] = v109;
                v48 = Sid;
                *((_WORD *)v55 + 1) = v56;
                *v55 = 0;
                *((_DWORD *)v55 + 1) = AccessMask;
                memmove(v55 + 8, Sid, 4LL * Sid[1] + 8);
                ++v49[2];
                *(_BYTE *)v49 = v51;
                v57 = 0;
              }
              else
              {
                v48 = Sid;
                v57 = STATUS_ALLOTTED_SPACE_EXCEEDED;
              }
            }
            else
            {
LABEL_204:
              v48 = Sid;
              v57 = STATUS_INVALID_ACL;
            }
          }
        }
        else
        {
          v57 = STATUS_INVALID_SID;
        }
        goto LABEL_109;
      }
      switch ( v110 )
      {
        case 1u:
          v5 = a3;
          v48 = Sid;
          v57 = RtlpAddKnownAce((PACL)*a3, 2u, v109, AccessMask, Sid, 1u);
          goto LABEL_109;
        case 2u:
          v48 = Sid;
          v5 = a3;
          v57 = RtlAddAuditAccessAceEx((PACL)*a3, 2u, v109 & 0x3F, AccessMask, Sid, v109 & 0x40, v109 & 0x80);
          goto LABEL_109;
        case 5u:
          v48 = Sid;
          v5 = a3;
          v57 = RtlAddAccessAllowedObjectAce(
                  (PACL)*a3,
                  4u,
                  v109,
                  AccessMask,
                  ObjectTypeGuid,
                  InheritedObjectTypeGuid,
                  Sid);
          goto LABEL_109;
        case 6u:
          v48 = Sid;
          v5 = a3;
          v57 = RtlAddAccessDeniedObjectAce(
                  (PACL)*a3,
                  4u,
                  v109,
                  AccessMask,
                  ObjectTypeGuid,
                  InheritedObjectTypeGuid,
                  Sid);
          goto LABEL_109;
        case 7u:
          v48 = Sid;
          v5 = a3;
          v57 = RtlAddAuditAccessObjectAce(
                  (PACL)*a3,
                  4u,
                  v109,
                  AccessMask,
                  ObjectTypeGuid,
                  InheritedObjectTypeGuid,
                  Sid,
                  v109 & 0x40,
                  v109 & 0x80);
          goto LABEL_109;
        case 9u:
        case 0xAu:
        case 0xDu:
          if ( v44 >= 0xFFFF )
          {
            goto LABEL_284;
          }
          v72 = (char *)SddlpAlloc(v44);
          v73 = v72;
          if ( !v72 )
          {
            goto LABEL_169;
          }
          v72[1] = v109;
          *v72 = v110;
          *((_WORD *)v72 + 1) = v44;
          *((_DWORD *)v72 + 1) = AccessMask;
          v90 = RtlLengthSid(Sid);
          RtlCopySid(v90, v73 + 8, Sid);
          if ( !v115 )
          {
            goto LABEL_290;
          }
          v91 = v115;
          v92 = RtlLengthSid(Sid);
          v93 = Src;
          goto LABEL_289;
        case 0xBu:
          if ( v44 >= 0xFFFF )
          {
            goto LABEL_284;
          }
          v48 = Sid;
          v5 = a3;
          v57 = RtlAddAccessAllowedObjectAce(
                  (PACL)*a3,
                  4u,
                  v109,
                  AccessMask,
                  ObjectTypeGuid,
                  InheritedObjectTypeGuid,
                  Sid);
          if ( v57 < 0 )
          {
            break;
          }
          v57 = RtlGetAce((PACL)*a3, *((unsigned __int16 *)*a3 + 2) - 1, &Ace);
          if ( v57 < 0 )
          {
            break;
          }
          v97 = Ace;
          v98 = 9;
          if ( *(_BYTE *)Ace == 5 )
          {
            v98 = 11;
          }
          *(_BYTE *)Ace = v98;
          v97[1] = v44;
          if ( v115 )
          {
            v99 = v115;
            if ( v98 == 11 )
            {
              v100 = 16LL * (*((_DWORD *)v97 + 2) & 1);
              v101 = (*((_DWORD *)v97 + 2) & 2) != 0 ? 0x10 : 0;
              v102 = RtlLengthSid(Sid);
              memmove((char *)v97 + v101 + v102 + v100 + 12, Src, (unsigned int)v99);
              v48 = Sid;
            }
            else
            {
              v103 = RtlLengthSid(Sid);
              memmove((char *)v97 + v103 + 8, Src, v99);
            }
          }
          v36 = v112;
          goto LABEL_110;
        case 0x11u:
          v5 = a3;
          v48 = Sid;
          v57 = SddlAddMandatoryAce((PACL)*a3, v44, v109, (__int64)Sid, Address, AccessMask);
          goto LABEL_109;
        case 0x12u:
          if ( v44 >= 0xFFFF || (v109 & 0xE0) != 0 || AccessMask )
          {
            goto LABEL_284;
          }
          v94 = *(_DWORD *)(Sid + 2) - v120;
          if ( !v94 )
          {
            v94 = *((unsigned __int16 *)Sid + 3) - v121;
          }
          if ( v94 || Sid[1] != 1 || *((_DWORD *)Sid + 2) )
          {
            goto LABEL_284;
          }
          v95 = (char *)SddlpAlloc(v44);
          v73 = v95;
          if ( v95 )
          {
            v95[1] = v109;
            *v95 = v110;
            *((_WORD *)v95 + 1) = v44;
            *((_DWORD *)v95 + 1) = 0;
            v96 = RtlLengthSid(Sid);
            RtlCopySid(v96, v73 + 8, Sid);
            if ( v117 )
            {
              v91 = v117;
              v92 = RtlLengthSid(Sid);
              v93 = P;
LABEL_289:
              memmove(&v73[v92 + 8], v93, v91);
            }
LABEL_290:
            v5 = a3;
            v57 = RtlAddAce((PACL)*a3, 2u, 0xFFFFFFFF, v73, v44);
            ExFreePoolWithTag(v73, 0);
            v48 = Sid;
            goto LABEL_109;
          }
LABEL_169:
          v57 = STATUS_NO_MEMORY;
          break;
        case 0x13u:
          v5 = a3;
          v48 = Sid;
          v57 = SddlAddScopedPolicyIDAce((PACL)*a3, v44, v109, AccessMask, (char *)Sid);
          goto LABEL_109;
        case 0x14u:
          v5 = a3;
          v48 = Sid;
          v57 = SddlAddProcessTrustLabelAce((PACL)*a3, v44, v109, (__int64)Sid, Address, AccessMask);
          goto LABEL_109;
        case 0x15u:
          if ( v39 < 0xFFFF )
          {
            v5 = a3;
            v106 = v39;
            v48 = Sid;
            v57 = SddlAddAccessFilterAce((PACL)*a3, v44, v109, (__int64)Sid, Address, AccessMask, Src, v106);
LABEL_109:
            if ( v57 < 0 )
            {
              break;
            }
LABEL_110:
            if ( v36 == 1 && v48 )
            {
              ExFreePoolWithTag(v48, 0);
            }
            Sid = 0LL;
            v129 = 0LL;
            if ( Src )
            {
              ExFreePoolWithTag(Src, 0);
              Src = 0LL;
            }
            v115 = 0;
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
              P = 0LL;
            }
            v117 = 0;
            if ( *v7 == 40 )
            {
              ++v7;
            }
            v34 = v36;
            v4 = v133;
            v58 = Size_4 + 1;
            v18 = v122;
            continue;
          }
LABEL_284:
          v57 = STATUS_INVALID_ACL;
          break;
        default:
          v57 = STATUS_INVALID_PARAMETER;
          break;
      }
      v5 = a3;
      AceCount = RtlNtStatusToDosError(v57);
      v34 = v36;
      v108 = v36;
LABEL_171:
      v45 = *v5;
      if ( AceCount )
      {
        goto LABEL_90;
      }
      v45[1] = v125;
      goto LABEL_173;
    }
    break;
  }
  if ( *v20 == 59 )
  {
    ++v20;
    goto LABEL_47;
  }
  for ( ; *v20 == 32; ++v20 )
  {
    ;
  }
  v46 = 0;
  while ( 1 )
  {
    v69 = 8LL * v46;
    if ( (v27 & dword_140E08C70[v69]) != v27 )
    {
      goto LABEL_88;
    }
    v70 = dword_140E08C74[8 * v46];
    if ( v70 )
    {
      for ( n = 0LL; (unsigned int)n < v70; n = (unsigned int)(n + 1) )
      {
        if ( *(_BYTE *)(n + qword_140E08C78[4 * v46]) == (_BYTE)v26 )
        {
          goto LABEL_147;
        }
      }
      goto LABEL_87;
    }
LABEL_147:
    v71 = (const wchar_t **)(0x140000000LL + v69 * 4 + 14716000);
    if ( !wcsnicmp(v20, *v71, (unsigned int)dword_140E08C68[8 * v46]) )
    {
      break;
    }
    LOBYTE(v26) = v110;
LABEL_87:
    v27 = v116;
LABEL_88:
    if ( ++v46 >= 9 )
    {
      goto LABEL_89;
    }
  }
  if ( v71 )
  {
    v26 = v110;
    v68 |= LOBYTE(dword_140E08C6C[v69]);
    v27 = v116;
    v109 = v68;
    v20 += (unsigned int)dword_140E08C68[v69];
    goto LABEL_141;
  }
LABEL_89:
  v45 = *v5;
  AceCount = 1004;
LABEL_90:
  if ( v45 )
  {
    ExFreePoolWithTag(v45, 0);
  }
  v34 = v108;
  *v5 = 0LL;
LABEL_173:
  if ( v34 && Sid )
  {
    ExFreePoolWithTag(Sid, 0);
  }
LABEL_10:
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    return AceCount;
  }
  return AceCount;
}
