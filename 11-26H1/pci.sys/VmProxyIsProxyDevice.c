/*
 * XREFs of VmProxyIsProxyDevice
 * Callers:
 *     PciProcessNewDevice
 *     VmProxyCheckTearDown
 * Callees:
 *     VmProxyGetDeviceLocationString
 *     VmProxyIsSubString
 */

__int64 __fastcall VmProxyIsProxyDevice(__int64 a1, unsigned __int16 **a2, _BYTE *a3, const wchar_t **a4)
{
  int DeviceLocationString; // edi
  __int64 ***v8; // r14
  __int64 **i; // rbx
  const wchar_t *v11; // rax
  PVOID P; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v13; // [rsp+50h] [rbp+18h] BYREF

  DeviceLocationString = 0;
  P = 0LL;
  v13 = 0LL;
  *a3 = 0;
  if ( *(_BYTE *)(a1 + 52) )
  {
    return (unsigned int)DeviceLocationString;
  }
  DeviceLocationString = VmProxyGetDeviceLocationString((int *)a1, &P);
  if ( DeviceLocationString >= 0 )
  {
    if ( !*a2 )
    {
LABEL_4:
      v8 = (__int64 ***)(a2 + 1);
      for ( i = *v8; i != (__int64 **)v8; i = (__int64 **)*i )
      {
        DeviceLocationString = VmProxyIsSubString((unsigned __int16 *)i[2], (__int64)P, &v13);
        if ( DeviceLocationString < 0 )
        {
          break;
        }
        if ( v13 )
        {
          *a3 = 1;
          if ( !a4 )
          {
            goto LABEL_6;
          }
          v11 = (const wchar_t *)i[4];
          goto LABEL_18;
        }
      }
      goto LABEL_6;
    }
    DeviceLocationString = VmProxyIsSubString(*a2, (__int64)P, &v13);
    if ( DeviceLocationString >= 0 )
    {
      if ( v13 )
      {
        *a3 = 1;
        if ( a4 )
        {
          v11 = L"PCIP";
LABEL_18:
          *a4 = v11;
        }
        goto LABEL_6;
      }
      goto LABEL_4;
    }
  }
LABEL_6:
  if ( P )
  {
    ExFreePoolWithTag(P, 'BicP');
  }
  return (unsigned int)DeviceLocationString;
}
