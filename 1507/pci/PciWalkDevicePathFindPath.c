/*
 * XREFs of PciWalkDevicePathFindPath @ 0x1C0007000
 * Callers:
 *     PciIommuBusInterface_Constructor @ 0x1C003B000 (PciIommuBusInterface_Constructor.c)
 * Callees:
 *     PciWalkDevicePathFindPathCallback @ 0x1C0007AA0 (PciWalkDevicePathFindPathCallback.c)
 */

__int64 __fastcall PciWalkDevicePathFindPath(__int64 a1, int a2, _BYTE *a3)
{
  __int64 v3; // r10
  __int64 result; // rax
  __int64 i; // rbx
  _DWORD v6[2]; // [rsp+20h] [rbp-18h] BYREF
  _BYTE *v7; // [rsp+28h] [rbp-10h]

  *a3 = 1;
  v3 = (unsigned int)(a2 - 1);
  a3[1] = 2 * (a2 + 3);
  a3[2 * v3 + 6] = *(_BYTE *)(a1 + 28) & 0x1F;
  a3[2 * v3 + 7] = (*(_DWORD *)(a1 + 28) >> 5) & 7;
  if ( a2 == 1 )
  {
    a3[5] = *(_BYTE *)(a1 + 24);
    return 0LL;
  }
  else
  {
    v6[0] = a2 - 1;
    v6[1] = 1;
    v7 = a3;
    if ( PciWalkDevicePathFindPathCallback )
    {
      for ( i = *(_QWORD *)(a1 + 80); *(_QWORD *)(i + 96); i = *(_QWORD *)(i + 56) )
      {
        result = PciWalkDevicePathFindPathCallback(i, v6);
        if ( (int)result < 0 )
          return result;
      }
      return 0LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
}
