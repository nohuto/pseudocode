/*
 * XREFs of _PnpGetGenericStoreProperty
 * Callers:
 *     PiCMHandleIoctl
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgCopyObjectProperties
 *     PiDqPnPGetObjectProperty
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PnpGetObjectProperty
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _RegRtlOpenKeyTransacted
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall PnpGetGenericStoreProperty(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        _DWORD *a8)
{
  __int64 v9; // rcx
  _WORD *i; // rax
  int v12; // ebx
  __int64 v13; // rcx
  wchar_t *v14; // rax
  wchar_t *Pool2; // rdi
  unsigned int v16; // ebx
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  __int64 v23; // [rsp+90h] [rbp-168h] BYREF
  int v24; // [rsp+98h] [rbp-160h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-150h]
  __int64 v27; // [rsp+B0h] [rbp-148h]
  __int64 v28; // [rsp+B8h] [rbp-140h]
  wchar_t pszDest[48]; // [rsp+C0h] [rbp-138h] BYREF
  wchar_t P[64]; // [rsp+120h] [rbp-D8h] BYREF

  v28 = a6;
  v27 = a2;
  *a5 = 0;
  *a8 = 0;
  v26 = a1;
  Handle = 0LL;
  v24 = 0;
  HIDWORD(v23) = 0;
  LOBYTE(v23) = 0;
  if ( a3 )
  {
    v9 = 85LL;
    for ( i = a3; *i; ++i )
    {
      if ( !--v9 )
      {
        return 3221225485LL;
      }
    }
  }
  v12 = RtlStringCchPrintfExW(
          pszDest,
          0x30uLL,
          0LL,
          0LL,
          0x800u,
          L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}\\%04lX",
          *(_DWORD *)a4,
          *(unsigned __int16 *)(a4 + 4),
          *(unsigned __int16 *)(a4 + 6),
          *(unsigned __int8 *)(a4 + 8),
          *(unsigned __int8 *)(a4 + 9),
          *(unsigned __int8 *)(a4 + 10),
          *(unsigned __int8 *)(a4 + 11),
          *(unsigned __int8 *)(a4 + 12),
          *(unsigned __int8 *)(a4 + 13),
          *(unsigned __int8 *)(a4 + 14),
          *(unsigned __int8 *)(a4 + 15),
          *(_DWORD *)(a4 + 16),
          v23);
  if ( v12 >= 0 )
  {
    Handle = 0LL;
    v13 = 512LL;
    v14 = pszDest;
    while ( *v14 )
    {
      ++v14;
      if ( !--v13 )
      {
        v12 = -1073741811;
        goto LABEL_22;
      }
    }
    if ( (unsigned __int64)(512 - v13) >= 0x30 )
    {
      v16 = 512 - v13 + 12;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v16, 'RPNP');
      if ( !Pool2 )
      {
        v12 = -1073741801;
        goto LABEL_22;
      }
    }
    else
    {
      Pool2 = P;
      v16 = 59;
    }
    v17 = v26;
    v12 = RtlStringCchPrintfExW(Pool2, v16, 0LL, 0LL, 0x800u, L"%s\\%s", L"Properties", pszDest);
    if ( v12 >= 0 )
    {
      if ( v26 && (v18 = *(_QWORD *)(v26 + 224)) != 0 )
      {
        v19 = *(_QWORD *)(v18 + 8);
      }
      else
      {
        v19 = 0LL;
      }
      v12 = RegRtlOpenKeyTransacted(v27, Pool2, 0, 1u, &Handle, v19);
      if ( v12 == -1073741444 )
      {
        v12 = -1073741772;
      }
    }
    if ( Pool2 && Pool2 != P )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( v12 != -1073741772 )
    {
      if ( v12 < 0 )
      {
        goto LABEL_22;
      }
      HIDWORD(v23) = a7;
      v20 = guard_dispatch_icall_no_overrides(v17, Handle, a3, &v24, v28, (char *)&v23 + 4, &v23);
      v21 = v20;
      if ( v20 != -1073741772 && v20 != -1073741444 )
      {
        if ( !v20 || v20 == -1073741789 )
        {
          v22 = (unsigned __int16)v24;
          *a5 = (unsigned __int16)v24;
          if ( v22 != 1 )
          {
            *a8 = HIDWORD(v23);
            if ( v21 || !a7 )
            {
              v12 = -1073741789;
            }
          }
        }
        else
        {
          v12 = v20;
        }
        goto LABEL_22;
      }
    }
    v12 = -1073741275;
  }
LABEL_22:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v12;
}
