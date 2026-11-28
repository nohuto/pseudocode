/*
 * XREFs of ??_GCEncoderInfo@@UEAAPEAXI@Z @ 0x1802DD6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HLOCAL *__fastcall CEncoderInfo::`scalar deleting destructor'(HLOCAL *this, char a2)
{
  *this = &CEncoderInfo::`vftable';
  LocalFree(this[2]);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
