/*
 * XREFs of ?CommitIfNotBatched@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x180242F00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchThumbnailFactory::CommitIfNotBatched(CSwitchThumbnailFactory *this, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4), a2);
}
