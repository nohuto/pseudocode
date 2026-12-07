/*
 * XREFs of PciGetDmaProperties
 * Callers:
 *     PciIommuBusInterface_GetDeviceProperties
 * Callees:
 *     PciEvaluateDsdForPropertyEx
 */

__int64 __fastcall PciGetDmaProperties(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v4; // rdx
  _DEVICE_OBJECT *v5; // rcx
  void *v6; // rdx
  __int64 result; // rax
  size_t Size; // [rsp+28h] [rbp-40h]
  GUID v9; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+8h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  v11 = a3;
  v10 = 8;
  v4 = *(_QWORD *)(a1 + 144);
  v5 = *(_DEVICE_OBJECT **)(a1 + 128);
  v6 = *(void **)(v4 + 1248);
  LODWORD(Size) = 12;
  v12 = 0LL;
  LOWORD(v11) = 0;
  v9 = GUID_DSD_PORT_DMA_PROPERTIES;
  result = PciEvaluateDsdForPropertyEx(
             v5,
             v6,
             (__int128 *)&v9,
             "GUID_DSD_PORT_DMA_PROPERTIES",
             "DmaProperty",
             Size,
             &v11,
             &v10,
             &v12);
  if ( (int)result >= 0 )
  {
    *a2 = v12;
    return 0LL;
  }
  return result;
}
