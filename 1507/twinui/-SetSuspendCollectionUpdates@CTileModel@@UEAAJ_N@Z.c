/*
 * XREFs of ?SetSuspendCollectionUpdates@CTileModel@@UEAAJ_N@Z @ 0x1802B6190
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::SetSuspendCollectionUpdates(CTileModel *this, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 136LL))(*((_QWORD *)this + 10), a2);
}
