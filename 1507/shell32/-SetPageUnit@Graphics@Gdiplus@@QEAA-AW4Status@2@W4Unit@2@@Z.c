/*
 * XREFs of ?SetPageUnit@Graphics@Gdiplus@@QEAA?AW4Status@2@W4Unit@2@@Z @ 0x1802DEFBC
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1802DDC00 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::SetPageUnit(__int64 a1)
{
  __int64 result; // rax

  result = GdipSetPageUnit(*(_QWORD *)a1, 2LL);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
