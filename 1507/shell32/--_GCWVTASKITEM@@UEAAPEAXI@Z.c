/*
 * XREFs of ??_GCWVTASKITEM@@UEAAPEAXI@Z @ 0x18022E5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CWVTASKITEM *__fastcall CWVTASKITEM::`scalar deleting destructor'(CWVTASKITEM *this, char a2)
{
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
