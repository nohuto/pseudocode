/*
 * XREFs of ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 * Callers:
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?UpdateLocation@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@@Z
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?GetBoundedContactWidth@CContactManager@@QEAAHHUtagPOINT@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CDirectTouchVisual::UpdateLocationWithScalar(
        CDirectTouchVisual *this,
        const struct tagPOINT *a2,
        const struct tagRECT *a3,
        float a4)
{
  int v7; // edx
  _DWORD *v8; // rdi
  int v9; // eax
  CVisual *v10; // rcx
  int v11; // eax
  int v12; // ebx

  *((float *)this + 69) = a4;
  v7 = a3->right - a3->left;
  if ( v7 <= a3->bottom - a3->top )
  {
    v7 = a3->bottom - a3->top;
  }
  v8 = (_DWORD *)((char *)this + 248);
  v9 = (int)(float)((float)(int)CContactManager::GetBoundedContactWidth(this, v7, *a2) * a4);
  *((_DWORD *)this + 62) = v9;
  if ( v9 < 1 )
  {
    *v8 = 1;
    v9 = 1;
  }
  v10 = (CVisual *)*((_QWORD *)this + 42);
  *((_DWORD *)this + 63) = v9;
  CVisual::SetSize(v10, (const struct tagSIZE *)this + 31);
  *((struct tagPOINT *)this + 28) = *a2;
  v11 = *((_DWORD *)this + 63) / 2;
  *(struct tagRECT *)((char *)this + 232) = *a3;
  v12 = a2->y - v11;
  CVisual::SetInsetFromParentLeft(*((CVisual **)this + 42), a2->x - *v8 / 2);
  CVisual::SetInsetFromParentTop(*((CVisual **)this + 42), v12);
  return 0LL;
}
