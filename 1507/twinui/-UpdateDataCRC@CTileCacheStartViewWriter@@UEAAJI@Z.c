/*
 * XREFs of ?UpdateDataCRC@CTileCacheStartViewWriter@@UEAAJI@Z @ 0x180323BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewWriter::UpdateDataCRC(CTileCacheStartViewWriter *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL) + 88LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2);
}
