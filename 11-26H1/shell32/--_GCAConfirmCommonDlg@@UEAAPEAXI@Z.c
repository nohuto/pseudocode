/*
 * XREFs of ??_GCAConfirmCommonDlg@@UEAAPEAXI@Z @ 0x180381BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAConfirmCommonDlg *__fastcall CAConfirmCommonDlg::`scalar deleting destructor'(CAConfirmCommonDlg *this, char a2)
{
  *(_QWORD *)this = &CAConfirmCommonDlg::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
