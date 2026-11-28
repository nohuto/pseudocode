/*
 * XREFs of ??_ECWindowData@AsyncWindowOperation@Internal@Windows@@EEAAPEAXI@Z @ 0x180358660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWindowData@AsyncWindowOperation@Internal@Windows@@EEAA@XZ @ 0x180357EF0 (--1CWindowData@AsyncWindowOperation@Internal@Windows@@EEAA@XZ.c)
 */

Windows::Internal::AsyncWindowOperation::CWindowData *__fastcall Windows::Internal::AsyncWindowOperation::CWindowData::`vector deleting destructor'(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        char a2)
{
  Windows::Internal::AsyncWindowOperation::CWindowData::~CWindowData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
