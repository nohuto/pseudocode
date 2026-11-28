/*
 * XREFs of ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18001CD5C
 * Callers:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@G@Z @ 0x18007E330 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@G@Z.c)
 * Callees:
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800020D4 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800022CC (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180005A58 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 */

void __fastcall std::wstring::push_back(const void **Src, __int16 a2)
{
  const void **v2; // rbx
  unsigned __int64 v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // r8
  char *v7; // rdi
  char *v8; // rax
  unsigned __int64 v9; // rdi
  char *v10; // rsi
  _WORD *v11; // rax
  char *v12; // rcx
  char *v13; // rax
  unsigned __int64 v14; // r8
  char *v15; // rax
  bool v16; // cf

  v2 = Src;
  v4 = (unsigned __int64)Src[3];
  if ( v4 < 8 )
    v5 = (char *)v2;
  else
    v5 = (char *)*v2;
  v6 = (unsigned __int64)v2[2];
  v7 = &v5[2 * v6];
  if ( v4 < 8 )
    v8 = (char *)v2;
  else
    v8 = (char *)*v2;
  if ( v7 )
    v9 = (v7 - v8) >> 1;
  else
    v9 = 0LL;
  if ( v6 < v9 )
    std::wstring::_Xran();
  if ( v6 == -1LL || v6 == -2LL )
    std::wstring::_Xlen();
  v10 = (char *)(v6 + 1);
  if ( v6 + 1 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen();
  if ( v4 < (unsigned __int64)v10 )
  {
    std::wstring::_Copy(v2, v6 + 1, (const void *)v6);
    goto LABEL_20;
  }
  if ( v6 == -1LL )
  {
    v2[2] = 0LL;
    if ( v4 < 8 )
      v11 = v2;
    else
      v11 = *v2;
    *v11 = 0;
LABEL_20:
    if ( !v10 )
      return;
  }
  if ( (unsigned __int64)v2[3] < 8 )
    v12 = (char *)v2;
  else
    v12 = (char *)*v2;
  if ( (unsigned __int64)v2[3] < 8 )
    v13 = (char *)v2;
  else
    v13 = (char *)*v2;
  v14 = (unsigned __int64)v2[2] - v9;
  if ( v14 )
    memmove(&v13[2 * v9 + 2], &v12[2 * v9], 2 * v14);
  if ( (unsigned __int64)v2[3] < 8 )
    v15 = (char *)v2;
  else
    v15 = (char *)*v2;
  *(_WORD *)&v15[2 * v9] = a2;
  v16 = (unsigned __int64)v2[3] < 8;
  v2[2] = v10;
  if ( !v16 )
    v2 = (const void **)*v2;
  *((_WORD *)v2 + (_QWORD)v10) = 0;
}
