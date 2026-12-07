/*
 * XREFs of ?Delete@CHwndBitmapProp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHwndBitmapProp::Delete(CHwndBitmapProp *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    CompositionObject::Release(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  Win32FreePool(this);
}
