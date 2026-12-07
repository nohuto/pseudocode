/*
 * XREFs of PspDeleteKernelStack
 * Callers:
 *     <none>
 * Callees:
 *     KeResetKernelShadowStackRstorssp
 *     KiDeleteKernelShadowStack
 *     MmDeleteKernelStack
 */

unsigned __int64 __fastcall PspDeleteKernelStack(__int64 a1, __int64 *a2)
{
  int v4; // eax
  unsigned __int64 result; // rax
  int v6; // r10d
  _DWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]
  __int128 v11; // [rsp+50h] [rbp-18h]
  unsigned __int64 v12; // [rsp+70h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 || (v4 = 8, a2[2] != *(_QWORD *)(a1 + 96)) )
  {
    v4 = 2;
  }
  v7[0] = v4;
  v10 = *a2;
  v8 = 0LL;
  v11 = 0LL;
  v7[1] = 5;
  v9 = a1;
  MmDeleteKernelStack((__int64)v7);
  result = a2[6];
  if ( result )
  {
    v6 = a2[5] & 7;
    v12 = a2[6];
    if ( v6 == 2 )
    {
      KeResetKernelShadowStackRstorssp(&v12, a2[7]);
      result = v12;
    }
    return KiDeleteKernelShadowStack(a1, a2[4], v6, 0, result);
  }
  return result;
}
