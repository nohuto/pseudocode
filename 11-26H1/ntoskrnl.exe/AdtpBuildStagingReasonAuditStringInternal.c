/*
 * XREFs of AdtpBuildStagingReasonAuditStringInternal
 * Callers:
 *     AdtpBuildAccessReasonAuditString
 * Callees:
 *     __security_check_cookie
 *     AdtpBuildAccessesString
 *     AdtpFormatPrefix
 *     AdtpPermissionBitPosition
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     StringCchPrintfExW
 */

__int64 __fastcall AdtpBuildStagingReasonAuditStringInternal(
        const UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        __int64 a3,
        size_t a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  unsigned __int16 v9; // r15
  int v10; // edi
  unsigned int v11; // esi
  int v12; // ebx
  bool v13; // zf
  ULONG v14; // r14d
  unsigned int v15; // esi
  unsigned int v16; // eax
  __int64 v17; // rax
  unsigned int v18; // eax
  __int16 v19; // bx
  size_t v20; // r15
  int v21; // esi
  NTSTATUS appended; // eax
  size_t Length; // r14
  __int64 v24; // r13
  __int16 v25; // si
  char *Pool2; // rbx
  __int64 v27; // rcx
  __int16 v28; // si
  __int64 v30; // [rsp+30h] [rbp-D0h]
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  size_t pcchRemaining; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING v33; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING Destination; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING Source; // [rsp+80h] [rbp-80h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h]
  wchar_t pszFormat[8]; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t pszDest[20]; // [rsp+B8h] [rbp-48h] BYREF
  char v40; // [rsp+E0h] [rbp-20h] BYREF

  v37 = a8;
  pcchRemaining = a4;
  Source.Buffer = (wchar_t *)&v40;
  v9 = 2;
  LOBYTE(v31) = 0;
  v33.Buffer = (wchar_t *)L"-";
  *(_OWORD *)Src = 0LL;
  *(_QWORD *)&Source.Length = 1966080LL;
  Destination = 0LL;
  *(_QWORD *)&v33.Length = 131074LL;
  wcscpy(pszFormat, L"# %d");
  v10 = AdtpBuildAccessesString(a1, a2, a5, 2, (PUNICODE_STRING)Src, 0LL, 0LL, 0LL, &v31);
  if ( v10 < 0 )
  {
    goto LABEL_47;
  }
  v11 = *(_DWORD *)(a7 + 4LL * (unsigned __int8)AdtpPermissionBitPosition(a5));
  v12 = v11 & 0xFF0000;
  if ( (v11 & 0xFF0000) > 0x200000 )
  {
    if ( v12 == 3145728 )
    {
      goto LABEL_22;
    }
    if ( v12 != 0x400000 )
    {
      if ( v12 == 5242880 )
      {
        goto LABEL_22;
      }
      if ( v12 != 6291456 && v12 != 7340032 )
      {
        v13 = v12 == 0x800000;
LABEL_19:
        if ( !v13 )
        {
          v14 = 1809;
          goto LABEL_23;
        }
        goto LABEL_22;
      }
    }
LABEL_21:
    v14 = 1814;
    goto LABEL_23;
  }
  if ( v12 == 0x200000 || v12 == 0x10000 )
  {
    goto LABEL_21;
  }
  if ( v12 != 0x20000 )
  {
    if ( v12 == 196608 )
    {
      v14 = 1816;
      goto LABEL_23;
    }
    if ( v12 != 327680 )
    {
      if ( v12 == 393216 )
      {
        v14 = 1815;
        goto LABEL_23;
      }
      if ( v12 != 458752 )
      {
        v13 = v12 == 0x100000;
        goto LABEL_19;
      }
    }
  }
LABEL_22:
  v14 = 1813;
LABEL_23:
  v10 = AdtpFormatPrefix(&Source, v14, 0);
  if ( v10 < 0 )
  {
    goto LABEL_47;
  }
  v15 = HIBYTE(v11) & 0x7F;
  if ( v12 == 196608 || v12 == 393216 )
  {
    v18 = *(_DWORD *)(pcchRemaining + 8);
    if ( !v18 )
    {
      goto LABEL_34;
    }
    if ( v15 < v18 )
    {
      v17 = *(_QWORD *)(pcchRemaining + 16);
      goto LABEL_33;
    }
LABEL_31:
    v10 = -1073741811;
    goto LABEL_47;
  }
  v16 = *(_DWORD *)(a3 + 8);
  if ( !v16 )
  {
    goto LABEL_34;
  }
  if ( v15 >= v16 )
  {
    goto LABEL_31;
  }
  v17 = *(_QWORD *)(a3 + 16);
LABEL_33:
  v9 = _mm_cvtsi128_si32(*(__m128i *)(v17 + 16LL * v15));
  v33 = *(UNICODE_STRING *)(v17 + 16LL * v15);
LABEL_34:
  if ( v9 <= 2u )
  {
    LODWORD(v30) = v15;
    pcchRemaining = 0LL;
    if ( StringCchPrintfExW(pszDest, 0x14uLL, 0LL, &pcchRemaining, 0, pszFormat, v30) >= 0 )
    {
      v33.MaximumLength = 40;
      v33.Buffer = pszDest;
      v9 = 40 - 2 * pcchRemaining;
      v33.Length = v9;
    }
  }
  v19 = v9 + 54;
  Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v9 + 54, 'kAeS');
  if ( !Destination.Buffer )
  {
    goto LABEL_38;
  }
  v20 = LOWORD(Src[0]);
  Destination.Length = 0;
  v21 = LOWORD(Src[0]) >> 1;
  Destination.MaximumLength = 2 * v19;
  RtlAppendUnicodeStringToString(&Destination, &Source);
  if ( v14 != 1809 )
  {
    RtlAppendUnicodeStringToString(&Destination, &v33);
  }
  appended = RtlAppendUnicodeToString(&Destination, L"\r\n\t\t\t\t");
  Length = Destination.Length;
  v10 = appended;
  v24 = v21 + (Destination.Length >> 1);
  v25 = v21 + (Destination.Length >> 1) + 1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(v24 + 1), 'kAeS');
  if ( Pool2 )
  {
    if ( (_WORD)v20 )
    {
      memmove(Pool2, Src[1], v20);
    }
    if ( (_WORD)Length )
    {
      memmove(&Pool2[v20], Destination.Buffer, Length);
    }
    v27 = v37;
    v28 = 2 * v25;
    *(_WORD *)&Pool2[2 * v24] = 0;
    *(_WORD *)(v27 + 2) = v28;
    *(_WORD *)v27 = v28 - 2;
    *(_QWORD *)(v27 + 8) = Pool2;
  }
  else
  {
LABEL_38:
    v10 = -1073741801;
  }
LABEL_47:
  if ( (_BYTE)v31 && Src[1] )
  {
    ExFreePoolWithTag(Src[1], 0);
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  return (unsigned int)v10;
}
