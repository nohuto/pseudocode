/*
 * XREFs of ApiSetEditionSendIMENotification
 * Callers:
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     _guard_dispatch_icall
 *     EditionSendIMENotification
 */

__int64 (*__fastcall ApiSetEditionSendIMENotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 5200LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))EditionSendIMENotification(a1, a2, a3, a4, a5);
    }
  }
  return result;
}
