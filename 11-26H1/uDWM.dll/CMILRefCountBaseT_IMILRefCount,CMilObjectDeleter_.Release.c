/*
 * XREFs of ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(__int64 a1)
{
  return CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::InternalRelease(a1);
}
