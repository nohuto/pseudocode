/*
 * XREFs of _CmEnumSubkeyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _CmIsDevicePresent
 *     _CmValidateDeviceName
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegEnumKeyWithCallback
 *     _PnpCtxRegOpenKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 *     RtlStringCchCopyW
 *     ZwClose
 */

__int64 __fastcall CmEnumSubkeyCallback(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  wchar_t *Pool2; // rax
  wchar_t *v9; // rdi
  size_t v10; // rdx
  wchar_t *v11; // rcx
  size_t v12; // rdx
  NTSTRSAFE_PWSTR v13; // rcx
  __int64 v14; // rcx
  wchar_t *v15; // rax
  __int64 v16; // rsi
  unsigned int v17; // eax
  unsigned int v18; // esi
  HANDLE Handle; // [rsp+30h] [rbp-30h] BYREF
  size_t pcchRemaining; // [rsp+38h] [rbp-28h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  char v24; // [rsp+A8h] [rbp+48h] BYREF

  Handle = 0LL;
  ppszDestEnd = 0LL;
  pcchRemaining = 0LL;
  v24 = 0;
  DestinationString = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'RPNP');
  v9 = Pool2;
  if ( Pool2 )
  {
    v10 = 200LL;
    v11 = Pool2;
    if ( *(_WORD *)(a4 + 4) )
    {
      if ( RtlStringCchCopyExW(Pool2, 0xC8uLL, (NTSTRSAFE_PCWSTR)(a4 + 4), &ppszDestEnd, &pcchRemaining, 0x900u) < 0
        || (v12 = pcchRemaining, pcchRemaining < 2) )
      {
LABEL_20:
        ExFreePoolWithTag(v9, 0);
        goto LABEL_21;
      }
      v13 = ppszDestEnd;
      *ppszDestEnd = 92;
      v11 = v13 + 1;
      v10 = v12 - 2;
      *v11 = 0;
    }
    if ( RtlStringCchCopyW(v11, v10, a3) >= 0 )
    {
      if ( *(_DWORD *)a4 >= 3u )
      {
        if ( (int)CmValidateDeviceName(v14, v9) >= 0
          && RtlInitUnicodeStringEx(&DestinationString, v9) >= 0
          && (!*(_BYTE *)(a4 + 404) || CmIsDevicePresent(a1, v9, &v24) >= 0 && v24)
          && (!*(_QWORD *)(a4 + 408)
           || (unsigned __int8)guard_dispatch_icall_no_overrides(a1, v9, 1LL, *(_QWORD *)(a4 + 416))) )
        {
          v17 = *(_DWORD *)(a4 + 432);
          v18 = DestinationString.MaximumLength >> 1;
          *(_DWORD *)(a4 + 436) += v18;
          if ( v17 > v18 )
          {
            RtlStringCchCopyExW(*(NTSTRSAFE_PWSTR *)(a4 + 424), v17, v9, 0LL, 0LL, 0x900u);
            *(_QWORD *)(a4 + 424) += 2LL * v18;
            *(_DWORD *)(a4 + 432) -= v18;
          }
        }
      }
      else if ( (int)PnpCtxRegOpenKey(a1, a2, a3, 8u, 0x20019u, &Handle) >= 0 )
      {
        v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1B8uLL, 'RPNP');
        v16 = (__int64)v15;
        if ( v15 )
        {
          *(_DWORD *)v15 = *(_DWORD *)a4 + 1;
          RtlStringCchCopyExW(v15 + 2, 0xC8uLL, v9, 0LL, 0LL, 0x900u);
          *(_BYTE *)(v16 + 404) = *(_BYTE *)(a4 + 404);
          *(_QWORD *)(v16 + 408) = *(_QWORD *)(a4 + 408);
          *(_QWORD *)(v16 + 416) = *(_QWORD *)(a4 + 416);
          *(_QWORD *)(v16 + 424) = *(_QWORD *)(a4 + 424);
          *(_DWORD *)(v16 + 432) = *(_DWORD *)(a4 + 432);
          *(_DWORD *)(v16 + 436) = *(_DWORD *)(a4 + 436);
          PnpCtxRegEnumKeyWithCallback(a1, Handle, (__int64)&CmEnumSubkeyCallback, v16);
          *(_DWORD *)(a4 + 436) = *(_DWORD *)(v16 + 436);
          *(_QWORD *)(a4 + 424) = *(_QWORD *)(v16 + 424);
          *(_DWORD *)(a4 + 432) = *(_DWORD *)(v16 + 432);
          ExFreePoolWithTag((PVOID)v16, 0);
        }
      }
    }
    goto LABEL_20;
  }
LABEL_21:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return 0LL;
}
