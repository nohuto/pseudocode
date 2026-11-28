/*
 * XREFs of ??_GCSuspendedChild@CFSInterruptSource@@UEAAPEAXI@Z @ 0x1802518F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CFSInterruptSource::CSuspendedChild::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CFSInterruptSource::CSuspendedChild::`vftable';
  CoTaskMemFree(this[3]);
  *this = &CTRefBase<CFSInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
