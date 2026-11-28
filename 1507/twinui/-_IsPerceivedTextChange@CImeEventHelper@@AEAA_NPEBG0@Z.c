/*
 * XREFs of ?_IsPerceivedTextChange@CImeEventHelper@@AEAA_NPEBG0@Z @ 0x180568D24
 * Callers:
 *     ?UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z @ 0x180567F20 (-UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImeEventHelper::_IsPerceivedTextChange(CImeEventHelper *this, const WCHAR *a2, const WCHAR *a3)
{
  const WCHAR *v3; // rdi
  __int64 v4; // rsi
  const WCHAR *v6; // rbx
  char v7; // cl

  v3 = a2;
  v4 = -1LL;
  v6 = a3;
  if ( CompareStringOrdinal(a2, -1, a3, -1, 0) == 2 )
    return 0;
  v7 = 1;
  do
    ++v4;
  while ( v3[v4] );
  if ( v4 && ((*((_WORD *)this + 126) - 2052) & 0xF7FF) == 0 )
  {
    v7 = 0;
    while ( 1 )
    {
      if ( !*v3 || !*v6 )
      {
LABEL_15:
        if ( !v7 )
          return *v3 != *v6;
        return v7;
      }
      if ( *v3 == *v6 )
      {
        ++v3;
      }
      else if ( *v6 != 39 )
      {
        v7 = 1;
        goto LABEL_14;
      }
      ++v6;
LABEL_14:
      if ( v7 )
        goto LABEL_15;
    }
  }
  return v7;
}
