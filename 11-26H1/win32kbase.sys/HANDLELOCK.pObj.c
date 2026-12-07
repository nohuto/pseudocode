/*
 * XREFs of ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 * Callers:
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_GRETHREAD@@PEAX@Z
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     GreSetBrushOwner
 *     HmgFree
 * Callees:
 *     _guard_dispatch_icall
 */

struct OBJECT *__fastcall HANDLELOCK::pObj(HANDLELOCK *this)
{
  return (struct OBJECT *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 8LL) + 96LL))(
                            *(_QWORD *)(*((_QWORD *)this + 2) + 8LL),
                            **(unsigned int **)this);
}
