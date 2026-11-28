/*
 * XREFs of ?_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z @ 0x180567318
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180567B70 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuToolbarBase::_PaintButton3D(
        CMenuToolbarBase *this,
        HDC a2,
        int a3,
        const struct tagRECT *a4,
        __int16 a5)
{
  __int64 v5; // rax
  WPARAM v7; // rbx
  HWND v10; // rcx
  HWND v11; // rbp
  int v12; // eax
  int v13; // r12d
  unsigned int ButtonCmd; // eax
  BOOL v15; // ebp
  unsigned int v16; // r13d
  CMenuToolbarBase *v17; // r14
  LONG left; // edx
  BOOL v19; // ebp
  __int64 v20; // rax
  __int64 v21; // rbx
  HWND v22; // rbx
  int v23; // eax
  __int16 v24; // ax
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-78h]
  HGDIOBJ h; // [rsp+28h] [rbp-70h]
  tagRECT Rect; // [rsp+30h] [rbp-68h] BYREF

  v5 = *((_QWORD *)this + 5);
  v7 = a3;
  if ( (*(_DWORD *)(v5 + 336) & 0x200000) != 0 && !*(_DWORD *)(*(_QWORD *)(v5 + 280) + 108LL) )
  {
    v10 = (HWND)*((_QWORD *)this + 2);
    Rect = 0LL;
    GetClientRect(v10, &Rect);
    h = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 72LL));
    MoveToEx(a2, a4->left, a4->top, 0LL);
    LineTo(a2, a4->left, a4->bottom);
    if ( (a5 & 0x400) == 0 )
    {
      SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 80LL));
      MoveToEx(a2, a4->right - 1, a4->top, 0LL);
      LineTo(a2, a4->right - 1, a4->bottom);
      v11 = (HWND)*((_QWORD *)this + 2);
      v12 = SendMessageW(v11, 0x419u, v7, 0LL);
      v13 = v12 == -1 ? SendMessageW(v11, 0x418u, 0LL, 0LL) - 1 : v12;
      if ( v13 >= 0 )
      {
        v26 = SendMessageW(v11, 0x418u, 0LL, 0LL);
        ButtonCmd = GetButtonCmd(v11, v13 + 1);
        v15 = 0;
        v16 = ButtonCmd;
        if ( v13 + 1 < v26 )
        {
          v17 = this;
          if ( a4->bottom == Rect.bottom )
            v15 = *(_QWORD *)(*((_QWORD *)this + 5) + 224LL) == (_QWORD)this;
        }
        else
        {
          v17 = *(CMenuToolbarBase **)(*((_QWORD *)this + 5) + 224LL);
          if ( v17 == this || (*((_DWORD *)v17 + 30) & 0x10000) != 0 )
          {
            v17 = this;
            v15 = 1;
          }
          else
          {
            v16 = GetButtonCmd(*((HWND *)v17 + 2), 0);
          }
        }
        if ( (((*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0) & (((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)v17 + 120LL))(
                                                                                   v17,
                                                                                   v16) & 0x400) != 0)) != 0
          || v15 )
        {
          left = a4->left + 1;
          if ( v13 == v26 - 1 )
            left = a4->left;
          MoveToEx(a2, left, a4->bottom - 1, 0LL);
          LineTo(a2, a4->right - 1, a4->bottom - 1);
        }
        v19 = 0;
        if ( v13 - 1 >= 0 )
        {
          v16 = GetButtonCmd(*((HWND *)this + 2), v13 - 1);
          v17 = this;
          if ( a4->top == Rect.top )
            v19 = *(_QWORD *)(*((_QWORD *)this + 5) + 216LL) == (_QWORD)this;
        }
        else
        {
          v20 = *((_QWORD *)this + 5);
          v21 = *(_QWORD *)(v20 + 216);
          if ( (CMenuToolbarBase *)v21 == this || (*(_DWORD *)(v21 + 120) & 0x10000) != 0 )
          {
            v19 = 1;
          }
          else
          {
            v17 = *(CMenuToolbarBase **)(v20 + 216);
            v22 = *(HWND *)(v21 + 16);
            v23 = SendMessageW(v22, 0x418u, 0LL, 0LL);
            v16 = GetButtonCmd(v22, v23 - 1);
          }
        }
        v24 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)v17 + 120LL))(v17, v16);
        v25 = *((_QWORD *)this + 5);
        if ( (*(_DWORD *)(v25 + 336) & 0x200000) != 0 && (v24 & 0x400) != 0 || v19 )
        {
          SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(v25 + 280) + 72LL));
          MoveToEx(a2, a4->left, a4->top, 0LL);
          LineTo(a2, a4->right - 1, a4->top);
        }
      }
    }
    SelectObject(a2, h);
  }
}
