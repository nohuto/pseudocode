/*
 * XREFs of ?SetContentId@CTileCacheStartViewWriter@@UEAAJIPEBG@Z @ 0x1803233E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewWriter::SetContentId(
        CTileCacheStartViewWriter *this,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, const unsigned __int16 *))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL)
                                                                              + 392LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
