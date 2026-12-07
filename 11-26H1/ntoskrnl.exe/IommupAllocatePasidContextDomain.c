/*
 * XREFs of IommupAllocatePasidContextDomain
 * Callers:
 *     IommuEnableDevicePasid
 * Callees:
 *     ExtEnvAllocateMemory
 */

__int64 __fastcall IommupAllocatePasidContextDomain(__int64 *a1, _BYTE *a2)
{
  bool v2; // zf
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 v7; // rax
  _DWORD *v8; // rcx
  _DWORD *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = HalpHvIommu == 0;
  v9 = 0LL;
  *a2 = 0;
  if ( v2 )
  {
    v5 = a1[1];
    if ( *(_BYTE *)(v5 + 56) )
    {
      if ( !*(_QWORD *)(v5 + 24) )
      {
        result = ExtEnvAllocateMemory((__int64)a1, 0x70u, &v9);
        if ( (int)result < 0 )
        {
          return result;
        }
        v7 = *a1;
        v8 = v9;
        *a2 = 1;
        *v8 = 1;
        v8[12] = *(_DWORD *)(v7 + 16);
        v8[1] = 0;
        *(_QWORD *)(v5 + 24) = v8;
        *(_BYTE *)(v5 + 57) = 1;
      }
    }
  }
  return 0LL;
}
