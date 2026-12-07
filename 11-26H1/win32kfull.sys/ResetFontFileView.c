/*
 * XREFs of ?ResetFontFileView@@YAXPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAK@Z
 * Callers:
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ?MapFontFiles@@YA_NKPEAPEAUFONTFILEVIEW@@PEAPEAXPEAK@Z
 *     ?QueryAdvanceWidths@PFFOBJ@@QEAAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?QueryTrueTypeTable@PFFOBJ@@QEAAJ_KKKJKPEAEPEAPEAEPEAK@Z
 *     xInsertMetricsRFONTOBJ
 * Callees:
 *     EngUnmapFontFileFD
 */

void __fastcall ResetFontFileView(struct FONTFILEVIEW **a1, unsigned int a2, void **a3, unsigned int *a4)
{
  void **v4; // rbx
  __int64 v5; // rsi
  signed __int64 v7; // rbp

  if ( a2 )
  {
    v4 = a3;
    v5 = a2;
    v7 = (char *)a1 - (char *)a3;
    do
    {
      if ( *v4 )
      {
        EngUnmapFontFileFD(*(ULONG_PTR *)((char *)v4 + v7));
        *v4 = 0LL;
        *a4 = 0;
      }
      ++v4;
      ++a4;
      --v5;
    }
    while ( v5 );
  }
}
