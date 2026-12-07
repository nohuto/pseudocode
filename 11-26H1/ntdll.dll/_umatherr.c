/*
 * XREFs of _umatherr
 * Callers:
 *     _except1
 *     _handle_qnan1
 * Callees:
 *     _ctrlfp
 *     _errno
 *     _matherr
 */

double __fastcall umatherr(int a1, int a2, double a3, double a4, double a5, __int64 a6)
{
  unsigned int v6; // eax
  int v8; // ebx
  double result; // xmm0_8
  int v10; // ebx
  struct _exception Except; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  *(_QWORD *)&Except.type = 0LL;
  memset(&Except.arg1, 0, 20);
  while ( *((_DWORD *)&unk_1801742E0 + 4 * v6) != a2 )
  {
    if ( (int)++v6 >= 29 )
    {
      Except.name = 0LL;
LABEL_5:
      ctrlfp(a6, 65472);
      v8 = a1 - 1;
      if ( v8 )
      {
        if ( (unsigned int)(v8 - 1) <= 1 )
        {
          result = a5;
          *errno() = 34;
          return result;
        }
      }
      else
      {
        *errno() = 33;
      }
      return a5;
    }
  }
  Except.name = (char *)*((_QWORD *)&unk_1801742E0 + 2 * v6 + 1);
  if ( !Except.name )
  {
    goto LABEL_5;
  }
  Except.retval = a5;
  Except.arg1 = a3;
  Except.arg2 = a4;
  Except.type = a1;
  ctrlfp(a6, 65472);
  if ( !matherr(&Except) )
  {
    v10 = a1 - 1;
    if ( v10 )
    {
      if ( (unsigned int)(v10 - 1) <= 1 )
      {
        *errno() = 34;
        return Except.retval;
      }
    }
    else
    {
      *errno() = 33;
    }
  }
  return Except.retval;
}
