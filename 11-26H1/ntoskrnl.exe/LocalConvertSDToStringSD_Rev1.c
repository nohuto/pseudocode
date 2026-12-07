/*
 * XREFs of LocalConvertSDToStringSD_Rev1
 * Callers:
 *     AdtpBuildAccessReasonAuditStringInternal
 *     SeConvertSecurityDescriptorToStringSecurityDescriptor
 * Callees:
 *     LocalConvertAclToString
 *     LocalGetStringForControl
 *     LocalGetStringForSid
 *     RtlGetDaclSecurityDescriptor
 *     RtlNtStatusToDosError
 *     SddlFilterSacl
 *     SddlpAlloc
 *     SddlpFree
 *     swprintf_s
 *     wcscpy_s
 */

ULONG __fastcall LocalConvertSDToStringSD_Rev1(
        __int64 a1,
        void *a2,
        char a3,
        __int64 a4,
        __int16 a5,
        wchar_t **a6,
        unsigned int *a7)
{
  char v8; // r13
  __int16 v9; // r12
  int DaclSecurityDescriptor; // eax
  void *v11; // rsi
  __int64 v12; // rax
  void *v13; // r15
  __int64 v14; // r14
  __int64 v15; // rax
  int v16; // r12d
  __int16 v17; // ax
  char v18; // cl
  PVOID v19; // rax
  unsigned __int16 v20; // bx
  int StringForSid; // r12d
  wchar_t *v22; // rsi
  ULONG v24; // ebx
  __int64 v25; // rax
  char v26; // bl
  unsigned int v27; // edi
  __int64 v28; // r15
  __int64 v29; // rax
  __int64 v30; // rax
  wchar_t *v31; // rax
  wchar_t **v32; // rbx
  size_t v33; // r14
  __int64 v34; // rsi
  __int64 v35; // rcx
  size_t v36; // rdx
  wchar_t *v37; // rcx
  wchar_t **v38; // r13
  __int64 v39; // rcx
  __int64 v40; // rcx
  size_t v41; // rdx
  wchar_t *v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // [rsp+20h] [rbp-71h]
  wchar_t *v46; // [rsp+50h] [rbp-41h] BYREF
  wchar_t *v47; // [rsp+58h] [rbp-39h] BYREF
  wchar_t *v48; // [rsp+60h] [rbp-31h] BYREF
  wchar_t *v49; // [rsp+68h] [rbp-29h] BYREF
  wchar_t *v50; // [rsp+70h] [rbp-21h] BYREF
  wchar_t *Src; // [rsp+78h] [rbp-19h] BYREF
  PACL Dacl; // [rsp+80h] [rbp-11h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+E0h] [rbp+4Fh] BYREF
  void *DaclPresent; // [rsp+E8h] [rbp+57h] BYREF
  char v55; // [rsp+F0h] [rbp+5Fh]
  size_t Size; // [rsp+F8h] [rbp+67h] BYREF

  v55 = a3;
  DaclPresent = a2;
  LODWORD(Size) = 0;
  v8 = 0;
  Dacl = 0LL;
  LOBYTE(DaclPresent) = 0;
  v46 = 0LL;
  v47 = 0LL;
  v50 = 0LL;
  Src = 0LL;
  v49 = 0LL;
  v48 = 0LL;
  if ( !a4 || !a6 )
  {
    return 87;
  }
  v9 = a5;
  DaclSecurityDescriptor = 0;
  v11 = 0LL;
  if ( (a5 & 1) != 0 )
  {
    if ( *(_BYTE *)a4 != 1 )
    {
      DaclPresent = 0LL;
      DaclSecurityDescriptor = -1073741736;
      goto LABEL_33;
    }
    if ( *(__int16 *)(a4 + 2) >= 0 )
    {
      v11 = *(void **)(a4 + 8);
    }
    else
    {
      v12 = *(unsigned int *)(a4 + 4);
      if ( (_DWORD)v12 )
      {
        v11 = (void *)(a4 + v12);
      }
    }
    DaclSecurityDescriptor = 0;
  }
  v55 = 0;
  v13 = 0LL;
  v14 = 0LL;
  if ( (a5 & 2) != 0 )
  {
    if ( *(_BYTE *)a4 == 1 )
    {
      if ( *(__int16 *)(a4 + 2) >= 0 )
      {
        v13 = *(void **)(a4 + 16);
      }
      else
      {
        v15 = *(unsigned int *)(a4 + 8);
        if ( (_DWORD)v15 )
        {
          v13 = (void *)(a4 + v15);
        }
      }
      DaclSecurityDescriptor = 0;
    }
    else
    {
      DaclSecurityDescriptor = -1073741736;
    }
    if ( DaclSecurityDescriptor < 0 )
    {
      goto LABEL_26;
    }
  }
  if ( (a5 & 4) != 0 )
  {
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(
                               (PSECURITY_DESCRIPTOR)a4,
                               (PBOOLEAN)&DaclPresent,
                               &Dacl,
                               &DaclDefaulted);
    v8 = (char)DaclPresent;
    if ( DaclSecurityDescriptor < 0 )
    {
      goto LABEL_26;
    }
  }
  v16 = v9 & 0x1F8;
  if ( !v16 )
  {
    goto LABEL_26;
  }
  if ( *(_BYTE *)a4 == 1 )
  {
    v17 = *(_WORD *)(a4 + 2);
    if ( (v17 & 0x10) != 0 )
    {
      v18 = 1;
      v55 = 1;
      if ( v17 >= 0 )
      {
        v14 = *(_QWORD *)(a4 + 24);
      }
      else
      {
        v25 = *(unsigned int *)(a4 + 12);
        if ( (_DWORD)v25 )
        {
          v14 = a4 + v25;
        }
        else
        {
          v14 = 0LL;
        }
      }
    }
    else
    {
      v18 = 0;
      v55 = 0;
    }
    DaclSecurityDescriptor = 0;
    if ( v18 && v14 )
    {
      SddlFilterSacl(v14, 0LL, (unsigned int *)&Size, v16);
      v19 = SddlpAlloc((unsigned int)Size);
      DaclPresent = v19;
      if ( v19 )
      {
        SddlFilterSacl(v14, (__int64)v19, (unsigned int *)&Size, v16);
        v14 = (__int64)DaclPresent;
LABEL_27:
        if ( *(_BYTE *)a4 == 1 )
        {
          v20 = *(_WORD *)(a4 + 2);
          StringForSid = 0;
          if ( v11 )
          {
            StringForSid = LocalGetStringForSid(v11, &v46, 0LL, a4, v45, 1);
            if ( StringForSid )
            {
              goto LABEL_30;
            }
          }
          if ( v13 )
          {
            StringForSid = LocalGetStringForSid(v13, &v47, 0LL, a4, v45, 1);
            if ( StringForSid )
            {
              goto LABEL_30;
            }
          }
          if ( v20 )
          {
            StringForSid = LocalGetStringForControl(v20, 1, &v49);
            if ( StringForSid )
            {
              goto LABEL_30;
            }
            StringForSid = LocalGetStringForControl(v20, 2, &v48);
            if ( StringForSid )
            {
              goto LABEL_30;
            }
          }
          v26 = v55;
          v27 = 0;
          if ( v55 )
          {
            StringForSid = LocalConvertAclToString(v14, v55, 0, (void **)&v50, (unsigned int *)&Size, 0LL, 0LL, 0, 1);
            if ( StringForSid )
            {
              goto LABEL_30;
            }
            v27 = Size;
          }
          if ( v8 )
          {
            StringForSid = LocalConvertAclToString(
                             (__int64)Dacl,
                             v8,
                             1,
                             (void **)&Src,
                             (unsigned int *)&Size,
                             0LL,
                             0LL,
                             0,
                             1);
            if ( StringForSid )
            {
              goto LABEL_30;
            }
            v27 += Size;
          }
          v22 = v46;
          v28 = -1LL;
          if ( v46 )
          {
            v29 = -1LL;
            do
            {
              ++v29;
            }
            while ( v46[v29] );
            v27 += 2 * v29 + 4;
          }
          if ( v47 )
          {
            v30 = -1LL;
            do
            {
              ++v30;
            }
            while ( v47[v30] );
            v27 += 2 * v30 + 4;
          }
          if ( v8 )
          {
            if ( v49 )
            {
              v44 = -1LL;
              do
              {
                ++v44;
              }
              while ( v49[v44] );
              v27 += 2 * v44;
            }
            v27 += 4;
          }
          if ( v26 )
          {
            if ( v48 )
            {
              v43 = -1LL;
              do
              {
                ++v43;
              }
              while ( v48[v43] );
              v27 += 2 * v43;
            }
            v27 += 4;
          }
          v31 = (wchar_t *)SddlpAlloc(v27 + 2LL);
          v32 = a6;
          *a6 = v31;
          if ( !v31 )
          {
            StringForSid = 8;
            goto LABEL_31;
          }
          v33 = ((unsigned __int64)v27 + 2) >> 1;
          if ( v46 )
          {
            LODWORD(v45) = 58;
            swprintf_s(v31, v33, L"%ws%wc%ws", L"O", v45, v46);
            v31 = *v32;
            v34 = -1LL;
            do
            {
              ++v34;
            }
            while ( v31[v34] );
          }
          else
          {
            LODWORD(v34) = 0;
          }
          if ( v47 )
          {
            LODWORD(v45) = 58;
            swprintf_s(&v31[(unsigned int)v34], v33 - (unsigned int)v34, L"%ws%wc%ws", L"G", v45, v47);
            v31 = *a6;
            v35 = -1LL;
            do
            {
              ++v35;
            }
            while ( (*a6)[(unsigned int)v34 + v35] );
            LODWORD(v34) = v35 + v34;
          }
          if ( v8 )
          {
            v36 = v33 - (unsigned int)v34;
            v37 = &v31[(unsigned int)v34];
            LODWORD(v45) = 58;
            if ( v49 )
            {
              swprintf_s(v37, v36, L"%ws%wc%ws", L"D", v45, v49);
            }
            else
            {
              swprintf_s(v37, v36, L"%ws%wc", L"D", v45);
            }
            v38 = a6;
            v39 = -1LL;
            v31 = *a6;
            do
            {
              ++v39;
            }
            while ( (*a6)[(unsigned int)v34 + v39] );
            v34 = (unsigned int)(v39 + v34);
            if ( Src )
            {
              wcscpy_s(&v31[v34], v33 - (unsigned int)v34, Src);
              v31 = *v38;
              v40 = -1LL;
              do
              {
                ++v40;
              }
              while ( (*v38)[v34 + v40] );
              LODWORD(v34) = v40 + v34;
            }
          }
          else
          {
            v38 = a6;
          }
          if ( v55 )
          {
            v41 = v33 - (unsigned int)v34;
            v42 = &v31[(unsigned int)v34];
            LODWORD(v45) = 58;
            if ( v48 )
            {
              swprintf_s(v42, v41, L"%ws%wc%ws", L"S", v45, v48);
            }
            else
            {
              swprintf_s(v42, v41, L"%ws%wc", L"S", v45);
            }
            do
            {
              ++v28;
            }
            while ( (*v38)[(unsigned int)v34 + v28] );
            if ( v50 )
            {
              wcscpy_s(&(*v38)[(unsigned int)(v28 + v34)], v33 - (unsigned int)(v28 + v34), v50);
            }
          }
          if ( a7 )
          {
            *a7 = v27 >> 1;
          }
LABEL_30:
          v22 = v46;
LABEL_31:
          SddlpFree(v22);
          SddlpFree(v47);
          SddlpFree(v50);
          SddlpFree(Src);
          SddlpFree(v48);
          SddlpFree(v49);
          SddlpFree(DaclPresent);
          SddlpFree(0LL);
          return StringForSid;
        }
        DaclSecurityDescriptor = -1073741736;
        goto LABEL_33;
      }
      DaclSecurityDescriptor = -1073741801;
LABEL_33:
      v24 = RtlNtStatusToDosError(DaclSecurityDescriptor);
      SddlpFree(DaclPresent);
      return v24;
    }
LABEL_26:
    DaclPresent = 0LL;
    if ( DaclSecurityDescriptor >= 0 )
    {
      goto LABEL_27;
    }
    goto LABEL_33;
  }
  return RtlNtStatusToDosError(STATUS_UNKNOWN_REVISION);
}
