/*
 * XREFs of ??$_Replace@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_K_KQEBG0@Z @ 0x1804F0618
 * Callers:
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804F11A0 (-ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextM.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x180238F00 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_5ddfebff7edc7b1198f07eeb9ef80bca_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_5ddfebff7edc7b1198f07eeb9ef80bca_@@_K2PEBG2@Z @ 0x1804F04CC (--$_Reallocate_grow_by@V_lambda_5ddfebff7edc7b1198f07eeb9ef80bca_@@_K_KPEBG_K@-$basic_string@GU-.c)
 */

_QWORD *__fastcall std::wstring::_Replace<unsigned short>(
        _QWORD *Src,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  _QWORD *v11; // rax
  unsigned __int64 v13; // rbp
  _QWORD *v14; // rax
  char *v15; // rdi
  unsigned __int64 v16; // rbp
  char *v17; // rcx
  char *v18; // rdx
  __int64 v19; // rdi
  unsigned __int64 v20; // [rsp+40h] [rbp-58h]
  char *v21; // [rsp+40h] [rbp-58h]
  _QWORD *v22; // [rsp+48h] [rbp-50h]

  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)Src, a2);
  v9 = Src[2];
  v10 = Src[3];
  if ( v9 - a2 < a3 )
    a3 = Src[2] - a2;
  if ( a3 == a5 )
  {
    if ( v10 <= 7 )
      v11 = Src;
    else
      v11 = (_QWORD *)*Src;
    memmove_0((char *)v11 + 2 * a2, a4, 2 * a5);
    return Src;
  }
  v13 = v9 - a3;
  v20 = v9 - a3 - a2;
  if ( a5 < a3 )
  {
    if ( v10 <= 7 )
      v14 = Src;
    else
      v14 = (_QWORD *)*Src;
    v15 = (char *)v14 + 2 * a2;
    v22 = v14;
    memmove_0(v15, a4, 2 * a5);
    memmove_0(&v15[2 * a5], (char *)v22 + 2 * a2 + 2 * a3, 2 * v20 + 2);
    Src[2] = a5 + v13;
    return Src;
  }
  v16 = a5 - a3;
  if ( a5 - a3 <= v10 - v9 )
  {
    Src[2] = v9 + v16;
    if ( v10 <= 7 )
      v17 = (char *)Src;
    else
      v17 = (char *)*Src;
    v18 = &v17[2 * a2 + 2 * a3];
    v21 = &v17[2 * a2];
    if ( &a4[2 * a5] <= v21 || a4 > &v17[2 * v9] )
    {
      v19 = a5;
    }
    else if ( v18 > a4 )
    {
      v19 = (v18 - a4) >> 1;
    }
    else
    {
      v19 = 0LL;
    }
    memmove_0(&v18[2 * v16], v18, 2 * (v9 - a3 - a2) + 2);
    memmove_0(v21, a4, 2 * v19);
    memcpy_0(&v21[2 * v19], &a4[2 * v19 + 2 * v16], 2 * (a5 - v19));
    return Src;
  }
  return std::wstring::_Reallocate_grow_by<_lambda_5ddfebff7edc7b1198f07eeb9ef80bca_,unsigned __int64,unsigned __int64,unsigned short const *,unsigned __int64>(
           Src,
           a5 - a3,
           v9,
           a2,
           a3,
           a4,
           a5);
}
