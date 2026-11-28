/*
 * XREFs of ??_G?$CEnumAny@UIEnumStartMenuItem@@U_tagSTARTMENUITEM@@@@UEAAPEAXI@Z @ 0x1805A2B60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CEnumAny<IEnumStartMenuItem,_tagSTARTMENUITEM>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CEnumAny<IEnumStartMenuItem,_tagSTARTMENUITEM>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
