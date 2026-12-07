/*
 * XREFs of ?bUMPD@XDCOBJ@@QEBAHXZ
 * Callers:
 *     ?DoFontManagement@@YAKAEAVXDCOBJ@@KKPEAXK1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall XDCOBJ::bUMPD(XDCOBJ *this)
{
  return *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 48LL) + 40LL) & 0x8000;
}
