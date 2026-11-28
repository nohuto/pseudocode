/*
 * XREFs of ?GetRawData@CTileCacheStartViewRWBase@@UEAAJIPEAPEAEPEAI@Z @ 0x180322900
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetRawData(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 **, unsigned int *))(**((_QWORD **)this + 1) + 88LL))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4);
}
