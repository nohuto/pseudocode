/*
 * XREFs of ?TestDataCRC@CTileCacheStartViewRWBase@@UEAAJIPEAH@Z @ 0x180323B30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::TestDataCRC(CTileCacheStartViewRWBase *this, unsigned int a2, int *a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL) + 96LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
