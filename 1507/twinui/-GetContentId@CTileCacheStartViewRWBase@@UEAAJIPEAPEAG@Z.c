/*
 * XREFs of ?GetContentId@CTileCacheStartViewRWBase@@UEAAJIPEAPEAG@Z @ 0x180321F80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetContentId(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL)
                                                                         + 400LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
