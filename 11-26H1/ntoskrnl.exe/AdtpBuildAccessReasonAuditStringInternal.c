/*
 * XREFs of AdtpBuildAccessReasonAuditStringInternal
 * Callers:
 *     AdtpBuildAccessReasonAuditString
 * Callees:
 *     __security_check_cookie
 *     AdtpBuildAccessesString
 *     AdtpBuildPrivilegeAuditString
 *     AdtpFormatPrefix
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     LocalConvertSDToStringSD_Rev1
 *     memmove
 *     RtlAddAce
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlGetAce
 *     RtlIntegerToUnicodeString
 *     RtlSetDaclSecurityDescriptor
 *     RtlStringCbPrintfW
 *     StringCchPrintfExW
 *     StringCchPrintfW
 */

__int64 __fastcall AdtpBuildAccessReasonAuditStringInternal(
        const UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        _BYTE *a12)
{
  unsigned int v16; // eax
  unsigned int v17; // r14d
  int v18; // ecx
  int appended; // ebx
  ACL *v21; // rsi
  ACL *v22; // r12
  int v23; // eax
  int v24; // edx
  int v25; // edi
  _BYTE *v26; // rax
  __int16 v27; // cx
  __int64 v28; // rcx
  ACL *v29; // r14
  unsigned __int16 *v30; // r15
  ULONG v31; // ebx
  ACL *v32; // rax
  void *v33; // rdx
  __int64 v34; // rcx
  char v35; // r8
  signed int v36; // eax
  const WCHAR *v37; // r15
  __int64 v38; // r14
  __int64 v39; // rax
  int v40; // ebx
  unsigned int v41; // ebx
  ULONG v42; // ebx
  unsigned int v43; // ebx
  UNICODE_STRING *v44; // rdx
  unsigned __int16 v45; // bx
  unsigned int v46; // eax
  __int64 v47; // rax
  unsigned int v48; // eax
  unsigned int v49; // ebx
  UNICODE_STRING *p_Destination; // rdx
  UNICODE_STRING *v51; // rdx
  UNICODE_STRING *v52; // rdx
  NTSTATUS v53; // eax
  size_t v54; // r14
  size_t v55; // r15
  __int64 v56; // r13
  __int16 v57; // si
  char *Pool2; // rdi
  __int64 v59; // rcx
  __int16 v60; // si
  __int64 v61; // [rsp+30h] [rbp-D0h]
  __int64 v62; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Src[2]; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Ace; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v65; // [rsp+70h] [rbp-90h] BYREF
  size_t pcchRemaining; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING String; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING Destination; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING Source; // [rsp+A8h] [rbp-58h] BYREF
  PVOID P[2]; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v71; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING v72; // [rsp+D8h] [rbp-28h] BYREF
  UNICODE_STRING v73; // [rsp+E8h] [rbp-18h] BYREF
  UNICODE_STRING v74; // [rsp+F8h] [rbp-8h] BYREF
  PVOID v75[2]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE *v76; // [rsp+118h] [rbp+18h]
  __int64 v77; // [rsp+120h] [rbp+20h]
  UNICODE_STRING v78; // [rsp+128h] [rbp+28h] BYREF
  int v79; // [rsp+138h] [rbp+38h]
  wchar_t pszFormat[8]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v82; // [rsp+170h] [rbp+70h]
  wchar_t pszDest[16]; // [rsp+178h] [rbp+78h] BYREF
  char v84; // [rsp+198h] [rbp+98h] BYREF
  char v85; // [rsp+1B0h] [rbp+B0h] BYREF
  char v86; // [rsp+1D0h] [rbp+D0h] BYREF
  char v87; // [rsp+1F0h] [rbp+F0h] BYREF
  char v88; // [rsp+210h] [rbp+110h] BYREF
  char v89; // [rsp+230h] [rbp+130h] BYREF
  char v90; // [rsp+250h] [rbp+150h] BYREF
  char v91; // [rsp+270h] [rbp+170h] BYREF

  v77 = a8;
  v76 = a12;
  *(_QWORD *)pszFormat = a7;
  v16 = 0;
  LOBYTE(v62) = 0;
  v65 = 0LL;
  Ace = 0LL;
  v17 = 0;
  v71 = 0LL;
  pcchRemaining = 0LL;
  v18 = 1;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  Destination = 0LL;
  Source = 0LL;
  v78 = 0LL;
  *(_OWORD *)v75 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)P = 0LL;
  while ( v16 < 0x20 )
  {
    if ( (v18 & a5) != 0 )
    {
      v17 = v16;
      break;
    }
    ++v16;
    v18 *= 2;
  }
  *(_DWORD *)&v78.Length = 1310720;
  v78.Buffer = (wchar_t *)&v84;
  *(_DWORD *)&v65.Length = 1966080;
  v65.Buffer = (wchar_t *)&v85;
  appended = AdtpFormatPrefix(&v65, 0x709u, 1);
  if ( appended < 0 )
  {
    goto LABEL_9;
  }
  *(_DWORD *)&v71.Length = 1966080;
  v71.Buffer = (wchar_t *)&v86;
  appended = AdtpFormatPrefix(&v71, 0x70Au, 1);
  if ( appended < 0 )
  {
    goto LABEL_9;
  }
  *(_DWORD *)&v72.Length = 1966080;
  v72.Buffer = (wchar_t *)&v87;
  appended = AdtpFormatPrefix(&v72, 0x713u, 1);
  if ( appended < 0 )
  {
    goto LABEL_9;
  }
  *(_DWORD *)&v73.Length = 1966080;
  v73.Buffer = (wchar_t *)&v88;
  appended = AdtpFormatPrefix(&v73, 0x714u, 1);
  if ( appended < 0 )
  {
    goto LABEL_9;
  }
  *(_DWORD *)&v74.Length = 1966080;
  v74.Buffer = (wchar_t *)&v89;
  appended = AdtpFormatPrefix(&v74, 0x712u, 1);
  if ( appended < 0 )
  {
    goto LABEL_9;
  }
  *(_DWORD *)&Destination.Length = 1966080;
  Destination.Buffer = (wchar_t *)&v90;
  *(_QWORD *)&String.Length = 1310720LL;
  String.Buffer = (wchar_t *)SecurityDescriptor;
  RtlAppendUnicodeToString(&Destination, L"%%");
  appended = RtlIntegerToUnicodeString(0x716u, 0xAu, &String);
  if ( appended < 0 )
  {
    goto LABEL_9;
  }
  appended = RtlAppendUnicodeStringToString(&Destination, &String);
  if ( appended < 0 )
  {
    goto LABEL_9;
  }
  *(_DWORD *)&Source.Length = 1966080;
  Source.Buffer = (wchar_t *)&v91;
  *(_QWORD *)&String.Length = 1310720LL;
  String.Buffer = (wchar_t *)SecurityDescriptor;
  RtlAppendUnicodeToString(&Source, L"%%");
  appended = RtlIntegerToUnicodeString(0x718u, 0xAu, &String);
  if ( appended < 0 || (appended = RtlAppendUnicodeStringToString(&Source, &String), appended < 0) )
  {
    v21 = 0LL;
LABEL_19:
    v22 = (ACL *)Ace;
    goto LABEL_47;
  }
  v23 = AdtpBuildAccessesString(a1, a2, a5, 2, (PUNICODE_STRING)v75, 0LL, 0LL, 0LL, &v62);
  v22 = 0LL;
  appended = v23;
  if ( v23 < 0 )
  {
    goto LABEL_9;
  }
  v24 = *(_DWORD *)(*(_QWORD *)pszFormat + 4LL * v17);
  v25 = v24 & 0xFF0000;
  if ( (v24 & 0xFF0000u) > 0x200000 )
  {
    if ( v25 != 3145728
      && v25 != 0x400000
      && v25 != 5242880
      && v25 != 6291456
      && v25 != 7340032
      && v25 != 0x800000
      && v25 != 9437184
      && v25 != 10485760 )
    {
      goto LABEL_143;
    }
    goto LABEL_66;
  }
  if ( v25 == 0x200000 )
  {
    goto LABEL_77;
  }
  if ( !v25 )
  {
LABEL_66:
    v42 = 1830;
    if ( v25 != 458752 )
    {
      v42 = 0;
    }
    switch ( v25 )
    {
      case 3145728:
        v42 = 1803;
        break;
      case 4194304:
        v42 = 1804;
        break;
      case 5242880:
        v42 = 1806;
        break;
      case 6291456:
        v42 = 1807;
        break;
      case 7340032:
        v42 = 1808;
        break;
      default:
        if ( v25 )
        {
          switch ( v25 )
          {
            case 8388608:
              v42 = 1805;
              break;
            case 9437184:
              v42 = 1841;
              break;
            case 10485760:
              v42 = 1856;
              break;
          }
        }
        else
        {
          v42 = 1809;
        }
        break;
    }
    Src[1] = ExAllocatePool2(POOL_FLAG_PAGED, 0x4EuLL, 'kAeS');
    if ( !Src[1] )
    {
      goto LABEL_57;
    }
    LODWORD(Src[0]) = 5111808;
    RtlAppendUnicodeToString((PUNICODE_STRING)Src, L"%%");
    appended = RtlIntegerToUnicodeString(v42, 0xAu, &v78);
    if ( appended < 0 )
    {
      goto LABEL_9;
    }
    v51 = &v78;
    goto LABEL_142;
  }
  if ( v25 != 0x40000 && v25 != 0x10000 && v25 != 0x20000 && v25 != 196608 )
  {
    if ( v25 != 327680 && v25 != 393216 )
    {
      if ( v25 != 458752 )
      {
        if ( v25 == 0x100000 )
        {
LABEL_77:
          v79 = 0;
          *(_DWORD *)&v78.Length = 1;
          *(_DWORD *)(&v78.MaximumLength + 1) = 1;
          v78.Buffer = (wchar_t *)(unsigned __int16)v24;
          appended = AdtpBuildPrivilegeAuditString(
                       (unsigned int *)&v78.Length,
                       (UNICODE_STRING *)P,
                       0LL,
                       0LL,
                       0LL,
                       &v62);
          if ( appended < 0 )
          {
            goto LABEL_9;
          }
          v43 = (LOWORD(P[0]) >> 1) + 27;
          Src[1] = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v43, 'kAeS');
          if ( Src[1] )
          {
            LOWORD(Src[0]) = 0;
            WORD1(Src[0]) = 2 * v43;
            if ( v25 == 0x200000 )
            {
              v44 = &v65;
            }
            else
            {
              v44 = &v74;
            }
            RtlAppendUnicodeStringToString((PUNICODE_STRING)Src, v44);
            RtlAppendUnicodeStringToString((PUNICODE_STRING)Src, (PCUNICODE_STRING)P);
            if ( P[1] )
            {
              ExFreePoolWithTag(P[1], 0);
              P[1] = 0LL;
            }
            goto LABEL_143;
          }
LABEL_57:
          appended = -1073741801;
          goto LABEL_9;
        }
LABEL_143:
        v53 = RtlAppendUnicodeToString((PUNICODE_STRING)Src, L"\r\n\t\t\t\t");
        v54 = LOWORD(v75[0]);
        v55 = LOWORD(Src[0]);
        v56 = (LOWORD(v75[0]) >> 1) + (LOWORD(Src[0]) >> 1);
        appended = v53;
        v57 = (LOWORD(v75[0]) >> 1) + (LOWORD(Src[0]) >> 1) + 1;
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(v56 + 1), 'kAeS');
        if ( Pool2 )
        {
          *v76 = 1;
          if ( (_WORD)v54 )
          {
            memmove(Pool2, v75[1], v54);
          }
          if ( (_WORD)v55 )
          {
            memmove(&Pool2[v54], Src[1], v55);
          }
          v59 = v77;
          v60 = 2 * v57;
          *(_WORD *)&Pool2[2 * v56] = (_WORD)v22;
          *(_WORD *)(v59 + 2) = v60;
          *(_WORD *)v59 = v60 - 2;
          *(_QWORD *)(v59 + 8) = Pool2;
        }
        else
        {
          appended = -1073741801;
        }
        v21 = v22;
        goto LABEL_19;
      }
      goto LABEL_66;
    }
    v45 = 2;
    wcscpy(pszFormat, L"# %d");
    v65.Length = 2;
    v65.MaximumLength = 2;
    *(_DWORD *)(&v65.MaximumLength + 1) = 0;
    v65.Buffer = (wchar_t *)L"-";
    if ( v25 == 393216 )
    {
      v48 = *(_DWORD *)(a4 + 8);
      if ( !v48 )
      {
        goto LABEL_90;
      }
      if ( (unsigned __int16)v24 < v48 )
      {
        v47 = *(_QWORD *)(a4 + 16);
        goto LABEL_89;
      }
    }
    else
    {
      v46 = *(_DWORD *)(a3 + 8);
      if ( !v46 )
      {
        goto LABEL_90;
      }
      if ( (unsigned __int16)v24 < v46 )
      {
        v47 = *(_QWORD *)(a3 + 16);
LABEL_89:
        v45 = _mm_cvtsi128_si32(*(__m128i *)(v47 + 16LL * (unsigned __int16)v24));
        v65 = *(UNICODE_STRING *)(v47 + 16LL * (unsigned __int16)v24);
LABEL_90:
        if ( v45 <= 2u )
        {
          LODWORD(v61) = (unsigned __int16)v24;
          pcchRemaining = 0LL;
          if ( StringCchPrintfExW((STRSAFE_LPWSTR)SecurityDescriptor, 0x14uLL, 0LL, &pcchRemaining, 0, pszFormat, v61) >= 0 )
          {
            v65.MaximumLength = 40;
            v65.Buffer = (wchar_t *)SecurityDescriptor;
            v45 = 40 - 2 * pcchRemaining;
            v65.Length = v45;
          }
        }
        v49 = v45 + 54;
        Src[1] = ExAllocatePool2(POOL_FLAG_PAGED, v49, 'kAeS');
        if ( !Src[1] )
        {
          goto LABEL_57;
        }
        LOWORD(Src[0]) = 0;
        WORD1(Src[0]) = 2 * v49;
        if ( v25 == 327680 )
        {
          p_Destination = &Destination;
        }
        else
        {
          p_Destination = &Source;
        }
        RtlAppendUnicodeStringToString((PUNICODE_STRING)Src, p_Destination);
        v51 = &v65;
LABEL_142:
        RtlAppendUnicodeStringToString((PUNICODE_STRING)Src, v51);
        goto LABEL_143;
      }
    }
    appended = -1073741811;
    goto LABEL_9;
  }
  Ace = 0LL;
  v82 = 0LL;
  SecurityDescriptor[0] = 0LL;
  if ( ((v25 - 0x10000) & 0xFFFEFFFF) != 0 )
  {
    a3 = a4;
  }
  SecurityDescriptor[1] = 0LL;
  v26 = *(_BYTE **)a3;
  if ( **(_BYTE **)a3 != 1 )
  {
    appended = -1073741736;
    goto LABEL_9;
  }
  v27 = *((_WORD *)v26 + 1);
  if ( (v27 & 4) == 0 )
  {
    appended = 0;
    goto LABEL_9;
  }
  if ( v27 >= 0 )
  {
    v29 = (ACL *)*((_QWORD *)v26 + 4);
  }
  else
  {
    v28 = *((unsigned int *)v26 + 4);
    if ( (_DWORD)v28 )
    {
      v29 = (ACL *)&v26[v28];
    }
    else
    {
      v29 = 0LL;
    }
  }
  appended = RtlGetAce(v29, (unsigned __int16)v24, &Ace);
  if ( appended >= 0 )
  {
    v30 = (unsigned __int16 *)Ace;
    v31 = *((unsigned __int16 *)Ace + 1) + 8;
    v32 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v31, 'kAeS');
    v21 = v32;
    if ( !v32 )
    {
      goto LABEL_57;
    }
    appended = RtlCreateAcl(v32, v31, v29->AclRevision);
    if ( appended < 0
      || (appended = RtlAddAce(v21, v29->AclRevision, 0, v30, v30[1]), appended < 0)
      || (appended = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u), appended < 0)
      || (appended = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v21, 0), appended < 0) )
    {
LABEL_50:
      ExFreePoolWithTag(v21, 0);
      goto LABEL_9;
    }
    v36 = LocalConvertSDToStringSD_Rev1(
            v34,
            v33,
            v35,
            (__int64)SecurityDescriptor,
            4,
            (wchar_t **)&pcchRemaining,
            (unsigned int *)&Ace);
    appended = v36;
    if ( v36 > 0 )
    {
      appended = (unsigned __int16)v36 | 0xC0070000;
    }
    v22 = (ACL *)pcchRemaining;
    Ace = (PVOID)pcchRemaining;
    if ( appended < 0 )
    {
      if ( appended == -1073741801 )
      {
        v22 = (ACL *)pcchRemaining;
        goto LABEL_47;
      }
      v37 = pszDest;
      if ( StringCchPrintfW(pszDest, 0x10uLL, L"<0x%08X>", (unsigned int)appended) < 0 )
      {
        v37 = L"-";
      }
    }
    else
    {
      v37 = (const WCHAR *)pcchRemaining;
    }
    v38 = -1LL;
    v39 = -1LL;
    do
    {
      ++v39;
    }
    while ( v37[v39] );
    v40 = v39 + 1;
    if ( 2 * (unsigned __int64)(unsigned int)(v39 + 1) > 0xFFFF )
    {
      appended = RtlStringCbPrintfW(pszDest, 0x10uLL, L"%%%%%u", 1828LL);
      if ( appended < 0 )
      {
        goto LABEL_47;
      }
      v37 = pszDest;
      do
      {
        ++v38;
      }
      while ( pszDest[v38] );
      v40 = v38 + 1;
    }
    v41 = v40 + 27;
    Src[1] = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v41, 'kAeS');
    if ( Src[1] )
    {
      LOWORD(Src[0]) = 0;
      WORD1(Src[0]) = 2 * v41;
      switch ( v25 )
      {
        case 65536:
          v52 = &v65;
          break;
        case 131072:
          v52 = &v71;
          break;
        case 196608:
          v52 = &v72;
          break;
        default:
          v52 = &v73;
          break;
      }
      RtlAppendUnicodeStringToString((PUNICODE_STRING)Src, v52);
      RtlAppendUnicodeToString((PUNICODE_STRING)Src, v37);
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 0);
        v22 = 0LL;
        Ace = 0LL;
      }
      ExFreePoolWithTag(v21, 0);
      goto LABEL_143;
    }
    appended = -1073741801;
LABEL_47:
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
    }
    if ( v21 )
    {
      goto LABEL_50;
    }
  }
LABEL_9:
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  if ( v75[1] )
  {
    ExFreePoolWithTag(v75[1], 0);
  }
  if ( Src[1] )
  {
    ExFreePoolWithTag(Src[1], 0);
  }
  return (unsigned int)appended;
}
