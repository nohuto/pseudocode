/*
 * XREFs of _CmDeviceClassesSubkeyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _CmIsDeviceInterfaceEnabled
 *     _CmValidateDeviceInterfaceName
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegEnumKeyWithCallback
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 *     RtlStringCchCopyW
 *     ZwClose
 */

__int64 __fastcall CmDeviceClassesSubkeyCallback(__int64 a1, __int64 a2, const WCHAR *a3, unsigned int *a4)
{
  __int64 v5; // rcx
  int v7; // eax
  int v9; // eax
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  WCHAR *Pool2; // rsi
  char v15; // r15
  __int64 v16; // rcx
  wchar_t *v17; // rdi
  wchar_t *v18; // rax
  size_t v19; // rdx
  wchar_t *v20; // r11
  _WORD *v21; // r11
  wchar_t *v22; // rax
  __int64 v23; // r14
  __int64 v24; // r8
  unsigned int v25; // eax
  unsigned int v26; // r14d
  int v28; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v29; // [rsp+34h] [rbp-35h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-31h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+40h] [rbp-29h] BYREF
  size_t pcchRemaining; // [rsp+48h] [rbp-21h] BYREF
  UNICODE_STRING String2; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  UNICODE_STRING v35; // [rsp+70h] [rbp+7h] BYREF
  char v36; // [rsp+E8h] [rbp+7Fh] BYREF

  Handle = 0LL;
  v5 = *a4;
  v7 = *a4;
  v28 = 0;
  ppszDestEnd = 0LL;
  pcchRemaining = 0LL;
  v36 = 0;
  v35 = 0LL;
  DestinationString = 0LL;
  String2 = 0LL;
  v9 = v7 - 1;
  if ( v9 )
  {
    v10 = -1LL;
    if ( (unsigned int)(v9 - 1) <= 1 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a3[v11] );
      if ( !v11 || *a3 != 35 )
      {
        return 0LL;
      }
    }
    if ( (unsigned int)v5 >= 3 && ((_DWORD)v5 != 3 || !*((_BYTE *)a4 + 1428)) )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v10 = -1LL;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( a3[v12] );
    if ( v12 != 38 || *a3 != 123 )
    {
      return 0LL;
    }
  }
  if ( (int)PnpCtxRegOpenKey(a1, a2, a3, 8u, 0x20019u, &Handle) < 0 )
  {
    goto LABEL_59;
  }
