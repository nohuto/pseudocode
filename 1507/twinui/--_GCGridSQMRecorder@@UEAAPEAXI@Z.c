/*
 * XREFs of ??_GCGridSQMRecorder@@UEAAPEAXI@Z @ 0x180584190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CGridSQMRecorder *__fastcall CGridSQMRecorder::`scalar deleting destructor'(CGridSQMRecorder *this, volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 89, a2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
