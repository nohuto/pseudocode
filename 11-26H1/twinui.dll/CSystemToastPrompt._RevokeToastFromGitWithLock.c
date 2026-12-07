/*
 * XREFs of ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ
 * Callers:
 *     ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z
 *     ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastDismissedEventArgs@345@@Z
 *     ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastFailedEventArgs@345@@Z
 * Callees:
 *     ?Revoke@AgileGitPtr@@QEAAJXZ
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
  {
    LeaveCriticalSection(v1);
  }
}
