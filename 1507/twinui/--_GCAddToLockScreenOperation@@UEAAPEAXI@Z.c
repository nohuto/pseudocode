/*
 * XREFs of ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x180376740
 * Callers:
 *     _lambda_edaefec6b0f01a60b04d490faab7e6c5_::operator() @ 0x1803764E0 (_lambda_edaefec6b0f01a60b04d490faab7e6c5_--operator().c)
 *     _lambda_d3f2c959185f8856de2817924ca7dce4_::operator() @ 0x180379574 (_lambda_d3f2c959185f8856de2817924ca7dce4_--operator().c)
 * Callees:
 *     <none>
 */

LPVOID *__fastcall CAddToLockScreenOperation::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CAddToLockScreenOperation::`vftable';
  CoTaskMemFree(this[3]);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
