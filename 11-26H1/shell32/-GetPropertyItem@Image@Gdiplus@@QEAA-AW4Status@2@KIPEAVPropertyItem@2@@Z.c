/*
 * XREFs of ?GetPropertyItem@Image@Gdiplus@@QEAA?AW4Status@2@KIPEAVPropertyItem@2@@Z @ 0x180455D68
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180117B50 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1804566E8 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x1804569B8 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Image::GetPropertyItem(__int64 a1)
{
  __int64 result; // rax

  result = GdipGetPropertyItem(*(_QWORD *)(a1 + 8));
  if ( (_DWORD)result )
    *(_DWORD *)(a1 + 16) = result;
  return result;
}
