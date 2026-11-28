/*
 * XREFs of ?s_Notify@CNotifyUserPictureChangeTask@@SAKPEAX@Z @ 0x180293500
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x1802932A0 (-_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ.c)
 */

__int64 __fastcall CNotifyUserPictureChangeTask::s_Notify(CNotifyUserPictureChangeTask *a1)
{
  CNotifyUserPictureChangeTask::_Notify(a1);
  CZeroInitNew::operator delete(a1);
  return 0LL;
}
