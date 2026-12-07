/*
 * XREFs of HsaSetDevicePasidTable
 * Callers:
 *     <none>
 * Callees:
 *     HsaBuildDefaultDomain
 *     HsaUpdateDeviceTableEntry
 *     memset_0
 */

__int64 *__fastcall HsaSetDevicePasidTable(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  __int64 v5; // rbx
  int *v9; // rax
  __int64 *result; // rax
  int v11; // [rsp+38h] [rbp-B0h]
  int v12; // [rsp+40h] [rbp-A8h]
  int v13[38]; // [rsp+50h] [rbp-98h] BYREF

  v5 = *(_QWORD *)(a2 + 64);
  memset_0(v13, 0, 0x70uLL);
  if ( a5 )
  {
    v9 = 0LL;
  }
  else
  {
    if ( a4 )
    {
      result = (__int64 *)HsaBuildDefaultDomain(a1, v13, *(_BYTE *)(a2 + 48));
      if ( (int)result < 0 )
      {
        return result;
      }
      v5 = 0LL;
    }
    else
    {
      v13[12] = *(_DWORD *)(v5 + 32);
    }
    v9 = v13;
  }
  return HsaUpdateDeviceTableEntry(a1, *(_DWORD **)(a2 + 56), v5, 0, (__int64)v9, 0, 0, v11, v12, 0LL);
}
