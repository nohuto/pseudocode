/*
 * XREFs of PciDecodesFromDeviceResources
 * Callers:
 *     PciDeviceStartWorker
 * Callees:
 *     PciGetDeviceProperty
 *     PciSubtractiveDecodeBridge
 */

__int64 __fastcall PciDecodesFromDeviceResources(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  __int16 v5; // bx
  char *i; // rdx
  char v7; // r9
  __int16 v8; // ax
  char v9; // al
  __int16 v10; // bx
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  P = 0LL;
  result = PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a1 + 128), DevicePropertyAllocatedResources, &P);
  if ( (int)result >= 0 )
  {
    v5 = 0;
    if ( P )
    {
      for ( i = (char *)P + 20; i < (char *)P + 20 * *((unsigned int *)P + 4) + 20; i += 20 )
      {
        v7 = *i;
        v8 = v5 | 1;
        if ( *i != 1 )
        {
          v8 = v5;
        }
        v5 = v8;
        if ( v7 == 3 || v7 == 7 )
        {
          v5 = v8 | 2;
        }
      }
      ExFreePoolWithTag(P, 'BicP');
    }
    v9 = *(_BYTE *)(a1 + 52);
    if ( (v9 == 1 || v9 == 2) && PciSubtractiveDecodeBridge(a1) )
    {
      v5 |= 3u;
    }
    v10 = v5 | 4;
    if ( (*(_DWORD *)(a1 + 1996) & 1) != 0 && (*(_DWORD *)(a1 + 2000) & 3) != 0 )
    {
      v10 |= 2u;
    }
    *a2 = v10;
    return 0LL;
  }
  return result;
}
