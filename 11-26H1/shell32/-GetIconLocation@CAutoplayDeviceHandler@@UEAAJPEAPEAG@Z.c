/*
 * XREFs of ?GetIconLocation@CAutoplayDeviceHandler@@UEAAJPEAPEAG@Z @ 0x180421E30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetIconLocation(CAutoplayDeviceHandler *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  const WCHAR *v3; // r8

  *a2 = 0LL;
  result = 1LL;
  v3 = (const WCHAR *)*((_QWORD *)this + 4);
  if ( v3 )
    return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, v3, a2);
  return result;
}
