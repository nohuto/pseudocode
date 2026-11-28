/*
 * XREFs of ?OnLoadSuccess@CImageLoadCallback@@UEAAJPEAUISharedBitmap@@H@Z @ 0x18035BB60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z @ 0x18035BCE0 (-SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z.c)
 */

__int64 __fastcall CImageLoadCallback::OnLoadSuccess(CImageLoadCallback *this, struct ISharedBitmap *a2, int a3)
{
  CDesktopAppSpaceElement *v3; // rcx
  __int64 result; // rax

  v3 = (CDesktopAppSpaceElement *)*((_QWORD *)this + 2);
  result = 2147549448LL;
  if ( v3 )
    return CDesktopAppSpaceElement::SetImage(v3, a2, a3 != 0);
  return result;
}
