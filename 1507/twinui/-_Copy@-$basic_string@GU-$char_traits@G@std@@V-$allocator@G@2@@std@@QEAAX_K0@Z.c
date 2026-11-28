/*
 * XREFs of ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180017A44
 * Callers:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x1800179F8 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180017990 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180017BD8 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18013B678 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::wstring::_Copy(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  _QWORD *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  void *v9; // r14
  void *v10; // rax
  unsigned __int64 v11; // rcx
  _QWORD *v12; // rdx
  void *v19; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = a1;
  v5 = a2 | 7;
  if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v5 = a2;
  }
  else
  {
    v6 = a1[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  try
  {
    v8 = v5 + 1;
    v9 = 0LL;
    if ( v5 != -1LL && (v8 > 0x7FFFFFFFFFFFFFFFLL || (v9 = operator new(2 * v8)) == 0LL) )
      std::_Xbad_alloc();
  }
  catch ( ... )
  {
    try
    {
      v10 = 0LL;
      v11 = a2 + 1;
      if ( a2 != -1LL && (v11 > 0x7FFFFFFFFFFFFFFFLL || (v10 = operator new(2 * v11)) == 0LL) )
        std::_Xbad_alloc();
      v19 = v10;
    }
    catch ( ... )
    {
      std::wstring::_Tidy(a1, 1, 0LL);
      throw;
    }
    v4 = a1;
    v3 = a3;
    v5 = a2;
    v9 = v19;
  }
  if ( v3 )
  {
    if ( v4[3] < 8uLL )
      v12 = v4;
    else
      v12 = (_QWORD *)*v4;
    std::char_traits<unsigned short>::copy(v9, v12);
  }
  std::wstring::_Tidy(v4, 1, 0LL);
  if ( v4 )
    *v4 = v9;
  v4[3] = v5;
  v4[2] = v3;
  if ( v5 >= 8 )
    v4 = (_QWORD *)*v4;
  *((_WORD *)v4 + v3) = 0;
}
