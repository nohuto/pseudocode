/*
 * XREFs of ??0ReEnterLeaveCritIfNotOwnedAtAll@@QEAA@XZ
 * Callers:
 *     EditionWindowBeginLayoutForDCompk
 *     EditionWindowLayoutCompleteForDCompk
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

ReEnterLeaveCritIfNotOwnedAtAll *__fastcall ReEnterLeaveCritIfNotOwnedAtAll::ReEnterLeaveCritIfNotOwnedAtAll(
        ReEnterLeaveCritIfNotOwnedAtAll *this)
{
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    *(_BYTE *)this = 0;
  }
  else
  {
    *(_BYTE *)this = 1;
    EnterCrit(1LL, 0LL);
  }
  return this;
}
