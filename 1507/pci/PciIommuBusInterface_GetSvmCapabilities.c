/*
 * XREFs of PciIommuBusInterface_GetSvmCapabilities @ 0x1C004B540
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceQueryAts @ 0x1C001584C (PciDeviceQueryAts.c)
 *     PciDeviceQueryPasid @ 0x1C00158CC (PciDeviceQueryPasid.c)
 */

__int64 __fastcall PciIommuBusInterface_GetSvmCapabilities(__int64 a1, _DWORD *a2)
{
  _WORD *v4; // rsi
  __int64 result; // rax
  char v6; // [rsp+58h] [rbp+38h] BYREF
  char v7; // [rsp+60h] [rbp+40h] BYREF
  unsigned __int16 v8; // [rsp+68h] [rbp+48h] BYREF

  if ( !a2 || !a1 )
    return 3221225485LL;
  v4 = *(_WORD **)(*(_QWORD *)a1 + 136LL);
  *a2 = 0;
  if ( v4[100] )
  {
    *a2 = 1;
    result = PciDeviceQueryAts((__int64)v4, &v8, &v6, &v7);
    if ( (int)result < 0 )
    {
LABEL_5:
      *a2 = 0;
      return result;
    }
    if ( v6 )
      a2[1] |= 0x80u;
    if ( v7 )
      a2[1] |= 0x100u;
    a2[1] ^= (a2[1] ^ (v8 << 9)) & 0x3E00;
  }
  if ( v4[102] )
    *a2 |= 2u;
  if ( v4[101] )
  {
    *a2 |= 4u;
    result = PciDeviceQueryPasid((__int64)v4, &v8, &v6, &v7);
    if ( (int)result < 0 )
      goto LABEL_5;
    if ( v6 )
      a2[1] |= 0x20u;
    if ( v7 )
      a2[1] |= 0x40u;
    a2[1] ^= (a2[1] ^ (unsigned __int8)v8) & 0x1F;
  }
  *(_DWORD *)(a1 + 12) = *a2;
  result = 0LL;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
