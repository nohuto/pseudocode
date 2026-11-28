/*
 * XREFs of ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x18035A278
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x180357FB8 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::GetOwner(HWND *this, HWND *a2)
{
  HWND v2; // rcx

  v2 = *this;
  *a2 = v2;
  return !IsWindow(v2) ? 0x80070578 : 0;
}
