/*
 * XREFs of ?OnLoadFailure@CImageLoadCallback@@UEAAJJ@Z @ 0x18035BB30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z @ 0x18035BCE0 (-SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z.c)
 */

__int64 __fastcall CImageLoadCallback::OnLoadFailure(CImageLoadCallback *this)
{
  CDesktopAppSpaceElement *v1; // rcx
  __int64 result; // rax

  v1 = (CDesktopAppSpaceElement *)*((_QWORD *)this + 2);
  result = 2147549448LL;
  if ( v1 )
    return CDesktopAppSpaceElement::SetImage(v1, 0LL, 0);
  return result;
}
