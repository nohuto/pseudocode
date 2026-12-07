/*
 * XREFs of ?ApplyMaximizedClip@CTopLevelWindow@@AEAAXPEAUtagRECT@@@Z
 * Callers:
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CTopLevelWindow::ApplyMaximizedClip(CTopLevelWindow *this, struct tagRECT *a2)
{
  int v3; // r8d
  int v4; // r10d
  LONG v5; // r9d
  LONG v6; // ebx
  LONG left; // edx
  LONG top; // edi
  int v9; // eax
  LONG right; // ecx
  LONG v11; // eax
  LONG bottom; // r8d
  LONG v13; // eax
  LONG v14; // eax
  LONG v15; // eax
  struct tagRECT v16; // [rsp+0h] [rbp-18h]

  if ( (*((_BYTE *)this + 184) & 4) != 0 )
  {
    v3 = *((_DWORD *)this + 155);
    v4 = v3;
    v5 = *((_DWORD *)this + 157);
    v6 = v5;
    left = a2->left;
    top = a2->top;
    if ( v3 <= *((_DWORD *)this + 16) - *((_DWORD *)this + 156) )
    {
      v4 = *((_DWORD *)this + 16) - *((_DWORD *)this + 156);
    }
    v9 = *((_DWORD *)this + 17) - *((_DWORD *)this + 158);
    right = a2->right;
    if ( v5 <= v9 )
    {
      v6 = v9;
    }
    v11 = v3;
    if ( left <= v3 )
    {
      left = v3;
    }
    else
    {
      v11 = left;
    }
    bottom = a2->bottom;
    v16.left = v11;
    v13 = v5;
    if ( top <= v5 )
    {
      top = v5;
    }
    else
    {
      v13 = a2->top;
    }
    v16.top = v13;
    v14 = v4;
    if ( right >= v4 )
    {
      right = v4;
    }
    else
    {
      v14 = a2->right;
    }
    v16.right = v14;
    v15 = v6;
    if ( bottom < v6 )
    {
      v15 = a2->bottom;
    }
    v16.bottom = v15;
    if ( right <= left )
    {
      goto LABEL_21;
    }
    if ( bottom >= v6 )
    {
      bottom = v6;
    }
    if ( bottom <= top )
    {
LABEL_21:
      v16 = (struct tagRECT)0LL;
    }
    *a2 = v16;
  }
}
