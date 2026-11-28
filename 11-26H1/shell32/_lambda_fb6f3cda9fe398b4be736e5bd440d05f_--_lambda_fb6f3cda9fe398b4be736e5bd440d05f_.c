/*
 * XREFs of _lambda_fb6f3cda9fe398b4be736e5bd440d05f_::_lambda_fb6f3cda9fe398b4be736e5bd440d05f_ @ 0x180381530
 * Callers:
 *     ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z @ 0x180168A5C (-_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_fb6f3cda9fe398b4be736e5bd440d05f_::_lambda_fb6f3cda9fe398b4be736e5bd440d05f_(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  *a1 = *a2;
  a1[1] = *a3;
  result = a1;
  *a3 = 0LL;
  return result;
}
