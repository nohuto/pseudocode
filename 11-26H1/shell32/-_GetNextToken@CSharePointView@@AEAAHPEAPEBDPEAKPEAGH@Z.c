/*
 * XREFs of ?_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z @ 0x18049C520
 * Callers:
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x18049D120 (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 * Callees:
 *     ?_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z @ 0x18049D3EC (-_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z.c)
 */

__int64 __fastcall CSharePointView::_GetNextToken(
        CSharePointView *this,
        const char **a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int v7; // eax
  int v8; // r9d
  CHAR *v9; // rcx
  unsigned int v10; // ebx
  const char *v11; // rax
  int v12; // eax
  int v13; // r9d
  CHAR *v14; // rcx
  const char *v15; // rdx

  v7 = StrCmpNA(*a2, "<p>method=", 10);
  v9 = (CHAR *)*a2;
  if ( !v7 )
  {
    v10 = 1;
    *a3 = 1;
    v11 = CSharePointView::_ReturnResult((CSharePointView *)v9, v9 + 10, a4, v8);
LABEL_8:
    *a2 = v11;
    return v10;
  }
  v12 = StrCmpNA(v9, "<p>webUrl=", 10);
  v14 = (CHAR *)*a2;
  if ( !v12 )
  {
    *a3 = 2;
    v15 = v14 + 10;
LABEL_7:
    v11 = CSharePointView::_ReturnResult((CSharePointView *)v14, v15, a4, v13);
    v10 = 1;
    goto LABEL_8;
  }
  v10 = 0;
  if ( !StrCmpNA(v14, "<p>fileUrl=", 11) )
  {
    v15 = *a2 + 11;
    *a3 = 3;
    goto LABEL_7;
  }
  return v10;
}
