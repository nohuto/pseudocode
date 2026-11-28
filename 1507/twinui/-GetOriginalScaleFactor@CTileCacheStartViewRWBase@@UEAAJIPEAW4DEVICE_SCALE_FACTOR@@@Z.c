/*
 * XREFs of ?GetOriginalScaleFactor@CTileCacheStartViewRWBase@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180322650
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetOriginalScaleFactor(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR *a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, enum DEVICE_SCALE_FACTOR *))(*(_QWORD *)(*((_QWORD *)this + 1)
                                                                                            + 176LL)
                                                                                + 168LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
