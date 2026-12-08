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

__int64 __fastcall DbgkpLkmdSnapKernelStack(__int64 a1, __int64 a2, __int64 a3, char a4, _CONTEXT *a5, __int64 a6)
{
  unsigned __int64 *v10; // rsi
  unsigned __int64 Rsp; // rdi
  _CONTEXT *v12; // rbx
  _QWORD v15[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v16; // [rsp+48h] [rbp-B8h]
  int v17; // [rsp+49h] [rbp-B7h]
  __int16 v18; // [rsp+4Dh] [rbp-B3h]
  char v19; // [rsp+4Fh] [rbp-B1h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  _BYTE v21[152]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v22; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v23; // [rsp+100h] [rbp+0h]
  _BYTE v24[48]; // [rsp+530h] [rbp+430h] BYREF
  unsigned __int64 Rbp; // [rsp+560h] [rbp+460h]
  unsigned __int64 Rip; // [rsp+568h] [rbp+468h]

  v17 = 0;
  v18 = 0;
  v19 = 0;
  memset_0(v24, 0, 0x40uLL);
  v10 = (unsigned __int64 *)(a3 + 88);
  if ( a5 )
  {
    Rsp = a5->Rsp;
  }
  else
  {
    Rsp = *v10;
    if ( a4 )
    {
      memset_0(v21, 0, 0x4D0uLL);
      v22 = Rsp;
      v23 = Rsp;
    }
  }
  v15[0] = a1;
  v15[1] = Rsp;
  v16 = a4;
  v20 = a6;
  KeEnumerateKernelStackSegments(a2, (__int64)DbgkpLkmdSnapKernelStackSegmentCallback, (__int64)v15);
  if ( a4 )
  {
    v12 = (_CONTEXT *)v21;
    if ( a5 )
    {
      v12 = a5;
    }
    memset_0(v24, 0, 0x40uLL);
    Rip = v12->Rip;
    Rbp = v12->Rbp;
    DbgkpLkmdSnapDataEx(a1, (__int64)v24, 64LL, 5LL, Rsp - 64, 0LL);
    *v10 = Rsp - 64;
    *(_BYTE *)(a3 + 388) = -1;
  }
  return 0LL;
}
