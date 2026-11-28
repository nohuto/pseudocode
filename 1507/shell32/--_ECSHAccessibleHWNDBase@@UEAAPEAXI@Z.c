/*
 * XREFs of ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z @ 0x1803699F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x18000AF2C (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSHAccessibleHWNDBase *__fastcall CSHAccessibleHWNDBase::`vector deleting destructor'(
        CSHAccessibleHWNDBase *this,
        char a2)
{
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
