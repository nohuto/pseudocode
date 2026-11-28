/*
 * XREFs of ??_EDesktopOperation@@UEAAPEAXI@Z @ 0x180496170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAppLayoutOperation@@QEAA@XZ @ 0x180496000 (--1CAppLayoutOperation@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
DesktopOperation *__fastcall DesktopOperation::`vector deleting destructor'(DesktopOperation *this, char a2)
{
  volatile int *v4; // rdx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  *((_DWORD *)this + 43) = -1073741823;
  CAppLayoutOperation::~CAppLayoutOperation((DesktopOperation *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 1, v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
