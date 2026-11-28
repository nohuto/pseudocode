/*
 * XREFs of ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z @ 0x1802DEEF0
 * Callers:
 *     ?Rotate@CImageData@@UEAAJK@Z @ 0x1802DE8C0 (-Rotate@CImageData@@UEAAJK@Z.c)
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x1802DF33C (-_GetDisplayedImage@CImageData@@AEAAJXZ.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1802DF8C8 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Image::SelectActiveFrame(__int64 a1)
{
  __int64 result; // rax

  result = GdipImageSelectActiveFrame(*(_QWORD *)(a1 + 8));
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
