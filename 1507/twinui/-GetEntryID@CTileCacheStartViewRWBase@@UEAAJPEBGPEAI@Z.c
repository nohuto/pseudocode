/*
 * XREFs of ?GetEntryID@CTileCacheStartViewRWBase@@UEAAJPEBGPEAI@Z @ 0x180322170
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetEntryID(
        CTileCacheStartViewRWBase *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned int *))(**((_QWORD **)this + 1) + 72LL))(
           *((_QWORD *)this + 1),
           a2,
           a3);
}
