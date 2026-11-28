/*
 * XREFs of ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x1802FBBD0
 * Callers:
 *     ??_ECBooleanCheckMarkControl@@EEAAPEAXI@Z @ 0x1802FBF20 (--_ECBooleanCheckMarkControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBooleanCheckMarkControl::~CBooleanCheckMarkControl(CBooleanCheckMarkControl *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CBooleanCheckMarkControl::`vftable';
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CloseThemeData(v2);
  ImageList_Destroy(*((HIMAGELIST *)this + 4));
}
