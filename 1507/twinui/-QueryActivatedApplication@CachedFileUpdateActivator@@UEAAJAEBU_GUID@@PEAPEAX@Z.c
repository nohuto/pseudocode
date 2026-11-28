/*
 * XREFs of ?QueryActivatedApplication@CachedFileUpdateActivator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180443A10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CachedFileUpdateActivator::QueryActivatedApplication(
        CachedFileUpdateActivator *this,
        const struct _GUID *a2,
        void **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 6) + 136LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
