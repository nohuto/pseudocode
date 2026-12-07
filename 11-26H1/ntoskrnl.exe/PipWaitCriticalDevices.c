/*
 * XREFs of PipWaitCriticalDevices
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     PnpBootDeviceWait
 */

__int64 __fastcall PipWaitCriticalDevices(__int64 a1)
{
  int v2; // edx
  __int64 v3; // r9
  _QWORD *v4; // rcx
  _QWORD *v5; // rdi

  if ( a1 )
  {
    v3 = *(_QWORD *)(a1 + 336);
    v2 = 0;
    if ( !v3 || (v2 = PnpBootDeviceWait(a1, 3, (__int64)&PipCriticalDeviceWaitCallback, v3), v2 >= 0) )
    {
      v4 = (_QWORD *)(*(_QWORD *)(a1 + 240) + 312LL);
      v5 = (_QWORD *)*v4;
      if ( (_QWORD *)*v4 != v4 )
      {
        do
        {
          if ( (*((_DWORD *)v5 + 6) & 0x80u) != 0 )
          {
            v2 = PnpBootDeviceWait(a1, 4, (__int64)&PipCriticalDeviceWaitCallback, v5[11]);
            if ( v2 < 0 )
            {
              break;
            }
          }
          v5 = (_QWORD *)*v5;
        }
        while ( v5 != (_QWORD *)(*(_QWORD *)(a1 + 240) + 312LL) );
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v2;
}
