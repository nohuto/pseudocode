/*
 * XREFs of IommuDomainDetachDeviceEx
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuLeaveDmaDomain
 *     HalpMmAllocCtxFree
 *     IommupDeviceGetPasidDevice
 *     IommupDomainDetachPasidDevice
 *     IommupFindAndPopCachedDevice
 */

__int64 __fastcall IommuDomainDetachDeviceEx(__int64 a1)
{
  bool v1; // zf
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 24) == 0LL;
  v7 = 0LL;
  if ( v1 )
  {
    return (unsigned int)-1073741585;
  }
  v8 = 0LL;
  if ( !IommupFindAndPopCachedDevice(a1, &v8) )
  {
    return (unsigned int)-1073741585;
  }
  else if ( *(_BYTE *)(a1 + 266) )
  {
    if ( IommupDeviceGetPasidDevice(a1, v4, 0, (struct _KLOCK_ENTRIES *)&v7) )
    {
      v3 = IommupDomainDetachPasidDevice(v7);
      if ( v3 >= 0 )
      {
        *(_QWORD *)(a1 + 24) = 0LL;
LABEL_11:
        HalpMmAllocCtxFree(v5, (__int64)v8);
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  else
  {
    v3 = HalpIommuLeaveDmaDomain(a1, *(_QWORD *)(a1 + 24));
    if ( v3 >= 0 )
    {
      goto LABEL_11;
    }
  }
  return (unsigned int)v3;
}
