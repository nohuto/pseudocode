/*
 * XREFs of ?v_GetVerb@CStartMenuPin@@MEAAPEBGI@Z @ 0x18039A650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CStartMenuPin::v_GetVerb(CStartMenuPin *this, unsigned int a2)
{
  if ( a2 >= 2 )
    return 0LL;
  else
    return off_18069AEC8[a2];
}
