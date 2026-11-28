/*
 * XREFs of ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastFailedEventArgs@345@@Z @ 0x1803AC290
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x1803ACF64 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::Invoke(
        HANDLE *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct Windows::UI::Notifications::IToastFailedEventArgs *a3)
{
  (*(void (__fastcall **)(struct Windows::UI::Notifications::IToastFailedEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
    a3,
    (char *)this + 24);
  CSystemToastPrompt::_RevokeToastFromGitWithLock((CSystemToastPrompt *)(this - 3));
  SetEvent(this[2]);
  return 0LL;
}
