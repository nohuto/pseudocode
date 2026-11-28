/*
 * XREFs of ?GetExpiryTime@CTileCacheStartViewRWBase@@UEAAJIPEAU_FILETIME@@@Z @ 0x180322260
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetExpiryTime(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        struct _FILETIME *a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, struct _FILETIME *))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL)
                                                                        + 280LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