LABEL_16:
  v13 = *a4;
  Pool2 = 0LL;
  v15 = 0;
  if ( *a4 >= 3 )
  {
    if ( v13 == 3 )
    {
      do
      {
        ++v10;
      }
      while ( a3[v10] );
      if ( v10 > 1 && *a3 == 35 )
      {
        v15 = 1;
      }
    }
    goto LABEL_32;
  }
  if ( v13 != 2 || !*((_WORD *)a4 + 506) )
  {
    goto LABEL_32;
  }
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'RPNP');
  if ( !Pool2 )
  {
    goto LABEL_59;
  }
  v29 = 400;
  if ( PnpCtxRegQueryValue(v16, Handle, L"DeviceInstance", &v28, Pool2, &v29) >= 0 && v28 == 1 && v29 >= 2 )
  {
    Pool2[199] = 0;
    if ( RtlInitUnicodeStringEx(&DestinationString, Pool2) >= 0
      && RtlInitUnicodeStringEx(&String2, (PCWSTR)a4 + 506) >= 0
      && RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
    {
LABEL_32:
      v17 = 0LL;
      if ( *a4 >= 2 )
      {
        v18 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x3F0uLL, 'RPNP');
        v17 = v18;
        if ( !v18 )
        {
          goto LABEL_57;
        }
        v19 = 504LL;
        if ( *((_WORD *)a4 + 2) )
        {
          if ( RtlStringCchCopyExW(v18, 0x1F8uLL, (NTSTRSAFE_PCWSTR)a4 + 2, &ppszDestEnd, &pcchRemaining, 0x900u) < 0 )
          {
            goto LABEL_56;
          }
          v20 = ppszDestEnd;
          v19 = pcchRemaining - 1;
          *ppszDestEnd = 0;
        }
        else
        {
          v20 = v18;
        }
        if ( *a4 == 2 || v15 == 1 )
        {
          if ( RtlStringCchCopyW(v20, v19, a3) < 0 )
          {
            goto LABEL_56;
          }
          if ( v15 == 1 )
          {
            *v21 = 92;
          }
        }
      }
      if ( *a4 >= 3 )
      {
        *(_QWORD *)v17 = *(_QWORD *)L"\\\\?\\";
        if ( (int)CmValidateDeviceInterfaceName(v5, v17) >= 0
          && RtlInitUnicodeStringEx(&v35, v17) >= 0
          && (!*((_BYTE *)a4 + 1428) || CmIsDeviceInterfaceEnabled(a1, v17, v24, (__int64)&v36) >= 0 && v36)
          && (!*((_QWORD *)a4 + 179)
           || (unsigned __int8)guard_dispatch_icall_no_overrides(a1, v17, 3LL, *((_QWORD *)a4 + 180))) )
        {
          v25 = a4[364];
          v26 = v35.MaximumLength >> 1;
          a4[365] += v26;
          if ( v25 > v26 )
          {
            RtlStringCchCopyExW(*((NTSTRSAFE_PWSTR *)a4 + 181), v25, v17, 0LL, 0LL, 0x900u);
            *((_QWORD *)a4 + 181) += 2LL * v26;
            a4[364] -= v26;
          }
        }
      }
      else
      {
        v22 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x5B8uLL, 'RPNP');
        v23 = (__int64)v22;
        if ( v22 )
        {
          *(_DWORD *)v22 = *a4 + 1;
          RtlStringCchCopyExW(v22 + 2, 0x1F8uLL, v17, 0LL, 0LL, 0x900u);
          RtlStringCchCopyExW((NTSTRSAFE_PWSTR)(v23 + 1012), 0xC8uLL, (NTSTRSAFE_PCWSTR)a4 + 506, 0LL, 0LL, 0x900u);
          *(_QWORD *)(v23 + 1416) = *((_QWORD *)a4 + 177);
          *(_DWORD *)(v23 + 1424) = a4[356];
          *(_BYTE *)(v23 + 1428) = *((_BYTE *)a4 + 1428);
          *(_QWORD *)(v23 + 1432) = *((_QWORD *)a4 + 179);
          *(_QWORD *)(v23 + 1440) = *((_QWORD *)a4 + 180);
          *(_QWORD *)(v23 + 1448) = *((_QWORD *)a4 + 181);
          *(_DWORD *)(v23 + 1456) = a4[364];
          *(_DWORD *)(v23 + 1460) = a4[365];
          PnpCtxRegEnumKeyWithCallback(a1, Handle, (__int64)&CmDeviceClassesSubkeyCallback, v23);
          *((_QWORD *)a4 + 177) = *(_QWORD *)(v23 + 1416);
          a4[356] = *(_DWORD *)(v23 + 1424);
          a4[365] = *(_DWORD *)(v23 + 1460);
          *((_QWORD *)a4 + 181) = *(_QWORD *)(v23 + 1448);
          a4[364] = *(_DWORD *)(v23 + 1456);
          ExFreePoolWithTag((PVOID)v23, 0);
        }
      }
      if ( !v17 )
      {
LABEL_57:
        if ( !Pool2 )
        {
          goto LABEL_59;
        }
        goto LABEL_58;
      }
LABEL_56:
      ExFreePoolWithTag(v17, 0);
      goto LABEL_57;
    }
  }
LABEL_58:
  ExFreePoolWithTag(Pool2, 0);
LABEL_59:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return 0LL;
}
