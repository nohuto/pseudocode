/*
 * XREFs of _RegRtlCopyTreeInternal
 * Callers:
 *     _PnpCtxRegCopyTree
 *     _RegRtlCopyTreeInternal
 * Callees:
 *     __security_check_cookie
 *     _RegRtlCopyTreeInternal
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlEnumKey
 *     _RegRtlEnumValue
 *     _RegRtlGetKeySecurity
 *     _RegRtlOpenKeyTransacted
 *     _RegRtlQueryInfoKey
 *     _RegRtlSetKeySecurity
 *     _RegRtlSetValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetStackLimits
 *     RtlULongLongToULong
 *     ZwClose
 *     ZwQueryKey
 */

__int64 __fastcall RegRtlCopyTreeInternal(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        char a5,
        UNICODE_STRING *a6,
        char a7)
{
  unsigned __int64 Pool2; // r12
  int v12; // ebx
  ULONG v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // eax
  SIZE_T v16; // r15
  ULONG v17; // esi
  char *v18; // rdi
  PVOID v19; // r14
  ULONG v20; // r13d
  int v21; // eax
  ULONG v22; // eax
  int v23; // eax
  ULONG v24; // r8d
  ULONG v26; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v27; // [rsp+54h] [rbp-6Dh] BYREF
  ULONG pulResult; // [rsp+58h] [rbp-69h] BYREF
  unsigned int v29[3]; // [rsp+5Ch] [rbp-65h] BYREF
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-59h] BYREF
  __int64 v31; // [rsp+70h] [rbp-51h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-49h] BYREF
  ULONG ResultLength; // [rsp+80h] [rbp-41h] BYREF
  unsigned __int64 HighLimit; // [rsp+88h] [rbp-39h] BYREF
  unsigned __int64 LowLimit; // [rsp+90h] [rbp-31h] BYREF
  UNICODE_STRING *v36; // [rsp+98h] [rbp-29h]
  __int64 KeyInformation; // [rsp+A0h] [rbp-21h] BYREF
  int v38; // [rsp+A8h] [rbp-19h]

  v36 = a6;
  KeyInformation = 0LL;
  v38 = 0;
  ResultLength = 0;
  NumberOfBytes = 0LL;
  v26 = 0;
  Pool2 = 0LL;
  v27 = 0;
  memset(v29, 0, sizeof(v29));
  pulResult = 0;
  LODWORD(v31) = 0;
  HighLimit = 0LL;
  LowLimit = 0LL;
  Handle = 0LL;
  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&HighLimit - LowLimit < 0x400 )
  {
    v12 = -1073741670;
    goto LABEL_70;
  }
  v12 = RegRtlOpenKeyTransacted(a1, a2, 8u, 0x20019u, (PHANDLE)&v29[1], (__int64)a6);
  if ( v12 >= 0 )
  {
    v13 = 0;
    if ( !ZwQueryKey(*(HANDLE *)&v29[1], KeyFlagsInformation, &KeyInformation, 0xCu, &ResultLength) )
    {
      if ( (KeyInformation & 0x200000000LL) != 0 )
      {
        v12 = -2147483603;
        goto LABEL_70;
      }
      v13 = (KeyInformation & 0x100000000LL) != 0;
    }
    if ( a5 )
    {
      while ( RegRtlGetKeySecurity(*(void **)&v29[1], 4u, (void *)Pool2, (ULONG *)&NumberOfBytes) == STATUS_BUFFER_TOO_SMALL )
      {
        if ( Pool2 )
        {
          ExFreePoolWithTag((PVOID)Pool2, 0);
        }
        Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'LGER');
        if ( !Pool2 )
        {
          goto LABEL_30;
        }
      }
    }
    v12 = RegRtlCreateKeyTransacted(
            a3,
            a4,
            v13,
            0x6001Fu,
            (void *)(Pool2 & -(__int64)(a5 != 0)),
            0,
            &Handle,
            (ULONG *)&NumberOfBytes + 1,
            a6);
    if ( v12 >= 0 )
    {
      if ( a5 && Pool2 && HIDWORD(NumberOfBytes) == 2 )
      {
        RegRtlSetKeySecurity(Handle, 4u, (void *)Pool2);
      }
      if ( (unsigned int)RegRtlQueryInfoKey(*(void **)&v29[1], 0LL, &v26, 0LL, &v27, v29) )
      {
        v17 = 0;
        pulResult = 0;
        LODWORD(v16) = 0;
        goto LABEL_28;
      }
      v14 = v26;
      if ( v26 <= v27 )
      {
        v14 = v27;
      }
      if ( (_DWORD)v14 )
      {
        v15 = v14;
        v14 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v14 < v15 )
        {
          v12 = -1073741675;
          goto LABEL_70;
        }
      }
      v12 = RtlULongLongToULong(2 * v14, &pulResult);
      if ( v12 >= 0 )
      {
        LODWORD(v16) = v29[0];
        v17 = pulResult;
LABEL_28:
        v18 = 0LL;
        if ( !v17 || (v18 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v17, 'LGER')) != 0LL )
        {
          v19 = 0LL;
          if ( !(_DWORD)v16 || (v19 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v16, 'LGER')) != 0LL )
          {
            v20 = 0;
            while ( 1 )
            {
              v26 = v17 >> 1;
              v21 = RegRtlEnumKey(*(HANDLE *)&v29[1], v20, v18, &v26);
              if ( v21 == -2147483622 )
              {
                break;
              }
              if ( v21 == -1073741789 )
              {
                v12 = RtlULongLongToULong(2LL * v26, &pulResult);
                if ( v12 < 0 )
                {
                  goto LABEL_66;
                }
                if ( v18 )
                {
                  ExFreePoolWithTag(v18, 0);
                }
                v17 = pulResult;
                v18 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, pulResult, 'LGER');
                if ( !v18 )
                {
LABEL_41:
                  v12 = -1073741801;
                  goto LABEL_66;
                }
              }
              else
              {
                if ( v21
                  || (*(_WORD *)&v18[2 * ((unsigned __int64)v17 >> 1) - 2] = 0,
                      (v21 = RegRtlCopyTreeInternal(
                               v29[1],
                               (_DWORD)v18,
                               (_DWORD)Handle,
                               (_DWORD)v18,
                               a5,
                               (__int64)v36,
                               a7)) != 0)
                  && v21 != -2147483603 )
                {
                  v12 = v21;
                  break;
                }
                ++v20;
              }
            }
            if ( v12 >= 0 )
            {
              v22 = 0;
LABEL_49:
              v27 = v22;
              while ( 1 )
              {
                v29[0] = v16;
                v26 = v17 >> 1;
                v23 = RegRtlEnumValue(*(HANDLE *)&v29[1], v22, v18, &v26, &v31, v19, v29);
                if ( v23 == -2147483622 )
                {
                  break;
                }
                if ( v23 != -1073741789 )
                {
                  if ( !v23 )
                  {
                    v24 = v31;
                    *(_WORD *)&v18[2 * ((unsigned __int64)v17 >> 1) - 2] = 0;
                    v23 = RegRtlSetValue(Handle, (const WCHAR *)v18, v24, v19, v29[0]);
                    if ( !v23 )
                    {
                      v22 = v27 + 1;
                      goto LABEL_49;
                    }
                  }
                  v12 = v23;
                  break;
                }
                if ( v26 > v17 >> 1 )
                {
                  v12 = RtlULongLongToULong(2LL * v26, &pulResult);
                  if ( v12 < 0 )
                  {
                    break;
                  }
                  if ( v18 )
                  {
                    ExFreePoolWithTag(v18, 0);
                  }
                  v17 = pulResult;
                  v18 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, pulResult, 'LGER');
                  if ( !v18 )
                  {
                    goto LABEL_41;
                  }
                }
                v22 = v27;
                if ( v29[0] > (unsigned int)v16 )
                {
                  v16 = v29[0];
                  if ( v19 )
                  {
                    ExFreePoolWithTag(v19, 0);
                  }
                  v19 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'LGER');
                  if ( !v19 )
                  {
                    goto LABEL_33;
                  }
                  v22 = v27;
                }
              }
            }
LABEL_66:
            if ( v19 )
            {
              ExFreePoolWithTag(v19, 0);
            }
          }
          else
          {
LABEL_33:
            v12 = -1073741801;
          }
          if ( v18 )
          {
            ExFreePoolWithTag(v18, 0);
          }
        }
        else
        {
LABEL_30:
          v12 = -1073741801;
        }
      }
    }
  }
LABEL_70:
  if ( *(_QWORD *)&v29[1] )
  {
    ZwClose(*(HANDLE *)&v29[1]);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag((PVOID)Pool2, 0);
  }
  return (unsigned int)v12;
}
