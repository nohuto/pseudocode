/*
 * XREFs of PiDeviceRegistration
 * Callers:
 *     PiProcessNewDeviceNode
 *     PnpCleanupDeviceRegistryValues
 *     PpDeviceRegistration
 * Callees:
 *     _CmGetDeviceRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAllocateUnicodeString
 *     memmove
 *     PnpUnicodeStringToWstrFree
 *     PpForEachDeviceInstanceDriver
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiDeviceRegistration(unsigned __int16 *a1, char a2, UNICODE_STRING *a3)
{
  unsigned int v6; // ecx
  wchar_t *v7; // rdi
  __int64 v8; // rdx
  wchar_t *v9; // rax
  wchar_t *v10; // r14
  int DeviceRegProp; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned __int64 v15; // rax
  wchar_t *Pool2; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  char v18; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v19; // [rsp+A0h] [rbp+50h] BYREF
  int v20; // [rsp+A8h] [rbp+58h] BYREF

  v20 = 0;
  v19 = 0;
  DestinationString = 0LL;
  if ( a3 )
  {
    *(_DWORD *)&a3->Length = 0;
    a3->Buffer = 0LL;
  }
  v6 = *a1;
  if ( (unsigned __int16)v6 <= 2u )
  {
    v10 = 0LL;
    DeviceRegProp = -1073741811;
    goto LABEL_29;
  }
  v7 = (wchar_t *)*((_QWORD *)a1 + 1);
  if ( v7[((unsigned __int64)v6 >> 1) - 1] == 92 )
  {
    LOWORD(v6) = v6 - 2;
    *a1 = v6;
  }
  v8 = a1[1];
  if ( (unsigned __int16)v8 < 2u || !v7 )
  {
    v7 = 0LL;
    goto LABEL_16;
  }
  if ( (unsigned __int16)v6 > (unsigned __int16)v8 )
  {
    DeviceRegProp = -1073741811;
LABEL_39:
    v10 = 0LL;
    goto LABEL_29;
  }
  if ( !(_WORD)v6 )
  {
    if ( !*v7 )
    {
      goto LABEL_16;
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
    v7 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 0;
      goto LABEL_16;
    }
    goto LABEL_45;
  }
  if ( *v7 && ((_WORD)v6 != (_WORD)v8 || v7[((unsigned __int64)(unsigned __int16)v6 >> 1) - 1]) )
  {
    if ( (unsigned __int16)v6 > (unsigned __int64)(v8 - 2)
      || (v15 = (unsigned __int64)(unsigned __int16)v6 >> 1, v7[v15 - 1]) && v7[v15] )
    {
      v9 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v6 + 2LL, 'uspP');
      v7 = v9;
      if ( v9 )
      {
        memmove(v9, *((const void **)a1 + 1), *a1);
        v7[(unsigned __int64)*a1 >> 1] = 0;
        goto LABEL_16;
      }
LABEL_45:
      DeviceRegProp = -1073741670;
      goto LABEL_39;
    }
  }
LABEL_16:
  v19 = 512;
  v10 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, '  pP');
  if ( !v10 )
  {
    DeviceRegProp = -1073741670;
    goto LABEL_29;
  }
  DeviceRegProp = CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v7, 0LL, 5, &v20, v10, &v19, 0);
  PnpUnicodeStringToWstrFree(v7, (__int64)a1);
  if ( DeviceRegProp < 0 )
  {
    if ( DeviceRegProp != -1073741275 )
    {
      goto LABEL_29;
    }
    goto LABEL_26;
  }
  DeviceRegProp = -1073741772;
  if ( v20 != 1 || v19 <= 2 )
  {
    goto LABEL_29;
  }
  RtlInitUnicodeStringEx(&DestinationString, v10);
  if ( !a3 )
  {
    goto LABEL_26;
  }
  DeviceRegProp = IopAllocateUnicodeString((__int64)a3, DestinationString.Length);
  if ( DeviceRegProp >= 0 )
  {
    RtlCopyUnicodeString(a3, &DestinationString);
    DeviceRegProp = 0;
  }
  if ( DeviceRegProp >= 0 )
  {
LABEL_26:
    v18 = a2;
    DeviceRegProp = PpForEachDeviceInstanceDriver(a1, v12, (__int64)&v18);
    if ( DeviceRegProp >= 0 )
    {
LABEL_33:
      ExFreePoolWithTag(v10, 0);
      return (unsigned int)DeviceRegProp;
    }
    if ( a2 )
    {
      v18 = 0;
      PpForEachDeviceInstanceDriver(a1, v13, (__int64)&v18);
    }
LABEL_29:
    if ( !a3 )
    {
      goto LABEL_32;
    }
  }
  if ( a3->Length )
  {
    ExFreePoolWithTag(a3->Buffer, 0);
    a3->Buffer = 0LL;
    *(_DWORD *)&a3->Length = 0;
  }
LABEL_32:
  if ( v10 )
  {
    goto LABEL_33;
  }
  return (unsigned int)DeviceRegProp;
}
