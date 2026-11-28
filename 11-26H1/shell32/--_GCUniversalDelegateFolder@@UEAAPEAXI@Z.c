/*
 * XREFs of ??_GCUniversalDelegateFolder@@UEAAPEAXI@Z @ 0x180322B50
 * Callers:
 *     ??_ECUniversalDelegateFolder@@WBI@EAAPEAXI@Z @ 0x180322AF0 (--_ECUniversalDelegateFolder@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x18053E830 (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
 */

CUniversalDelegateFolder *__fastcall CUniversalDelegateFolder::`scalar deleting destructor'(
        CUniversalDelegateFolder *this,
        char a2)
{
  CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
