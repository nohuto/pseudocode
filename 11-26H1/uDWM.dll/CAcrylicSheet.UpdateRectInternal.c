/*
 * XREFs of ?UpdateRectInternal@CAcrylicSheet@@AEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?UpdateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@@Z
 *     ?UpdateTransition@CAcrylicSheet@@AEAAJXZ
 * Callees:
 *     ?SetBorderRect@CWindowBorder@@QEAAXAEBUtagRECT@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 */

__int64 __fastcall CAcrylicSheet::UpdateRectInternal(CAcrylicSheet *this, const struct tagRECT *a2)
{
  LONG v3; // ebp
  int v4; // ecx
  LONG v5; // esi
  LONG *v6; // rdi
  int v7; // ecx
  int v8; // eax
  char v9; // al
  CWindowBorder *v10; // rcx
  int v12; // eax
  struct tagRECT v13; // [rsp+20h] [rbp-18h] BYREF
  struct tagPOINT v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 48);
  v5 = 0;
  if ( a2->right - a2->left >= 0 )
  {
    v3 = a2->right - a2->left;
  }
  v6 = (LONG *)((char *)this + 188);
  if ( a2->bottom - a2->top >= 0 )
  {
    v5 = a2->bottom - a2->top;
  }
  v7 = v4 - *((_DWORD *)this + 46);
  v8 = 0;
  if ( v7 >= 0 )
  {
    v8 = v7;
  }
  if ( v3 != v8 )
  {
    goto LABEL_8;
  }
  v12 = 0;
  if ( *((_DWORD *)this + 49) - *v6 >= 0 )
  {
    v12 = *((_DWORD *)this + 49) - *v6;
  }
  if ( v5 == v12 )
  {
    v9 = 0;
  }
  else
  {
LABEL_8:
    v9 = 1;
  }
  *(struct tagRECT *)((char *)this + 184) = *a2;
  if ( v9 )
  {
    v10 = (CWindowBorder *)*((_QWORD *)this + 25);
    *(_QWORD *)&v13.left = 0LL;
    v13.right = v3;
    v13.bottom = v5;
    CWindowBorder::SetBorderRect(v10, &v13);
    if ( *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 698LL) )
    {
      CVisual::SetSize(*((CVisual **)this + 26), v3, v5);
    }
    else
    {
      CRectangleVisual::SetRect(*((CRectangleVisual **)this + 27), &v13);
    }
  }
  v14.x = *((_DWORD *)this + 46);
  v14.y = *v6;
  CVisual::SetOffset((struct tagPOINT *)this, &v14);
  return 0LL;
}
