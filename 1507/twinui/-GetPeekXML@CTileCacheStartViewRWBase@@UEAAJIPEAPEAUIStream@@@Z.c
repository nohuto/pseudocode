/*
 * XREFs of ?GetPeekXML@CTileCacheStartViewRWBase@@UEAAJIPEAPEAUIStream@@@Z @ 0x180322730
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetPeekXML(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        struct IStream **a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, struct IStream **))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL)
                                                                       + 384LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
