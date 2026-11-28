/*
 * XREFs of ??_EDragData@@UEAAPEAXI@Z @ 0x1804DE3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

DragData *__fastcall DragData::`vector deleting destructor'(DragData *this, volatile int *a2)
{
  char v3; // di
  void *v4; // rcx

  v3 = (char)a2;
  v4 = (void *)*((_QWORD *)this + 14);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 1, a2);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
