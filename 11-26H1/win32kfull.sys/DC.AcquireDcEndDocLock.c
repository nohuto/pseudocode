/*
 * XREFs of ?AcquireDcEndDocLock@DC@@QEAA@XZ
 * Callers:
 *     ?bEndDocInternal@@YAHAEAVAPIDCOBJ@@K@Z
 *     GreCancelDC
 * Callees:
 *     <none>
 */

__int64 __fastcall DC::AcquireDcEndDocLock(DC *this, __int64 a2)
{
  __int64 result; // rax

  GreInnermostPushLock::AcquireLockExclusive((__int64)this + 2096);
  *(_QWORD *)a2 = this;
  result = a2;
  *(_BYTE *)(a2 + 8) = 1;
  return result;
}
