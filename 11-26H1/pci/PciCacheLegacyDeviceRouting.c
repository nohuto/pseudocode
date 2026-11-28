/*
 * XREFs of PciCacheLegacyDeviceRouting @ 0x140084618
 * Callers:
 *     PciAssignSlotResources @ 0x140086860 (PciAssignSlotResources.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCacheLegacyDeviceRouting(
        __int64 a1,
        int a2,
        int a3,
        char a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  _QWORD *v14; // rcx
  PVOID *v15; // rsi
  _QWORD *Pool2; // rax

  if ( a10 )
    *a10 = 0LL;
  v14 = PciLegacyDeviceHead;
  v15 = &PciLegacyDeviceHead;
  while ( v14 )
  {
    if ( a2 == *((_DWORD *)v14 + 4) && a3 == *((_DWORD *)v14 + 5) )
    {
      if ( a10 )
        *a10 = v14[1];
      v14[1] = a1;
      return 0LL;
    }
    if ( v14[1] == a1 )
    {
      *v15 = (PVOID)*v14;
      ExFreePoolWithTag(v14, 0x42696350u);
      v14 = *v15;
    }
    else
    {
      v15 = (PVOID *)v14;
      v14 = (_QWORD *)*v14;
    }
  }
  Pool2 = (_QWORD *)ExAllocatePool2(256LL, 64LL, 1114202960LL);
  if ( !Pool2 )
    return 3221225626LL;
  Pool2[1] = a1;
  *((_DWORD *)Pool2 + 4) = a2;
  *((_DWORD *)Pool2 + 5) = a3;
  *((_BYTE *)Pool2 + 24) = a4;
  *((_BYTE *)Pool2 + 25) = a5;
  *((_BYTE *)Pool2 + 26) = a6;
  *((_BYTE *)Pool2 + 27) = a7;
  Pool2[4] = a8;
  Pool2[7] = a9;
  *Pool2 = PciLegacyDeviceHead;
  PciLegacyDeviceHead = Pool2;
  if ( a10 )
    *a10 = a1;
  return 0LL;
}
