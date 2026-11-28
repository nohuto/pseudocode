/*
 * XREFs of ?SetRawData@CTileCacheStartViewWriter@@UEAAJIPEAEI@Z @ 0x180323A70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewWriter::SetRawData(
        CTileCacheStartViewWriter *this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *, _QWORD))(**((_QWORD **)this + 1) + 96LL))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4);
}
