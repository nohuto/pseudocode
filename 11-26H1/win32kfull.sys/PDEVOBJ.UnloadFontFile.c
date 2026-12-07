/*
 * XREFs of ?UnloadFontFile@PDEVOBJ@@QEAAH_K@Z
 * Callers:
 *     ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PDEVOBJ::UnloadFontFile(PDEVOBJ *this, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)this + 3048LL))(a2);
}
