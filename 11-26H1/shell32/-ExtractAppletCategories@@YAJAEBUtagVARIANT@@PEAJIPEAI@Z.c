/*
 * XREFs of ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x1801DFF74
 * Callers:
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x1801DFEFC (-CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     ?ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z @ 0x1801A4F68 (-ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z.c)
 */

__int64 __fastcall ExtractAppletCategories(const struct tagVARIANT *a1, int *a2, __int64 a3, unsigned int *a4)
{
  bool v4; // zf
  LONG v7; // eax
  const unsigned __int16 *v8; // rax
  __int64 v9; // r8

  v4 = a1->vt == 3;
  *a4 = 0;
  if ( v4 )
    goto LABEL_4;
  if ( a1->vt != 8 )
  {
    if ( a1->vt != 19 )
      goto LABEL_17;
LABEL_4:
    v7 = VariantToInt32WithDefault(a1, 0);
    if ( v7 <= -3 || (unsigned int)v7 <= 0xB )
    {
      if ( v7 == 4 )
      {
        *a2 = 2;
LABEL_16:
        *a4 = 1;
        goto LABEL_17;
      }
      if ( v7 == 10 )
      {
        *a2 = 5;
        goto LABEL_16;
      }
      if ( v7 != 11 )
      {
        *a2 = v7;
        goto LABEL_16;
      }
    }
    *a4 = 0;
    goto LABEL_17;
  }
  v8 = VariantToStringWithDefault(a1, &pszStart);
  if ( !v8 || (int)ParseAppletCategoryString(v8, a2, v9, a4) < 0 )
    goto LABEL_18;
LABEL_17:
  if ( !*a4 )
  {
LABEL_18:
    *a4 = 1;
    *a2 = 0;
  }
  return 0LL;
}
