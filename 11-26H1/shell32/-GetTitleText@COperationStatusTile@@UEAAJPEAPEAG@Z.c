/*
 * XREFs of ?GetTitleText@COperationStatusTile@@UEAAJPEAPEAG@Z @ 0x1803F47A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall COperationStatusTile::GetTitleText(COperationStatusTile *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  const WCHAR *v3; // r8

  result = 2147500037LL;
  *a2 = 0LL;
  v3 = (const WCHAR *)*((_QWORD *)this + 45);
  if ( v3 )
  {
    if ( *v3 )
      return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, v3, a2);
  }
  return result;
}
