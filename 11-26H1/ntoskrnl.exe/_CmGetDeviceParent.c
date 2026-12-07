/*
 * XREFs of _CmGetDeviceParent
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceSiblings
 *     _CmGetParentDeviceContainerId
 *     _CmIsDeviceSafeRemovalRequired
 *     PiCMGetRelatedDeviceInstance
 * Callees:
 *     __security_check_cookie
 *     _CmIsRootDevice
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 */

__int64 __fastcall CmGetDeviceParent(__int64 a1, const WCHAR *a2, wchar_t *a3, unsigned int *a4)
{
  size_t v4; // rbx
  unsigned int inited; // ecx
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rcx
  wchar_t *v13; // r8
  size_t v14; // rdx
  wchar_t *v15; // rax
  wchar_t *v16; // rcx
  unsigned int v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+64h] [rbp-9Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _WORD v21[200]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *a4;
  v18 = 0;
  v19 = 0;
  *a4 = 0;
  DestinationString = 0LL;
  if ( CmIsRootDevice(a2) )
  {
    return (unsigned int)-1073741810;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( (inited & 0x80000000) != 0 )
  {
    return inited;
  }
  if ( !*(_QWORD *)(a1 + 272) )
  {
    inited = -1073741822;
    goto LABEL_8;
  }
  v10 = guard_dispatch_icall_no_overrides(a1, &DestinationString, 1LL, v21, 200, &v18, 0);
  if ( v10 == -2147483643 )
  {
    inited = -1073741789;
LABEL_8:
    if ( (inited & 0x80000000) != 0 )
    {
      return inited;
    }
    v11 = v18;
    goto LABEL_10;
  }
  if ( v10 != -1073741810 )
  {
    inited = v10;
    goto LABEL_8;
  }
  if ( (int)PnpGetObjectProperty(
              a1,
              (__int64)a2,
              1u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_LastKnownParent,
              &v19,
              v21,
              0x190u,
              (__int64)&v18,
              0) < 0 )
  {
    *a4 = 13;
    if ( (unsigned int)v4 >= 0xD )
    {
      return (unsigned int)RtlStringCchCopyExW(a3, v4, L"HTREE\\ROOT\\0", 0LL, 0LL, 0x900u);
    }
    return (unsigned int)-1073741789;
  }
  v11 = v18 >> 1;
LABEL_10:
  *a4 = v11;
  if ( (unsigned int)v4 < v11 )
  {
    return (unsigned int)-1073741789;
  }
  if ( !a3 && (_DWORD)v4 || (unsigned int)v4 > 0x7FFFFFFF )
  {
    inited = -1073741811;
    goto LABEL_27;
  }
  if ( (_DWORD)v4 )
  {
    v12 = 2147483646LL;
    v13 = v21;
    v14 = v4;
    v15 = a3;
    do
    {
      if ( !v12 )
      {
        break;
      }
      if ( !*v13 )
      {
        break;
      }
      *v15++ = *v13++;
      --v12;
      --v14;
    }
    while ( v14 );
    v16 = v15 - 1;
    if ( v14 )
    {
      v16 = v15;
    }
    *v16 = 0;
    inited = v14 == 0 ? 0x80000005 : 0;
    if ( v14 )
    {
      return inited;
    }
LABEL_27:
    *a3 = 0;
    return inited;
  }
  inited = 0;
  if ( v21[0] )
  {
    return a3 != 0LL ? -2147483643 : -1073741811;
  }
  return inited;
}
