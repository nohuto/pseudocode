/*
 * XREFs of IopBuildGlobalSymbolicLinkString
 * Callers:
 *     IopProcessSetInterfaceState
 * Callees:
 *     _CmGetDeviceInterfaceSymbolicLinkName
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAllocateUnicodeString
 *     memmove
 *     PnpUnicodeStringToWstrFree
 *     RtlAppendUnicodeToString
 *     RtlFreeAnsiString
 */

__int64 __fastcall IopBuildGlobalSymbolicLinkString(unsigned __int16 *a1, UNICODE_STRING *a2)
{
  __int64 v4; // r8
  WCHAR *v5; // rdi
  unsigned __int64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rcx
  wchar_t *v9; // rsi
  int DeviceInterfaceSymbolicLinkName; // ebx
  unsigned int v11; // edx
  UNICODE_STRING *v12; // rcx
  __int64 v14; // rcx
  WCHAR *Pool2; // rax
  unsigned int v16; // [rsp+70h] [rbp+18h] BYREF

  if ( !a1 )
  {
    goto LABEL_29;
  }
  v4 = a1[1];
  if ( (unsigned __int16)v4 < 2u || (v5 = (WCHAR *)*((_QWORD *)a1 + 1)) == 0LL )
  {
    v5 = 0LL;
    goto LABEL_12;
  }
  v6 = *a1;
  if ( (unsigned __int16)v6 > (unsigned __int16)v4 )
  {
LABEL_29:
    DeviceInterfaceSymbolicLinkName = -1073741811;
    goto LABEL_28;
  }
  if ( !(_WORD)v6 )
  {
    if ( !*v5 )
    {
      goto LABEL_12;
    }
    Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
    v5 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 0;
      goto LABEL_12;
    }
    goto LABEL_27;
  }
  if ( !*v5
    || (_WORD)v6 == (_WORD)v4 && !v5[((unsigned __int64)(unsigned int)v6 >> 1) - 1]
    || v6 <= v4 - 2 && (!v5[(v6 >> 1) - 1] || !v5[v6 >> 1]) )
  {
    goto LABEL_12;
  }
  v7 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v6 + 2, 'uspP');
  v5 = v7;
  if ( !v7 )
  {
LABEL_27:
    DeviceInterfaceSymbolicLinkName = -1073741670;
LABEL_28:
    v5 = 0LL;
    v9 = 0LL;
    goto LABEL_19;
  }
  memmove(v7, *((const void **)a1 + 1), *a1);
  v5[(unsigned __int64)*a1 >> 1] = 0;
LABEL_12:
  v16 = 512;
  v9 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, '  pP');
  if ( !v9 )
  {
    goto LABEL_23;
  }
  DeviceInterfaceSymbolicLinkName = CmGetDeviceInterfaceSymbolicLinkName(v8, v5, v9, 0x200u, &v16);
  if ( DeviceInterfaceSymbolicLinkName != -1073741789 )
  {
    goto LABEL_14;
  }
  ExFreePoolWithTag(v9, 0);
  v9 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v16, '  pP');
  if ( !v9 )
  {
LABEL_23:
    DeviceInterfaceSymbolicLinkName = -1073741670;
    goto LABEL_19;
  }
  DeviceInterfaceSymbolicLinkName = CmGetDeviceInterfaceSymbolicLinkName(v14, v5, v9, v16, &v16);
LABEL_14:
  if ( DeviceInterfaceSymbolicLinkName < 0 )
  {
    if ( DeviceInterfaceSymbolicLinkName == -1073741773 )
    {
      DeviceInterfaceSymbolicLinkName = -1073741811;
    }
  }
  else
  {
    v11 = 2 * v16 + 20;
    if ( v11 > 0xFFFF )
    {
      DeviceInterfaceSymbolicLinkName = -1073741675;
    }
    else
    {
      DeviceInterfaceSymbolicLinkName = IopAllocateUnicodeString((__int64)a2, v11);
      if ( DeviceInterfaceSymbolicLinkName < 0 )
      {
        goto LABEL_19;
      }
      DeviceInterfaceSymbolicLinkName = RtlAppendUnicodeToString(a2, L"\\GLOBAL??\\");
      v12 = a2;
      if ( DeviceInterfaceSymbolicLinkName >= 0 )
      {
        DeviceInterfaceSymbolicLinkName = RtlAppendUnicodeToString(a2, v9);
        if ( DeviceInterfaceSymbolicLinkName >= 0 )
        {
          goto LABEL_19;
        }
        v12 = a2;
      }
      RtlFreeAnsiString(v12);
    }
  }
LABEL_19:
  PnpUnicodeStringToWstrFree(v5, (__int64)a1);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return (unsigned int)DeviceInterfaceSymbolicLinkName;
}
