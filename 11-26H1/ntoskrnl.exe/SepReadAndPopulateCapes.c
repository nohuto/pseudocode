/*
 * XREFs of SepReadAndPopulateCapes
 * Callers:
 *     SepBuildCapPolicyTable
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlStringCbPrintfW
 *     SepRegOpenKey
 *     SepRmCapPoolExpand
 *     SeValidSecurityDescriptor
 *     ZwClose
 *     ZwQueryKey
 *     ZwQueryValueKey
 */

__int64 __fastcall SepReadAndPopulateCapes(HANDLE KeyHandle, int a2, unsigned int *a3, _QWORD *a4)
{
  char *v4; // rsi
  _DWORD *v5; // r14
  ULONG *Pool2; // rdi
  ULONG v8; // r15d
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebx
  char v12; // r15
  unsigned int v13; // ecx
  char *v14; // rax
  ULONG v15; // r12d
  unsigned int v17; // eax
  __int64 v18; // r13
  unsigned int v19; // ecx
  NTSTATUS v20; // eax
  ULONG v21; // ebx
  char *v22; // rax
  char *v23; // r12
  unsigned int v24; // r15d
  ULONG v25; // r13d
  __int64 v26; // r15
  char *v27; // r12
  __int16 v28; // ax
  __int64 v29; // rcx
  char *v30; // r12
  unsigned __int64 v31; // r12
  void *v32; // rdx
  __int64 v33; // rcx
  char *v34; // r13
  PULONG ResultLength; // [rsp+20h] [rbp-E0h]
  char v36; // [rsp+30h] [rbp-D0h]
  ULONG Length; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  ULONG v39; // [rsp+40h] [rbp-C0h]
  unsigned int v40; // [rsp+48h] [rbp-B8h]
  unsigned int v41; // [rsp+4Ch] [rbp-B4h]
  char *v42; // [rsp+50h] [rbp-B0h]
  ULONG v43; // [rsp+58h] [rbp-A8h]
  ULONG v44; // [rsp+5Ch] [rbp-A4h]
  unsigned int *v45; // [rsp+60h] [rbp-A0h]
  _QWORD *v46; // [rsp+68h] [rbp-98h]
  wchar_t pszDest[344]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE KeyInformation[560]; // [rsp+320h] [rbp+220h] BYREF

  v46 = a4;
  v4 = 0LL;
  Length = 0;
  v36 = 0;
  v5 = KeyInformation;
  Pool2 = 0LL;
  Handle = 0LL;
  v45 = a3;
  v8 = 560;
  v10 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x230u, &Length);
  v11 = v10;
  if ( v10 >= 0 )
  {
LABEL_8:
    v41 = v5[5];
    if ( !v41 )
    {
      v13 = 0;
      v14 = 0LL;
      goto LABEL_70;
    }
    v15 = a2 + 18;
    v43 = a2 + 18;
    Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(a2 + 18), 'pSeS');
    if ( Pool2 )
    {
      v17 = v41;
      v18 = 56 * v41;
      v19 = 0;
      while ( 1 )
      {
        v40 = v19;
        if ( v19 >= v17 )
        {
          break;
        }
        LODWORD(ResultLength) = v19;
        v11 = RtlStringCbPrintfW(
                pszDest,
                0x157uLL,
                L"%s\\%d",
                L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa\\CentralizedAccessPolicies\\CAPEs",
                ResultLength);
        if ( v11 < 0 )
        {
          goto LABEL_12;
        }
        v11 = SepRegOpenKey(pszDest, 0x201u, &Handle);
        if ( v11 < 0 )
        {
          goto LABEL_12;
        }
        v20 = ZwQueryKey(Handle, KeyFullInformation, v5, v8, &Length);
        v11 = v20;
        if ( v20 < 0 )
        {
          if ( v20 != STATUS_BUFFER_OVERFLOW && v20 != STATUS_BUFFER_TOO_SMALL )
          {
            goto LABEL_12;
          }
          v12 = v36;
          if ( v36 )
          {
            ExFreePoolWithTag(v5, 'pSeS');
          }
          v5 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'pSeS');
          if ( !v5 )
          {
            v11 = STATUS_INSUFFICIENT_RESOURCES;
            goto LABEL_13;
          }
          v8 = Length;
          v36 = 1;
          v11 = ZwQueryKey(Handle, KeyFullInformation, v5, Length, &Length);
          if ( v11 < 0 )
          {
            goto LABEL_12;
          }
        }
        v21 = v5[10] + 18;
        if ( v21 > v15 )
        {
          Pool2 = (ULONG *)SepRmCapPoolExpand(Pool2, v21);
          if ( !Pool2 )
          {
            goto LABEL_11;
          }
          v15 = v21;
          v43 = v21;
        }
        v11 = ZwQueryValueKey(Handle, &CapeName, KeyValuePartialInformation, Pool2, v15, &Length);
        if ( v11 < 0 )
        {
          goto LABEL_12;
        }
        v44 = Pool2[2];
        v11 = ZwQueryValueKey(Handle, &CapePredicate, KeyValuePartialInformation, Pool2, v15, &Length);
        if ( v11 < 0 )
        {
          goto LABEL_12;
        }
        LODWORD(v42) = Pool2[2];
        v11 = ZwQueryValueKey(Handle, &CapeSD, KeyValuePartialInformation, Pool2, v15, &Length);
        if ( v11 < 0 )
        {
          goto LABEL_12;
        }
        v39 = Pool2[2];
        v11 = ZwQueryValueKey(Handle, &CapeStagedSD, KeyValuePartialInformation, Pool2, v15, &Length);
        if ( v11 < 0 )
        {
          goto LABEL_12;
        }
        v18 = Pool2[2]
            + ((v39 + (((_DWORD)v42 + 7 + v44 + (((_DWORD)v18 + 1) & 0xFFFFFFFE)) & 0xFFFFFFF8 | 7)) & 0xFFFFFFF8);
        ZwClose(Handle);
        v17 = v41;
        v19 = v40 + 1;
        Handle = 0LL;
      }
      v22 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v18, 'pSeS');
      v4 = v22;
      if ( v22 )
      {
        memset_0(v22, 0, (unsigned int)v18);
        v13 = v41;
        v42 = &v4[v18];
        v23 = &v4[56 * v41];
        v24 = 0;
        while ( 1 )
        {
          v40 = v24;
          if ( v24 >= v13 )
          {
            break;
          }
          LODWORD(ResultLength) = v24;
          v11 = RtlStringCbPrintfW(
                  pszDest,
                  0x157uLL,
                  L"%s\\%d",
                  L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa\\CentralizedAccessPolicies\\CAPEs",
                  ResultLength);
          if ( v11 < 0 )
          {
            goto LABEL_12;
          }
          v11 = SepRegOpenKey(pszDest, 0x201u, &Handle);
          if ( v11 < 0 )
          {
            goto LABEL_12;
          }
          v25 = v43;
          v11 = ZwQueryValueKey(Handle, &CapeFlags, KeyValuePartialInformation, Pool2, v43, &Length);
          if ( v11 < 0 )
          {
            goto LABEL_12;
          }
          if ( Pool2[2] != 4 )
          {
            v11 = STATUS_INVALID_PARAMETER;
            goto LABEL_12;
          }
          v26 = 56LL * v24;
          *(_DWORD *)&v4[v26 + 48] = Pool2[3];
          v11 = ZwQueryValueKey(Handle, &CapeName, KeyValuePartialInformation, Pool2, v25, &Length);
          if ( v11 < 0 )
          {
            goto LABEL_12;
          }
          v27 = (char *)((unsigned __int64)(v23 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
          if ( &v27[Pool2[2]] > v42 )
          {
            goto LABEL_67;
          }
          v28 = *((_WORD *)Pool2 + 4);
          *(_WORD *)&v4[v26 + 2] = v28;
          *(_WORD *)&v4[v26] = v28;
          *(_QWORD *)&v4[v26 + 8] = v27;
          memmove(v27, Pool2 + 3, Pool2[2]);
          v39 = Pool2[2];
          v11 = ZwQueryValueKey(Handle, &CapePredicate, KeyValuePartialInformation, Pool2, v25, &Length);
          if ( v11 < 0 )
          {
            goto LABEL_12;
          }
          v29 = Pool2[2];
          v30 = &v27[v39];
          if ( &v30[v29] > v42 )
          {
            goto LABEL_67;
          }
          *(_DWORD *)&v4[v26 + 16] = v29;
          if ( Pool2[2] )
          {
            *(_QWORD *)&v4[v26 + 24] = v30;
            memmove(v30, Pool2 + 3, Pool2[2]);
          }
          else
          {
            *(_QWORD *)&v4[v26 + 24] = 0LL;
          }
          v39 = Pool2[2];
          v11 = ZwQueryValueKey(Handle, &CapeSD, KeyValuePartialInformation, Pool2, v25, &Length);
          if ( v11 < 0 )
          {
            goto LABEL_12;
          }
          v31 = (unsigned __int64)&v30[v39 + 7] & 0xFFFFFFFFFFFFFFF8uLL;
          if ( v31 + Pool2[2] > (unsigned __int64)v42 )
          {
            goto LABEL_67;
          }
          *(_QWORD *)&v4[v26 + 32] = v31;
          memmove((void *)v31, Pool2 + 3, Pool2[2]);
          v32 = *(void **)&v4[v26 + 32];
          v39 = Pool2[2];
          if ( !SeValidSecurityDescriptor(v39, v32) )
          {
            goto LABEL_64;
          }
          v11 = ZwQueryValueKey(Handle, &CapeStagedSD, KeyValuePartialInformation, Pool2, v25, &Length);
          if ( v11 < 0 )
          {
            goto LABEL_12;
          }
          v33 = Pool2[2];
          v34 = (char *)(((v31 | 7) + v39) & 0xFFFFFFFFFFFFFFF8uLL);
          if ( &v34[v33] > v42 )
          {
LABEL_67:
            v11 = STATUS_BUFFER_TOO_SMALL;
            goto LABEL_12;
          }
          if ( (_DWORD)v33 )
          {
            *(_QWORD *)&v4[v26 + 40] = v34;
            memmove(v34, Pool2 + 3, Pool2[2]);
            if ( !SeValidSecurityDescriptor(Pool2[2], *(PSECURITY_DESCRIPTOR *)&v4[v26 + 40]) )
            {
LABEL_64:
              v11 = STATUS_INVALID_SECURITY_DESCR;
              goto LABEL_12;
            }
          }
          else
          {
            *(_QWORD *)&v4[v26 + 40] = 0LL;
          }
          v23 = &v34[Pool2[2]];
          ZwClose(Handle);
          v13 = v41;
          v24 = v40 + 1;
          Handle = 0LL;
        }
        v14 = v4;
LABEL_70:
        v12 = v36;
        *v46 = v14;
        *v45 = v13;
        if ( v11 >= 0 )
        {
          goto LABEL_17;
        }
        goto LABEL_13;
      }
    }
LABEL_11:
    v11 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_12:
    v12 = v36;
    goto LABEL_13;
  }
  if ( v10 != STATUS_BUFFER_OVERFLOW && v10 != STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_6;
  }
  v5 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'pSeS');
  if ( v5 )
  {
    v8 = Length;
    v36 = 1;
    v11 = ZwQueryKey(KeyHandle, KeyFullInformation, v5, Length, &Length);
    if ( v11 < 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_8;
  }
  v11 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_6:
  v12 = 0;
LABEL_13:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'pSeS');
  }
LABEL_17:
  if ( v12 && v5 )
  {
    ExFreePoolWithTag(v5, 'pSeS');
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'pSeS');
  }
  return (unsigned int)v11;
}
