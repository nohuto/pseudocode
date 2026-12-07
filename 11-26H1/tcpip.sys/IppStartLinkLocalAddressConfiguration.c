/*
 * XREFs of IppStartLinkLocalAddressConfiguration
 * Callers:
 *     Ipv4pAddressInterface
 *     Ipv6pAddressInterface
 * Callees:
 *     _guard_dispatch_icall
 *     IppTimerUpdateNextExpirationTick
 */

__int64 __fastcall IppStartLinkLocalAddressConfiguration(_DWORD *a1)
{
  int v1; // eax
  unsigned int v3; // ebx
  unsigned int v5; // r9d
  int v6; // edx
  unsigned __int64 v7; // rcx
  bool v8; // zf
  unsigned int v9; // edx

  v1 = a1[132];
  if ( v1 == 2 )
  {
    return (*(unsigned int (__fastcall **)(_DWORD *, _QWORD, _DWORD *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 104LL))(
             a1,
             0LL,
             a1);
  }
  else
  {
    v3 = 0;
    v5 = 1;
    if ( v1 == 1 )
    {
      v6 = a1[133];
      v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      v8 = (_DWORD)v7 + v6 == 0;
      v9 = v7 + v6;
      a1[134] = v9;
      if ( v8 )
      {
        a1[134] = 1;
      }
      else
      {
        v5 = v9;
      }
      IppTimerUpdateNextExpirationTick(v7, v5);
    }
  }
  return v3;
}
