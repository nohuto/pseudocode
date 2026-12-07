/*
 * XREFs of IopConnectInterruptFullySpecified
 * Callers:
 *     IoConnectInterrupt
 *     IoConnectInterruptEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalGetVectorInput
 *     IopConnectInterrupt
 *     KeVerifyGroupAffinity
 *     memset_0
 */

__int64 __fastcall IopConnectInterruptFullySpecified(
        _QWORD *a1,
        ULONG_PTR a2,
        __int64 (__fastcall *a3)(struct _KINTERRUPT *a1, void *a2),
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        int a9,
        char a10,
        _QWORD *a11)
{
  char v15; // bl
  char v16; // di
  __int64 result; // rax
  __int64 v18; // [rsp+48h] [rbp-91h]
  unsigned int v19; // [rsp+60h] [rbp-79h] BYREF
  int v20; // [rsp+64h] [rbp-75h] BYREF
  __int64 v21; // [rsp+68h] [rbp-71h] BYREF
  _DWORD v22[4]; // [rsp+70h] [rbp-69h] BYREF
  unsigned __int8 v23; // [rsp+80h] [rbp-59h]
  int v24; // [rsp+84h] [rbp-55h]
  int v25; // [rsp+88h] [rbp-51h]
  _QWORD v26[2]; // [rsp+90h] [rbp-49h] BYREF
  _BYTE v27[16]; // [rsp+A0h] [rbp-39h] BYREF
  unsigned int v28; // [rsp+B0h] [rbp-29h]
  char v29; // [rsp+B4h] [rbp-25h]

  v22[1] = 0;
  memset_0(v22, 0, 0x5CuLL);
  v19 = 0;
  v21 = 0LL;
  v20 = 0;
  if ( !a3 || !KeVerifyGroupAffinity((__int64)a11, 0) )
  {
    return 3221225485LL;
  }
  v15 = a8;
  if ( !a8 )
  {
    v15 = a7;
    goto LABEL_6;
  }
  if ( a8 < a7 )
  {
    return 3221225485LL;
  }
LABEL_6:
  v23 = a7;
  v25 = a9;
  v16 = 1;
  v26[0] = *a11;
  v26[1] = a11[1];
  v22[0] = 1;
  v22[2] = 0;
  v22[3] = a6;
  result = HalGetVectorInput(a6, (__int64)v26, (__int64)&v19, (__int64)&v20, (__int64)v27);
  if ( (int)result >= 0 )
  {
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(0LL, v19) || (unsigned int)(v20 - 3) > 1 )
    {
      v28 = v19;
      if ( (v29 & 1) == 0 )
      {
        v16 = a10;
      }
      v24 = v20;
      *a1 = 0LL;
      result = IopConnectInterrupt(&v21, a2, a3, 0LL, a4, 0, a5, v15, v16, v18, (__int64)v22);
      if ( (int)result >= 0 )
      {
        *a1 = v21 + 112;
      }
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
