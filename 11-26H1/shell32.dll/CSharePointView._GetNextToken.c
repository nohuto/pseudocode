/*
 * XREFs of ?_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z
 * Callers:
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z
 * Callees:
 *     ?_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z
 */

__int64 __fastcall CSharePointView::_GetNextToken(
        CSharePointView *this,
        char **a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int v7; // eax
  CHAR *v8; // rcx
  unsigned int v9; // ebx
  char *v10; // rax
  int v11; // eax
  CHAR *v12; // rcx
  char *v13; // rdx

  v7 = StrCmpNA(*a2, "<p>method=", 10);
  v8 = *a2;
  if ( !v7 )
  {
    v9 = 1;
    *a3 = 1;
    v10 = CSharePointView::_ReturnResult((CSharePointView *)v8, v8 + 10, a4);
LABEL_8:
    *a2 = v10;
    return v9;
  }
  v11 = StrCmpNA(v8, "<p>webUrl=", 10);
  v12 = *a2;
  if ( !v11 )
  {
    *a3 = 2;
    v13 = v12 + 10;
LABEL_7:
    v10 = CSharePointView::_ReturnResult((CSharePointView *)v12, v13, a4);
    v9 = 1;
    goto LABEL_8;
  }
  v9 = 0;
  if ( !StrCmpNA(v12, "<p>fileUrl=", 11) )
  {
    v13 = *a2 + 11;
    *a3 = 3;
    goto LABEL_7;
  }
  return v9;
}
