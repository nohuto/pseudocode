/*
 * XREFs of ?GetMultipleDelete@CConfirmationInterrupt@@UEAAJPEAH@Z @ 0x1803B11C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConfirmationInterrupt::GetMultipleDelete(CConfirmationInterrupt *this, int *a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)((char *)this + 12) - STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE;
  if ( !v2 )
    v2 = *(_QWORD *)((char *)this + 20);
  *a2 = v2 == 0;
  return 0LL;
}
