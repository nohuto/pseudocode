/*
 * XREFs of HalpAreDriversDmarCompatible
 * Callers:
 *     HalpGetAdapter
 * Callees:
 *     IoGetDevicePropertyData
 */

bool __fastcall HalpAreDriversDmarCompatible(struct _DEVICE_OBJECT *a1)
{
  ULONG v2; // [rsp+58h] [rbp+10h] BYREF
  ULONG v3; // [rsp+60h] [rbp+18h] BYREF
  int v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v3 = 0;
  v2 = 0;
  return IoGetDevicePropertyData(a1, &DEVPKEY_Device_DmaRemappingPolicy, 0, 0, 4u, &v4, &v3, &v2) >= 0
      && v2 == 7
      && v3 == 4
      && v4 == 2;
}
