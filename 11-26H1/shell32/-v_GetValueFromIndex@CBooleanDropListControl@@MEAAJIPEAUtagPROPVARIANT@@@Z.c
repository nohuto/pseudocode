/*
 * XREFs of ?v_GetValueFromIndex@CBooleanDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z @ 0x180438690
 * Callers:
 *     ?v_GetTextFromIndex@CBooleanDropListControl@@MEAAJIPEAPEAG@Z @ 0x180438270 (-v_GetTextFromIndex@CBooleanDropListControl@@MEAAJIPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBooleanDropListControl::v_GetValueFromIndex(
        CBooleanDropListControl *this,
        unsigned int a2,
        struct tagPROPVARIANT *a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 < 2 )
  {
    a3->vt = 11;
    a3->iVal = (a2 != 1) - 1;
    return 0LL;
  }
  return result;
}
