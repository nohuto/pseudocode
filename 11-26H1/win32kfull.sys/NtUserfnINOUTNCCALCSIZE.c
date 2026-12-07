/*
 * XREFs of NtUserfnINOUTNCCALCSIZE
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINOUTNCCALCSIZE(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        volatile void **a4,
        __int64 a5,
        char a6)
{
  _OWORD *v10; // rdi
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int128 *v14; // r14
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int128 v17; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+58h] [rbp-B0h]
  __int64 v19; // [rsp+68h] [rbp-A0h]
  __int128 v20; // [rsp+80h] [rbp-88h] BYREF
  __int128 v21; // [rsp+90h] [rbp-78h]
  __int128 v22; // [rsp+A0h] [rbp-68h]
  volatile void *Address; // [rsp+B0h] [rbp-58h]
  __int128 v24; // [rsp+B8h] [rbp-50h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Address = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v10 = 0LL;
  v24 = 0LL;
  PtiCurrent();
  if ( a3 )
  {
    ProbeForWrite(a4, 0x38uLL, 1u);
    v20 = *(_OWORD *)a4;
    v21 = *((_OWORD *)a4 + 1);
    v22 = *((_OWORD *)a4 + 2);
    Address = a4[6];
    ProbeForWrite(Address, 0x28uLL, 1u);
    v10 = Address;
    v17 = *(_OWORD *)Address;
    v18 = *((_OWORD *)Address + 1);
    v19 = *((_QWORD *)Address + 4);
    Address = &v17;
    v14 = &v20;
  }
  else
  {
    ProbeForWrite(a4, 0x10uLL, 1u);
    v24 = *(_OWORD *)a4;
    v14 = &v24;
  }
  UserSessionState = W32GetUserSessionState(v12, v11, v13);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                    + 8LL * ((a6 + 6) & 0x1F)
                                                                                    + 72184))(
             a1,
             a2,
             a3,
             v14,
             a5);
  if ( a3 )
  {
    *(_OWORD *)a4 = v20;
    *((_OWORD *)a4 + 1) = v21;
    *((_OWORD *)a4 + 2) = v22;
    a4[6] = v10;
    *v10 = v17;
    v10[1] = v18;
    *((_QWORD *)v10 + 4) = v19;
  }
  else
  {
    *(_OWORD *)a4 = v24;
  }
  return result;
}
