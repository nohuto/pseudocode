/*
 * XREFs of ?SetDefaultAppSpace@CTileCacheStartViewWriter@@UEAAJIH@Z @ 0x1803234C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewWriter::SetDefaultAppSpace(
        CTileCacheStartViewWriter *this,
        unsigned int a2,
        unsigned int a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL) + 224LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
