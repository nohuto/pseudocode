/*
 * XREFs of ?_FindClone@CTransitionVisualController@@IEAAIPEAVCWindowData@@_N@Z
 * Callers:
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 * Callees:
 *     ?GetWindowData@CTopLevelWindow@@QEBAPEAVCWindowData@@XZ
 */

__int64 __fastcall CTransitionVisualController::_FindClone(CTransitionVisualController *this, struct CWindowData *a2)
{
  unsigned int v2; // r11d
  __int64 v3; // r9
  __int64 v5; // r10
  __int64 v7; // rdx
  char v8; // r8

  v2 = *((_DWORD *)this + 12);
  v3 = 0LL;
  if ( v2 )
  {
    v5 = *((_QWORD *)this + 3);
    do
    {
      if ( *(_QWORD *)(*(_QWORD *)(v5 + 24 * v3 + 8) + 24LL)
        && *((_QWORD *)CTopLevelWindow::GetWindowData(*(CTopLevelWindow **)(v5 + 24 * v3)) + 5) == *((_QWORD *)a2 + 5)
        && (!v8 || *(_BYTE *)(v5 + 8 * v7 + 16)) )
      {
        break;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < v2 );
  }
  return (unsigned int)v3;
}
