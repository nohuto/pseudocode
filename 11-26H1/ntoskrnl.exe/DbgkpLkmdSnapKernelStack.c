/*
 * XREFs of DbgkpLkmdSnapKernelStack
 * Callers:
 *     DbgkpLkmdSnapThreadInContext
 * Callees:
 *     __security_check_cookie
 *     DbgkpLkmdSnapDataEx
 *     KeEnumerateKernelStackSegments
 *     memset_0
 */

__int64 __fastcall DbgkpLkmdSnapKernelStack(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6)
{
  __int64 *v10; // rsi
  __int64 v11; // rdi
  _BYTE *v12; // rbx
  _QWORD v15[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v16; // [rsp+48h] [rbp-B8h]
  int v17; // [rsp+49h] [rbp-B7h]
  __int16 v18; // [rsp+4Dh] [rbp-B3h]
  char v19; // [rsp+4Fh] [rbp-B1h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  _BYTE v21[152]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-8h]
  __int64 v23; // [rsp+100h] [rbp+0h]
  _BYTE v24[48]; // [rsp+530h] [rbp+430h] BYREF
  __int64 v25; // [rsp+560h] [rbp+460h]
  __int64 v26; // [rsp+568h] [rbp+468h]

  v17 = 0;
  v18 = 0;
  v19 = 0;
  memset_0(v24, 0, 0x40uLL);
  v10 = (__int64 *)(a3 + 88);
  if ( a5 )
  {
    v11 = *(_QWORD *)(a5 + 152);
  }
  else
  {
    v11 = *v10;
    if ( a4 )
    {
      memset_0(v21, 0, 0x4D0uLL);
      v22 = v11;
      v23 = v11;
    }
  }
  v15[0] = a1;
  v15[1] = v11;
  v16 = a4;
  v20 = a6;
  KeEnumerateKernelStackSegments(a2, (__int64)DbgkpLkmdSnapKernelStackSegmentCallback, (__int64)v15);
  if ( a4 )
  {
    v12 = v21;
    if ( a5 )
    {
      v12 = (_BYTE *)a5;
    }
    memset_0(v24, 0, 0x40uLL);
    v26 = *((_QWORD *)v12 + 31);
    v25 = *((_QWORD *)v12 + 20);
    DbgkpLkmdSnapDataEx(a1, (__int64)v24, 64LL, 5LL, v11 - 64, 0LL);
    *v10 = v11 - 64;
    *(_BYTE *)(a3 + 388) = -1;
  }
  return 0LL;
}
