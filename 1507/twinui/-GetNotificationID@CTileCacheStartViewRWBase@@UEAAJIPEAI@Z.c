/*
 * XREFs of ?GetNotificationID@CTileCacheStartViewRWBase@@UEAAJIPEAI@Z @ 0x180322550
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetNotificationID(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        unsigned int *a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL) + 264LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
