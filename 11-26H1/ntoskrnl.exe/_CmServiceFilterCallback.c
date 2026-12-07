/*
 * XREFs of _CmServiceFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 */

char __fastcall CmServiceFilterCallback(__int64 a1, const wchar_t *a2, __int64 a3, __int64 a4)
{
  const wchar_t *v5; // r14
  char v7; // di
  const WCHAR *v8; // rdx
  int DeviceRegProp; // ebx
  unsigned int v10; // eax
  void *v11; // rcx
  PVOID Pool2; // rax
  int v13; // r15d
  int v14; // r12d
  unsigned int i; // r14d
  unsigned int v16; // eax
  int InstallerClassRegProp; // eax
  void *v19; // rcx
  PVOID v20; // rax
  unsigned int v21; // eax
  unsigned int v22; // eax
  const WCHAR *j; // rdi
  __int64 v24; // rax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-91h]
  _DWORD v27[2]; // [rsp+50h] [rbp-89h]
  const wchar_t *v28; // [rsp+58h] [rbp-81h]
  _DWORD v29[2]; // [rsp+60h] [rbp-79h]
  UNICODE_STRING String2; // [rsp+68h] [rbp-71h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-61h] BYREF
  wchar_t v32[40]; // [rsp+90h] [rbp-49h] BYREF

  v26 = a3;
  v28 = a2;
  NumberOfBytes = 0LL;
  v5 = a2;
  v7 = 0;
  DestinationString = 0LL;
  String2 = 0LL;
  if ( !a4 )
  {
    return v7;
  }
  v8 = *(const WCHAR **)a4;
  if ( !*(_QWORD *)a4 || !*v8 )
  {
    goto LABEL_28;
  }
  if ( RtlInitUnicodeStringEx(&DestinationString, v8) < 0 )
  {
    return v7;
  }
  while ( 1 )
  {
    LODWORD(NumberOfBytes) = *(_DWORD *)(a4 + 16);
    DeviceRegProp = CmGetDeviceRegProp(
                      a1,
                      v5,
                      0LL,
                      5,
                      (_DWORD *)&NumberOfBytes + 1,
                      *(wchar_t **)(a4 + 8),
                      (unsigned int *)&NumberOfBytes,
                      0);
    v10 = NumberOfBytes;
    if ( !DeviceRegProp && (unsigned int)NumberOfBytes < 2 )
    {
      break;
    }
    if ( DeviceRegProp != -1073741789 )
    {
      if ( DeviceRegProp )
      {
        goto LABEL_14;
      }
      *(_WORD *)(*(_QWORD *)(a4 + 8) + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 16) >> 1) - 2) = 0;
      if ( RtlInitUnicodeStringEx(&String2, *(PCWSTR *)(a4 + 8)) < 0
        || !RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
      {
        goto LABEL_14;
      }
LABEL_27:
      a3 = v26;
LABEL_28:
      v7 = 1;
      if ( *(_QWORD *)(a4 + 24) )
      {
        return guard_dispatch_icall_no_overrides(a1, v5, a3, *(_QWORD *)(a4 + 32));
      }
      return v7;
    }
    if ( (unsigned int)NumberOfBytes < 2 )
    {
      break;
    }
    v11 = *(void **)(a4 + 8);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
      v10 = NumberOfBytes;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'RPNP');
    *(_QWORD *)(a4 + 8) = Pool2;
    if ( !Pool2 )
    {
      *(_DWORD *)(a4 + 16) = 0;
      DeviceRegProp = -1073741801;
      goto LABEL_14;
    }
    *(_DWORD *)(a4 + 16) = NumberOfBytes;
  }
  DeviceRegProp = -1073741811;
LABEL_14:
  v29[0] = 1;
  v13 = 0;
  v29[1] = 2;
  while ( 2 )
  {
    v27[0] = 18;
    v27[1] = 19;
    v14 = v29[v13];
    if ( v14 == 2 )
    {
      LODWORD(NumberOfBytes) = 78;
      DeviceRegProp = CmGetDeviceRegProp(
                        a1,
                        v5,
                        0LL,
                        9,
                        (_DWORD *)&NumberOfBytes + 1,
                        v32,
                        (unsigned int *)&NumberOfBytes,
                        0);
      v7 = 0;
      if ( DeviceRegProp < 0 || HIDWORD(NumberOfBytes) != 1 || (unsigned int)NumberOfBytes < 2 )
      {
        return v7;
      }
      v32[38] = 0;
    }
    for ( i = 0; i < 2; ++i )
    {
      while ( 1 )
      {
        v16 = *(_DWORD *)(a4 + 16);
        LODWORD(NumberOfBytes) = v16;
        if ( v14 == 1 )
        {
          InstallerClassRegProp = CmGetDeviceRegProp(
                                    a1,
                                    v28,
                                    0LL,
                                    v27[i],
                                    (_DWORD *)&NumberOfBytes + 1,
                                    *(wchar_t **)(a4 + 8),
                                    (unsigned int *)&NumberOfBytes,
                                    0);
LABEL_33:
          DeviceRegProp = InstallerClassRegProp;
          v16 = NumberOfBytes;
          goto LABEL_34;
        }
        if ( v14 == 2 )
        {
          InstallerClassRegProp = CmGetInstallerClassRegProp(
                                    a1,
                                    (__int64)v32,
                                    0LL,
                                    v27[i],
                                    (_DWORD *)&NumberOfBytes + 1,
                                    *(_QWORD *)(a4 + 8),
                                    (unsigned int *)&NumberOfBytes);
          goto LABEL_33;
        }
LABEL_34:
        if ( !DeviceRegProp && v16 < 2 )
        {
LABEL_42:
          DeviceRegProp = -1073741811;
          goto LABEL_43;
        }
        if ( DeviceRegProp != -1073741789 )
        {
          break;
        }
        if ( v16 < 2 )
        {
          goto LABEL_42;
        }
        v19 = *(void **)(a4 + 8);
        if ( v19 )
        {
          ExFreePoolWithTag(v19, 0);
          v16 = NumberOfBytes;
        }
        v20 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'RPNP');
        *(_QWORD *)(a4 + 8) = v20;
        if ( !v20 )
        {
          *(_DWORD *)(a4 + 16) = 0;
          DeviceRegProp = -1073741801;
          goto LABEL_43;
        }
        *(_DWORD *)(a4 + 16) = NumberOfBytes;
      }
      if ( DeviceRegProp >= 0 && HIDWORD(NumberOfBytes) == 7 )
      {
        v21 = *(_DWORD *)(a4 + 16);
        if ( v21 > 2 )
        {
          *(_WORD *)(*(_QWORD *)(a4 + 8) + 2 * ((unsigned __int64)v21 >> 1) - 2) = 0;
        }
        v22 = *(_DWORD *)(a4 + 16);
        if ( v22 > 4 )
        {
          *(_WORD *)(*(_QWORD *)(a4 + 8) + 2 * ((unsigned __int64)v22 >> 1) - 4) = 0;
        }
        for ( j = *(const WCHAR **)(a4 + 8); *j; j += v24 + 1 )
        {
          if ( RtlInitUnicodeStringEx(&String2, j) >= 0 && RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
          {
            v5 = v28;
            goto LABEL_27;
          }
          v24 = -1LL;
          do
          {
            ++v24;
          }
          while ( j[v24] );
        }
      }
LABEL_43:
      ;
    }
    if ( (unsigned int)++v13 < 2 )
    {
      v5 = v28;
      continue;
    }
    return 0;
  }
}
