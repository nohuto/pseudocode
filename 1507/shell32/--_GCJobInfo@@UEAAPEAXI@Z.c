/*
 * XREFs of ??_GCJobInfo@@UEAAPEAXI@Z @ 0x18045E6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x18045EBD0 (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

CJobInfo *__fastcall CJobInfo::`scalar deleting destructor'(CJobInfo *this, char a2)
{
  --g_cMCObjects;
  *(_QWORD *)this = &CJobInfo::`vftable';
  CJobInfo::Destroy(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
