/*
 * XREFs of DrvDbGetObjectSubKeyCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegEnumKeyWithCallback
 *     _RegRtlOpenKeyTransacted
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 *     ZwClose
 *     ZwQueryKey
 */

__int64 __fastcall DrvDbGetObjectSubKeyCallback(__int64 a1, __int64 a2, const wchar_t *a3, __int64 a4)
{
  int v4; // edi
  wchar_t *Pool2; // rsi
  ULONG v10; // eax
  wchar_t *v11; // rdx
  __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // rcx
  const wchar_t *v15; // r9
  wchar_t *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v21; // rdi
  unsigned int v22; // eax
  unsigned int v23; // edx
  _WORD *v24; // r9
  __int64 v25; // r8
  wchar_t *v26; // rcx
  _WORD *v27; // rax
  _WORD *v28; // rcx
  _OWORD *v29; // rax
  _OWORD *v30; // rcx
  _OWORD *v31; // rax
  ULONG v32; // ecx
  NTSTRSAFE_PWSTR v33; // rdx
  __int128 v34; // xmm1
  ULONG ResultLength[2]; // [rsp+30h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-41h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+40h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-31h] BYREF
  __int128 KeyInformation; // [rsp+58h] [rbp-21h] BYREF
  __int128 v40; // [rsp+68h] [rbp-11h]
  __int64 v41; // [rsp+78h] [rbp-1h]

  ppszDestEnd = 0LL;
  v4 = 0;
  *(_QWORD *)ResultLength = 0LL;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  while ( !v4 )
  {
    if ( !wcsicmp(a3, L"Properties") )
    {
      goto LABEL_21;
    }
    v4 = 1;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'BDDP');
  if ( Pool2 )
  {
    if ( *(_WORD *)(a4 + 8) )
    {
      if ( RtlStringCchCopyExW(
             Pool2,
             0x100uLL,
             (NTSTRSAFE_PCWSTR)(a4 + 8),
             &ppszDestEnd,
             (size_t *)ResultLength,
             0x900u) < 0 )
      {
        goto LABEL_20;
      }
      v32 = ResultLength[0];
      if ( *(_QWORD *)ResultLength < 2uLL )
      {
        goto LABEL_20;
      }
      v33 = ppszDestEnd;
      v10 = ResultLength[0] - 2;
      *ppszDestEnd = 92;
      v11 = v33 + 1;
      *v11 = 0;
      if ( v32 == 2 )
      {
        goto LABEL_20;
      }
      if ( v10 > 0x7FFFFFFF )
      {
        *v11 = 0;
        goto LABEL_20;
      }
    }
    else
    {
      v10 = 256;
      v11 = Pool2;
    }
    v12 = 2147483646LL;
    v13 = v10;
    v14 = 2147483646LL;
    v15 = a3;
    do
    {
      if ( !v14 )
      {
        break;
      }
      if ( !*v15 )
      {
        break;
      }
      *v11++ = *v15++;
      --v14;
      --v13;
    }
    while ( v13 );
    v16 = v11 - 1;
    if ( v13 )
    {
      v16 = v11;
    }
    *v16 = 0;
    if ( !v13 )
    {
      goto LABEL_20;
    }
    if ( a1 && (v17 = *(_QWORD *)(a1 + 224)) != 0 )
    {
      v18 = *(_QWORD *)(v17 + 8);
    }
    else
    {
      v18 = 0LL;
    }
    if ( (int)RegRtlOpenKeyTransacted(a2, a3, 8u, 0x20019u, &KeyHandle, v18) < 0 )
    {
      goto LABEL_20;
    }
    v19 = 4LL;
    ResultLength[0] = 0;
    v41 = 0LL;
    KeyInformation = 0LL;
    v40 = 0LL;
    if ( ZwQueryKey(KeyHandle, KeyCachedInformation, &KeyInformation, 0x28u, ResultLength) < 0 )
    {
      goto LABEL_20;
    }
    v21 = 0LL;
    if ( !HIDWORD(KeyInformation) || *(_DWORD *)(a4 + 4) >= *(_DWORD *)a4 )
    {
LABEL_26:
      if ( !DWORD1(v40)
        || *(_QWORD *)(a4 + 520)
        && !(unsigned __int8)guard_dispatch_icall_no_overrides(a1, Pool2, 0LL, *(_QWORD *)(a4 + 528))
        || RtlInitUnicodeStringEx(&DestinationString, Pool2) < 0
        || (v22 = *(_DWORD *)(a4 + 544),
            v23 = DestinationString.MaximumLength >> 1,
            *(_DWORD *)(a4 + 548) += v23,
            v22 <= v23) )
      {
LABEL_41:
        if ( v21 )
        {
          ExFreePoolWithTag((PVOID)v21, 0);
        }
        goto LABEL_20;
      }
      v24 = *(_WORD **)(a4 + 536);
      if ( v24 )
      {
        if ( v22 <= 0x7FFFFFFF )
        {
          if ( !v22 )
          {
            goto LABEL_40;
          }
          v25 = v22;
          v26 = Pool2;
          v27 = *(_WORD **)(a4 + 536);
          do
          {
            if ( !v12 )
            {
              break;
            }
            if ( !*v26 )
            {
              break;
            }
            *v27++ = *v26++;
            --v12;
            --v25;
          }
          while ( v25 );
          v28 = v27 - 1;
          if ( v25 )
          {
            v28 = v27;
          }
          *v28 = 0;
          if ( v25 )
          {
            goto LABEL_40;
          }
        }
      }
      else if ( !v22 )
      {
LABEL_40:
        *(_QWORD *)(a4 + 536) += 2LL * v23;
        *(_DWORD *)(a4 + 544) -= v23;
        goto LABEL_41;
      }
      *v24 = 0;
      goto LABEL_40;
    }
    v29 = ExAllocatePool2(POOL_FLAG_PAGED, 0x228uLL, 'BDDP');
    v21 = (__int64)v29;
    if ( v29 )
    {
      v30 = v29;
      v31 = (_OWORD *)a4;
      do
      {
        *v30 = *v31;
        v30[1] = v31[1];
        v30[2] = v31[2];
        v30[3] = v31[3];
        v30[4] = v31[4];
        v30[5] = v31[5];
        v30[6] = v31[6];
        v34 = v31[7];
        v31 += 8;
        v30[7] = v34;
        v30 += 8;
        --v19;
      }
      while ( v19 );
      *v30 = *v31;
      v30[1] = v31[1];
      *((_QWORD *)v30 + 4) = *((_QWORD *)v31 + 4);
      ++*(_DWORD *)(v21 + 4);
      RtlStringCchCopyExW((NTSTRSAFE_PWSTR)(v21 + 8), 0x100uLL, Pool2, 0LL, 0LL, 0x900u);
      PnpCtxRegEnumKeyWithCallback(a1, KeyHandle, (__int64)&DrvDbGetObjectSubKeyCallback, v21);
      *(_QWORD *)(a4 + 536) = *(_QWORD *)(v21 + 536);
      *(_DWORD *)(a4 + 544) = *(_DWORD *)(v21 + 544);
      *(_DWORD *)(a4 + 548) = *(_DWORD *)(v21 + 548);
      goto LABEL_26;
    }
LABEL_20:
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_21:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return 0LL;
}
