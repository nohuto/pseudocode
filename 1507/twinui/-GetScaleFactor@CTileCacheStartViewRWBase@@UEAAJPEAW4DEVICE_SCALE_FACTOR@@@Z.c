/*
 * XREFs of ?GetScaleFactor@CTileCacheStartViewRWBase@@UEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180322A10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetScaleFactor(
        CTileCacheStartViewRWBase *this,
        enum DEVICE_SCALE_FACTOR *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, enum DEVICE_SCALE_FACTOR *))(**((_QWORD **)this + 1) + 40LL))(
           *((_QWORD *)this + 1),
           a2);
}
