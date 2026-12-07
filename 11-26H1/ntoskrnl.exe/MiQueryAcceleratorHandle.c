/*
 * XREFs of MiQueryAcceleratorHandle
 * Callers:
 *     MiAcceptNewAccelerators
 * Callees:
 *     AccelQueryDescriptorSize
 *     memset_0
 */

__int64 __fastcall MiQueryAcceleratorHandle(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int ResourceInformation; // ecx
  _DWORD v8[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v9; // [rsp+28h] [rbp-31h]
  _DWORD v10[32]; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v11; // [rsp+C0h] [rbp+67h] BYREF

  v9 = a1;
  v11 = 0;
  v8[0] = 1048577;
  v8[1] = 1;
  memset_0(v10, 0, 0x50uLL);
  v10[0] = 5242881;
  ResourceInformation = AccelQueryResourceInformation((__int64)v8, (__int64)v10);
  if ( ResourceInformation >= 0 )
  {
    *a2 = v10[4];
    ResourceInformation = AccelQueryDescriptorSize(a1, &v11);
    if ( ResourceInformation >= 0 )
    {
      *a3 = v11;
    }
  }
  return (unsigned int)ResourceInformation;
}
