/*
 * XREFs of DrvPixelSpaceToUniformSpacePoint
 * Callers:
 *     <none>
 * Callees:
 *     ?TransformPointWithUniformSpaceMapping@@YAHPEAU_MDEV@@PEAH1H@Z
 */

__int64 __fastcall DrvPixelSpaceToUniformSpacePoint(int *a1, int *a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return TransformPointWithUniformSpaceMapping(
           *(struct _MDEV **)(*(_QWORD *)(UserSessionState + 58104) + 16LL),
           a1,
           a2,
           0);
}
