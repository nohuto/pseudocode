/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG@Z
 * Callers:
 *     ?UpdateShellPreferencesBasedOnThemesBool@TouchKeyboardExperienceManager@@AEAAXPEBGPEA_N11@Z
 *     ?UpdateShellPreferencesBasedOnThemesDWORD@TouchKeyboardExperienceManager@@AEAAXPEBGKKPEA_NPEAK2@Z
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG2@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     memcpy_0
 *     memmove_0
 */

void **__fastcall std::wstring::insert(void **Src, __int64 a2, char *a3)
{
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rax
  char *v11; // r14
  __int64 v12; // rsi

  v5 = std::_WChar_traits<wchar_t>::length((__int64)a3);
  v7 = (__int64)Src[2];
  v8 = v5;
  v9 = (unsigned __int64)Src[3];
  if ( v8 > v9 - v7 )
  {
    return std::wstring::_Reallocate_grow_by<_lambda_156f8c05752017390d6185e99ef4c093_,unsigned __int64,unsigned short const *,unsigned __int64>(
             Src,
             v8,
             v7,
             v6,
             a3,
             v8);
  }
  v11 = (char *)Src;
  Src[2] = (void *)(v7 + v8);
  if ( v9 > 7 )
  {
    v11 = (char *)*Src;
  }
  if ( &a3[2 * v8] <= v11 || a3 > &v11[2 * v7] )
  {
    v12 = v8;
  }
  else if ( v11 > a3 )
  {
    v12 = (v11 - a3) >> 1;
  }
  else
  {
    v12 = 0LL;
  }
  memmove_0(&v11[2 * v8], v11, 2 * v7 + 2);
  memcpy_0(v11, a3, 2 * v12);
  memcpy_0(&v11[2 * v12], &a3[2 * v12 + 2 * v8], 2 * (v8 - v12));
  return Src;
}
