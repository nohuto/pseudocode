/*
 * XREFs of _lambda_771c0aaec53f6674fc2d137116610048_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 */

bool __fastcall lambda_771c0aaec53f6674fc2d137116610048_::_lambda_invoker_cdecl_(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _OWORD *v4; // rbx
  __int128 v7; // [rsp+20h] [rbp-18h]

  v4 = a2;
  *a2 = 0LL;
  LOBYTE(a2) = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0xC0;
  if ( ((_BYTE)a2 == 0x80 || (_BYTE)a2 == 0xC0)
    && IsWindowActivateable(*(const struct tagWND **)(a1 + 120), (__int64)a2, a3, a4) )
  {
    *(_QWORD *)&v7 = *(_QWORD *)(a1 + 120);
    *((_QWORD *)&v7 + 1) = 2LL;
    *v4 = v7;
  }
  return *(_QWORD *)v4 != 0LL;
}
