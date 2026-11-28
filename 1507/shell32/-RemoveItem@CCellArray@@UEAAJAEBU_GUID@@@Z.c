/*
 * XREFs of ?RemoveItem@CCellArray@@UEAAJAEBU_GUID@@@Z @ 0x1805D3840
 * Callers:
 *     <none>
 * Callees:
 *     ??$_EnumerateAllCells@V_lambda_d6c831dab7aff752e83179eb20cc0581_@@@CCellArray@@AEBAXV_lambda_d6c831dab7aff752e83179eb20cc0581_@@@Z @ 0x1805D32A4 (--$_EnumerateAllCells@V_lambda_d6c831dab7aff752e83179eb20cc0581_@@@CCellArray@@AEBAXV_lambda_d6c.c)
 */

__int64 __fastcall CCellArray::RemoveItem(CCellArray *this, const struct _GUID *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  v3[1] = this;
  CCellArray::_EnumerateAllCells<_lambda_d6c831dab7aff752e83179eb20cc0581_>(this, v3);
  return 0LL;
}
