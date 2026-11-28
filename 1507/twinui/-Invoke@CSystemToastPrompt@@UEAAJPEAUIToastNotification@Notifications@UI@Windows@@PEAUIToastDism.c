/*
 * XREFs of ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastDismissedEventArgs@345@@Z @ 0x1803AC200
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x1803ACF64 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::Invoke(
        CSystemToastPrompt *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct Windows::UI::Notifications::IToastDismissedEventArgs *a3)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(int (__fastcall **)(struct Windows::UI::Notifications::IToastDismissedEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v5) >= 0 )
  {
    if ( v5 )
    {
      if ( v5 == 2 )
      {
        *((_DWORD *)this + 13) = 2;
      }
      else if ( v5 == 1 )
      {
        *((_DWORD *)this + 13) = 3;
      }
    }
    else
    {
      *((_DWORD *)this + 13) = 1;
    }
  }
  *((_DWORD *)this + 8) = 0;
  CSystemToastPrompt::_RevokeToastFromGitWithLock((CSystemToastPrompt *)((char *)this - 16));
  SetEvent(*((HANDLE *)this + 3));
  return 0LL;
}
