/*
 * XREFs of ?GetFilePath@CTileCacheStartViewRWBase@@UEAAJPEAPEAG@Z @ 0x180322360
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetFilePath(CTileCacheStartViewRWBase *this, unsigned __int16 **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)this + 1) + 64LL))(
           *((_QWORD *)this + 1),
           a2);
}
