/*
 * XREFs of ?SetWindowData@CTopLevelWindow3D@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnWindowDataDestroyed@CWindowList@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

void __fastcall CTopLevelWindow3D::SetWindowData(CTopLevelWindow3D *this, struct CWindowData *a2)
{
  if ( !*((_QWORD *)this + 29) || a2 )
  {
    *((_QWORD *)this + 29) = a2;
    if ( a2 )
    {
      *(_OWORD *)((char *)this + 216) = *((_OWORD *)a2 + 3);
    }
  }
  else
  {
    CTopLevelWindow3D::StopAnimation(this);
    *((_QWORD *)this + 29) = 0LL;
  }
}
