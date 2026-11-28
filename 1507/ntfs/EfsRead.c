/*
 * XREFs of EfsRead @ 0x1C004AF50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     EfsGenerateAesIV @ 0x1C004AAF0 (EfsGenerateAesIV.c)
 *     EfsUpdateIV @ 0x1C004B004 (EfsUpdateIV.c)
 */

_UNKNOWN **__fastcall EfsRead(__int64 a1, __int64 *a2, int a3, __int64 *a4)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rdi
  __int64 v7; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = *a2;
  v7 = *a4;
  if ( *(_DWORD *)(*a4 + 4) == 26126 || *(_DWORD *)(*a4 + 4) == 26128 )
    result = (_UNKNOWN **)EfsGenerateAesIV(*a4, v5, v11);
  else
    v11[0] = v5 + *(_QWORD *)(v7 + 32);
  if ( a3 )
  {
    v9 = v5 - a1;
    v10 = ((unsigned int)(a3 - 1) >> 9) + 1;
    do
    {
      (*(void (__fastcall **)(LARGE_INTEGER *, __int64, _QWORD *, __int64, int))(v7 + 8))(&Timeout, a1, v11, v7, 512);
      a1 += 512LL;
      result = (_UNKNOWN **)EfsUpdateIV(v7, v9 + a1, v11);
      --v10;
    }
    while ( v10 );
  }
  return result;
}
