/*
 * XREFs of ?GetAltText@CTileCacheStartViewRWBase@@UEAAJIPEAPEAG@Z @ 0x180321B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetAltText(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL)
                                                                         + 184LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
