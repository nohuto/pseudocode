/*
 * XREFs of ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x18010172C
 * Callers:
 *     ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastDismissedEventArgs@345@@Z @ 0x1800BD6E0 (-Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastDism.c)
 *     ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x180279C00 (-Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectab.c)
 *     ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastFailedEventArgs@345@@Z @ 0x180279C60 (-Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastFail.c)
 * Callees:
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x180102B7C (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 */

void __fastcall CSystemToastPrompt::_RevokeToastFromGitWithLock(CSystemToastPrompt *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  if ( *((_QWORD *)this + 21) && *((_QWORD *)this + 22) )
  {
    AgileGitPtr::Revoke((CSystemToastPrompt *)((char *)this + 168));
    AgileGitPtr::Revoke((CSystemToastPrompt *)((char *)this + 176));
  }
  if ( v1 )
    LeaveCriticalSection(v1);
}
