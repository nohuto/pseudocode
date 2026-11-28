/*
 * XREFs of ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z @ 0x180456528
 * Callers:
 *     ?Rotate@CImageData@@UEAAJK@Z @ 0x180268EB0 (-Rotate@CImageData@@UEAAJK@Z.c)
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x18045696C (-_GetDisplayedImage@CImageData@@AEAAJXZ.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180456F38 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Image::SelectActiveFrame(__int64 a1)
{
  __int64 result; // rax

  result = GdipImageSelectActiveFrame(*(_QWORD *)(a1 + 8));
  if ( (_DWORD)result )
    *(_DWORD *)(a1 + 16) = result;
  return result;
}
