/*
 * XREFs of ??0CLicensePage@@AEAA@XZ @ 0x180430F58
 * Callers:
 *     ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x180431918 (-CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CLicensePage *__fastcall CLicensePage::CLicensePage(CLicensePage *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CLicensePage::`vftable';
  return this;
}
