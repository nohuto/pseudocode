/*
 * XREFs of _except1
 * Callers:
 *     fabs
 * Callees:
 *     __security_check_cookie
 *     _ctrlfp
 *     _errno
 *     _handle_exc
 *     _raise_exc_ex
 *     _umatherr
 */

double __fastcall except1(char a1, int a2, double a3, double a4, __int64 a5)
{
  __int64 v5; // rdi
  int v8; // ebx
  int v10; // ebx
  __int64 v11; // [rsp+30h] [rbp-B8h]
  double v12; // [rsp+40h] [rbp-A8h] BYREF
  double v13; // [rsp+48h] [rbp-A0h] BYREF
  _OWORD v14[7]; // [rsp+50h] [rbp-98h] BYREF

  v5 = a5;
  v13 = a3;
  v12 = a4;
  if ( !handle_exc(a1, (__int64 *)&v12, a5) )
  {
    memset(v14, 0, sizeof(v14));
    raise_exc_ex((__int64)v14, &a5, a1, a2, &v13, &v12, 0);
    v5 = a5;
  }
  if ( (a1 & 0x20) != 0 )
  {
    v8 = 5;
  }
  else if ( (a1 & 8) != 0 )
  {
    v8 = 1;
  }
  else if ( (a1 & 4) != 0 )
  {
    v8 = 2;
  }
  else if ( (a1 & 1) != 0 )
  {
    v8 = 3;
  }
  else
  {
    v8 = 2 * (a1 & 2);
  }
  if ( matherr_flag )
  {
    v10 = v8 - 1;
    if ( v10 )
    {
      if ( (unsigned int)(v10 - 1) <= 1 )
      {
        *errno() = 34;
      }
    }
    else
    {
      *errno() = 33;
    }
  }
  else if ( v8 )
  {
    return umatherr(v8, a2, a3, 0.0, v12, v5, v11);
  }
  ctrlfp(v5, 65472);
  return v12;
}
