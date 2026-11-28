/*
 * XREFs of ?_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1800FFB08
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800FEAB0 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::_DrawGrip(CAutoComplete *this, HDC a2, const struct tagRECT *a3, int a4)
{
  LONG top; // r11d
  int v7; // r10d
  int v9; // ebp
  int v10; // r12d
  HBRUSH SysColorBrush; // r14
  COLORREF v12; // eax
  HPEN Pen; // rax
  HPEN v14; // r15
  HGDIOBJ v15; // r13
  int v16; // r14d
  int i; // ebx
  HPEN v18; // rax
  HPEN v19; // r14
  HGDIOBJ v20; // rax
  LONG v21; // r15d
  void *v22; // r13
  LONG j; // ebx
  HPEN v24; // rax
  HPEN v25; // r14
  HGDIOBJ v26; // r15
  int v27; // ebx
  int v28; // esi
  int v29; // ebx
  int v30; // esi
  HGDIOBJ v32; // rbx
  DWORD SysColor; // [rsp+70h] [rbp+8h]
  DWORD color; // [rsp+88h] [rbp+20h]

  top = a3->top;
  v7 = a3->bottom - top;
  if ( a3->right - a3->left < v7 )
    v7 = a3->right - a3->left;
  v9 = a3->left + v7;
  v10 = top + v7;
  SysColorBrush = GetSysColorBrush(15);
  color = GetSysColor(20);
  SysColor = GetSysColor(16);
  if ( a4 )
  {
    v32 = SelectObject(a2, SysColorBrush);
    PatBlt(a2, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 0xF00021u);
    SelectObject(a2, v32);
  }
  else
  {
    v12 = GetSysColor(15);
    Pen = CreatePen(0, 1, v12);
    v14 = Pen;
    if ( !Pen )
      return 0LL;
    v15 = SelectObject(a2, Pen);
    v16 = a3->top + 3;
    for ( i = a3->left + 3; i < v9; i += 4 )
    {
      MoveToEx(a2, i, v10, 0LL);
      LineTo(a2, v9, v16);
      v16 += 4;
    }
    SelectObject(a2, v15);
    DeleteObject(v14);
  }
  v18 = CreatePen(0, 1, color);
  v19 = v18;
  if ( !v18 )
    return 0LL;
  v20 = SelectObject(a2, v18);
  v21 = a3->top;
  v22 = v20;
  for ( j = a3->left; j < v9; j += 4 )
  {
    MoveToEx(a2, j, v10, 0LL);
    LineTo(a2, v9, v21);
    v21 += 4;
  }
  SelectObject(a2, v22);
  DeleteObject(v19);
  v24 = CreatePen(0, 1, SysColor);
  v25 = v24;
  if ( !v24 )
    return 0LL;
  v26 = SelectObject(a2, v24);
  v27 = a3->left + 1;
  v28 = a3->top + 1;
  while ( v27 < v9 )
  {
    MoveToEx(a2, v27, v10, 0LL);
    LineTo(a2, v9, v28);
    v29 = v27 + 1;
    v30 = v28 + 1;
    MoveToEx(a2, v29, v10, 0LL);
    LineTo(a2, v9, v30);
    v27 = v29 + 3;
    v28 = v30 + 3;
  }
  SelectObject(a2, v26);
  DeleteObject(v25);
  return 1LL;
}
