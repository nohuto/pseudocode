/*
 * XREFs of ?QueryInterface@CWarpLockSubresource@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBitmapLock@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIBitmapLock@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CWarpLockSubresource::QueryInterface(__int64 this, _QWORD *a2, _QWORD *a3)
{
  return CMILCOMBaseT<IBitmapLock,IBitmapLock,CMilObjectDeleter>::InternalQueryInterface(this, a2, a3);
}
