/*
 * XREFs of ??0CSetShellForeground@@QEAA@XZ @ 0x1801AEAEC
 * Callers:
 *     CSetShellForeground_CreateInstance @ 0x1801AEA70 (CSetShellForeground_CreateInstance.c)
 * Callees:
 *     <none>
 */

CSetShellForeground *__fastcall CSetShellForeground::CSetShellForeground(CSetShellForeground *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CSetShellForeground::`vftable';
  return this;
}
