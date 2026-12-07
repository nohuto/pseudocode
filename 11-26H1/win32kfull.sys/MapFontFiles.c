/*
 * XREFs of ?MapFontFiles@@YA_NKPEAPEAUFONTFILEVIEW@@PEAPEAXPEAK@Z
 * Callers:
 *     _UmfdLoadFontFileView_::_2_::_lambda_1_::operator()
 * Callees:
 *     ?ResetFontFileView@@YAXPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAK@Z
 *     EngMapFontFileFDInternal
 */

char __fastcall MapFontFiles(unsigned int a1, struct FONTFILEVIEW **a2, void **a3, unsigned int *a4)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    if ( !(unsigned int)EngMapFontFileFDInternal(a2[i], &a3[i], &a4[i], 0) )
    {
      ResetFontFileView(a2, i, a3, a4);
      return 0;
    }
  }
  return 1;
}
