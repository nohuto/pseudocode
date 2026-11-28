/*
 * XREFs of ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x18013D760
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSelectIconSizeCommand@@UEAA@XZ @ 0x18013D79C (--1CSelectIconSizeCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSelectIconSizeCommand *__fastcall CSelectIconSizeCommand::`vector deleting destructor'(
        CSelectIconSizeCommand *this,
        char a2)
{
  CSelectIconSizeCommand::~CSelectIconSizeCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
