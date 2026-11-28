/*
 * XREFs of ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x18056C6A8
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18056C5B8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::erase(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  _QWORD *v4; // rbx
  bool v5; // cf
  _WORD *v6; // rax
  unsigned __int64 v7; // rsi
  _QWORD *v8; // rax

  v3 = a1[2];
  v4 = a1;
  if ( v3 > a3 )
  {
    if ( a3 )
    {
      if ( a1[3] >= 8uLL )
        a1 = (_QWORD *)*a1;
      v7 = v3 - a3;
      if ( v7 )
        memmove(a1, (char *)a1 + 2 * a3, 2 * v7);
      v5 = v4[3] < 8uLL;
      v4[2] = v7;
      if ( v5 )
        v8 = v4;
      else
        v8 = (_QWORD *)*v4;
      *((_WORD *)v8 + v7) = 0;
    }
  }
  else
  {
    v5 = a1[3] < 8uLL;
    a1[2] = 0LL;
    if ( v5 )
      v6 = a1;
    else
      v6 = (_WORD *)*a1;
    *v6 = 0;
  }
  return v4;
}
