/*
 * XREFs of ?_NotifyUserPictureChange@@YAXPEBG@Z @ 0x180293484
 * Callers:
 *     SHSetUserPicturePath @ 0x180293BA0 (SHSetUserPicturePath.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall _NotifyUserPictureChange(char *a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)operator new((DirectUI *)0x208, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
    StringCchCopyW(v2, 260LL, a1);
  else
    v3 = 0LL;
  if ( v3 )
  {
    if ( !SHCreateThread(CNotifyUserPictureChangeTask::s_Notify, v3, 0x28u, 0LL) )
      CZeroInitNew::operator delete(v3);
  }
}
