/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z @ 0x180017808
 * Callers:
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800175E4 (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180026DA8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180026DA8.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800022CC (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180005A58 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x180018688 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

const void **__fastcall std::wstring::insert(const void **a1, __int64 a2, char *a3)
{
  const void **v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdx
  char *v7; // rax
  const void *v8; // rax
  unsigned __int64 v9; // rsi
  _WORD *v10; // rax
  _WORD *v11; // rdx
  const void **v12; // rax
  const void *v13; // r8
  void *v14; // rcx
  bool v15; // cf
  const void **v16; // rax

  v4 = a1;
  if ( *(_WORD *)a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&a3[2 * v5] );
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (unsigned __int64)a1[3];
  if ( v6 < 8 )
    v7 = (char *)a1;
  else
    v7 = (char *)*a1;
  if ( a3 >= v7 )
  {
    if ( v6 >= 8 )
      a1 = (const void **)*a1;
    if ( (char *)a1 + 2 * (_QWORD)v4[2] > a3 )
      return (const void **)std::wstring::insert(v4, v5);
  }
  v8 = v4[2];
  if ( -1 - (__int64)v8 <= v5 )
    std::wstring::_Xlen();
  if ( v5 )
  {
    v9 = (unsigned __int64)v8 + v5;
    if ( (unsigned __int64)v8 + v5 > 0x7FFFFFFFFFFFFFFELL )
      std::wstring::_Xlen();
    if ( v6 >= v9 )
    {
      if ( v9 )
      {
LABEL_24:
        if ( (unsigned __int64)v4[3] < 8 )
          v11 = v4;
        else
          v11 = *v4;
        if ( (unsigned __int64)v4[3] < 8 )
          v12 = v4;
        else
          v12 = (const void **)*v4;
        v13 = v4[2];
        if ( v13 )
          memmove((char *)v12 + 2 * v5, v11, 2LL * (_QWORD)v13);
        if ( (unsigned __int64)v4[3] < 8 )
          v14 = v4;
        else
          v14 = (void *)*v4;
        memcpy_0(v14, a3, 2 * v5);
        v15 = (unsigned __int64)v4[3] < 8;
        v4[2] = (const void *)v9;
        if ( v15 )
          v16 = v4;
        else
          v16 = (const void **)*v4;
        *((_WORD *)v16 + v9) = 0;
        return v4;
      }
      v4[2] = 0LL;
      if ( v6 < 8 )
        v10 = v4;
      else
        v10 = *v4;
      *v10 = 0;
    }
    else
    {
      std::wstring::_Copy(v4, (unsigned __int64)v8 + v5, v4[2]);
    }
    if ( !v9 )
      return v4;
    goto LABEL_24;
  }
  return v4;
}
