/*
 * XREFs of ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator()
 *     _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator()
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPVOID *__fastcall CAddToLockScreenOperation::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CAddToLockScreenOperation::`vftable';
  CoTaskMemFree(this[3]);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
