/*
 * XREFs of ??0ReEnterLeaveCrit@@QEAA@XZ
 * Callers:
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     EditionIsUsermodeRIMAccessAllowed
 *     FreeDesktop
 *     UserSetTimer
 *     xxxProcessHidInput
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

ReEnterLeaveCrit *__fastcall ReEnterLeaveCrit::ReEnterLeaveCrit(ReEnterLeaveCrit *this, __int64 a2)
{
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(this, a2) == 2 )
  {
    *(_BYTE *)this = 1;
  }
  else
  {
    *(_BYTE *)this = 0;
    EnterCrit(1LL, 0LL);
  }
  return this;
}
