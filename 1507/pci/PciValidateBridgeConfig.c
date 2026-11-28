/*
 * XREFs of PciValidateBridgeConfig @ 0x1C00479C0
 * Callers:
 *     PciSpreadBridgesHotplug @ 0x1C0047760 (PciSpreadBridgesHotplug.c)
 *     PciValidateBridgeConfig @ 0x1C00479C0 (PciValidateBridgeConfig.c)
 * Callees:
 *     PciReadBusNumsRaw @ 0x1C000FAB4 (PciReadBusNumsRaw.c)
 *     PciValidateBridgeConfig @ 0x1C00479C0 (PciValidateBridgeConfig.c)
 */

__int64 __fastcall PciValidateBridgeConfig(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rax
  unsigned int v6; // edi
  unsigned __int8 v7; // dl
  unsigned __int8 v8; // al
  unsigned __int8 v9; // cl
  _QWORD *v10; // rsi
  _QWORD *v11; // rbx
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v5 = a1;
  v6 = 1;
  if ( *(_BYTE *)(a2 + 52) )
    goto LABEL_8;
  PciReadBusNumsRaw(
    a1,
    *(unsigned __int8 *)(a2 + 47),
    *(unsigned int *)(a2 + 40),
    (__int64)&v14,
    (__int64)&v17,
    (__int64)&v16);
  v7 = *(_BYTE *)(a2 + 47);
  if ( !v7 || (v8 = *(_BYTE *)(a2 + 48)) == 0 || (v9 = *(_BYTE *)(a2 + 49)) == 0 || v8 > v7 && v9 >= v8 )
  {
    v5 = a1;
LABEL_8:
    v10 = (_QWORD *)(a2 + 16);
    v11 = *(_QWORD **)(a2 + 16);
    while ( v11 != v10 )
    {
      v12 = PciValidateBridgeConfig(v5, v11, (unsigned int)(a3 + 4));
      v11 = (_QWORD *)*v11;
      v6 += v12;
      v5 = a1;
    }
  }
  return v6;
}
