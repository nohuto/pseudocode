/*
 * XREFs of ??_ECAutoplayDialog@@MEAAPEAXI@Z @ 0x1801658B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayDialog@@MEAA@XZ @ 0x1800A9ACC (--1CAutoplayDialog@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAutoplayDialog *__fastcall CAutoplayDialog::`vector deleting destructor'(CAutoplayDialog *this, char a2)
{
  CAutoplayDialog::~CAutoplayDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1F8);
  return this;
}
