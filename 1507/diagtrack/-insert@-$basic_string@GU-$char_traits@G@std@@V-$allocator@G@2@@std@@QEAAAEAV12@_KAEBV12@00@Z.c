/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x180018688
 * Callers:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z @ 0x180017808 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z.c)
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800230E4 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x18007D864 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18007D864.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18008CF94 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18008CF94.c)
 * Callees:
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800020D4 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800022CC (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180005A58 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, __int64 a2, _QWORD *a3, unsigned __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r15
  _QWORD *v7; // r14
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  char *v11; // r8
  char *v12; // rsi
  bool v13; // cf
  _WORD *v14; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // rdx
  void *v19; // rcx
  void *v20; // rcx
  _QWORD *v21; // rax

  v5 = a3[2];
  v6 = a4;
  v7 = a3;
  if ( v5 < a4 )
    std::wstring::_Xran();
  v9 = a5;
  v10 = v5 - a4;
  v11 = (char *)a1[2];
  if ( v10 < a5 )
    v9 = v10;
  if ( -1 - (__int64)v11 <= v9 )
    std::wstring::_Xlen();
  if ( v9 )
  {
    v12 = &v11[v9];
    if ( (unsigned __int64)&v11[v9] > 0x7FFFFFFFFFFFFFFELL )
      std::wstring::_Xlen();
    if ( a1[3] >= (unsigned __int64)v12 )
    {
      if ( v12 )
      {
LABEL_15:
        if ( a1[3] < 8uLL )
          v15 = a1;
        else
          v15 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v16 = a1;
        else
          v16 = (_QWORD *)*a1;
        v17 = a1[2];
        if ( v17 )
          memmove((char *)v16 + 2 * v9, v15, 2 * v17);
        if ( a1 == v7 )
        {
          if ( a1[3] < 8uLL )
            v18 = a1;
          else
            v18 = (_QWORD *)*a1;
          if ( a1[3] < 8uLL )
            v19 = a1;
          else
            v19 = (void *)*a1;
          if ( v6 )
            v6 += v9;
          memmove(v19, (char *)v18 + 2 * v6, 2 * v9);
        }
        else
        {
          if ( v7[3] >= 8uLL )
            v7 = (_QWORD *)*v7;
          if ( a1[3] < 8uLL )
            v20 = a1;
          else
            v20 = (void *)*a1;
          memcpy_0(v20, (char *)v7 + 2 * v6, 2 * v9);
        }
        v13 = a1[3] < 8uLL;
        a1[2] = v12;
        if ( v13 )
          v21 = a1;
        else
          v21 = (_QWORD *)*a1;
        *((_WORD *)v21 + (_QWORD)v12) = 0;
        return a1;
      }
      v13 = a1[3] < 8uLL;
      a1[2] = 0LL;
      if ( v13 )
        v14 = a1;
      else
        v14 = (_WORD *)*a1;
      *v14 = 0;
    }
    else
    {
      std::wstring::_Copy((const void **)a1, (unsigned __int64)&v11[v9], v11);
    }
    if ( !v12 )
      return a1;
    goto LABEL_15;
  }
  return a1;
}
