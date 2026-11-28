/*
 * XREFs of ?SetCompositingMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4CompositingMode@2@@Z @ 0x1804A1CE0
 * Callers:
 *     DrawPie @ 0x1804A1D10 (DrawPie.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::SetCompositingMode(__int64 a1)
{
  __int64 result; // rax

  result = GdipSetCompositingMode(*(_QWORD *)a1, 0LL);
  if ( (_DWORD)result )
    *(_DWORD *)(a1 + 8) = result;
  return result;
}
