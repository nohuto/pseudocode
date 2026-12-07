/*
 * XREFs of ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 * Callers:
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     GreIntersectVisRect
 *     GreValidateVisrgn
 * Callees:
 *     ?AcquireLockExclusive@GreInnermostPushLock@@QEAAXXZ
 */

__int64 __fastcall DC::AcquireDcVisRgnExclusive(DC *this, __int64 a2)
{
  __int64 result; // rax

  GreInnermostPushLock::AcquireLockExclusive((PULONG_PTR)this + 139);
  *(_QWORD *)a2 = this;
  result = a2;
  *(_BYTE *)(a2 + 8) = 1;
  return result;
}
