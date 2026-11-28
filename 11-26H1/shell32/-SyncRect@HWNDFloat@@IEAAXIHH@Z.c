/*
 * XREFs of ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x180151054
 * Callers:
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x1800942BC (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     ?MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z @ 0x180150FC0 (-MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z.c)
 *     ?RequestResize@CEditElement@@UEAAJXZ @ 0x1803AED80 (-RequestResize@CEditElement@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall HWNDFloat::SyncRect(HWNDFloat *this, __int64 a2, int a3, int a4)
{
  struct HGADGET__ *DisplayNode; // rax
  RECT v8; // xmm0
  const struct tagRECT *BorderThickness; // rax
  const struct tagRECT *Padding; // rax
  int v11; // r8d
  int v12; // r10d
  int v13; // edx
  int v14; // esi
  int v15; // edi
  __int128 v16; // xmm1
  HWND Parent; // rax
  HWND Focus; // rax
  struct DirectUI::Value *v19[2]; // [rsp+40h] [rbp-19h] BYREF
  int X[4]; // [rsp+50h] [rbp-9h] BYREF
  RECT rc; // [rsp+60h] [rbp+7h] BYREF

  rc = 0LL;
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  GetGadgetRect(DisplayNode, &rc, 12LL);
  if ( IsRectEmpty(&rc) )
  {
    SetWindowPos(*((HWND *)this + 27), 0LL, 0, 0, 0, 0, 0x16u);
    v8 = rc;
    *((RECT *)this + 15) = rc;
    *((RECT *)this + 16) = v8;
  }
  else if ( DirectUI::Element::GetParent(this) )
  {
    *(RECT *)X = rc;
    v19[0] = 0LL;
    BorderThickness = DirectUI::Element::GetBorderThickness(this, v19);
    X[0] += BorderThickness->left;
    X[1] += BorderThickness->top;
    X[2] -= BorderThickness->right;
    X[3] -= BorderThickness->bottom;
    DirectUI::Value::Release(v19[0]);
    Padding = DirectUI::Element::GetPadding(this, v19);
    X[0] += Padding->left;
    X[1] += Padding->top;
    X[2] -= Padding->right;
    X[3] -= Padding->bottom;
    DirectUI::Value::Release(v19[0]);
    if ( (!EqualRect(&rc, (const RECT *)this + 15) || a3)
      && !DirectUI::Element::IsDestroyed(this)
      && DirectUI::Element::GetVisible(this) )
    {
      (*(void (__fastcall **)(HWNDFloat *, int *))(*(_QWORD *)this + 384LL))(this, X);
      v11 = X[3];
      v12 = X[1];
      v13 = X[2];
      if ( X[3] - X[1] == *((_DWORD *)this + 67) - *((_DWORD *)this + 65)
        && X[2] - X[0] == *((_DWORD *)this + 66) - *((_DWORD *)this + 64) )
      {
        v14 = 17;
        v15 = 21;
      }
      else
      {
        v14 = 16;
        v15 = 20;
      }
      v16 = *(_OWORD *)X;
      if ( X[2] < X[0] )
        v13 = X[0];
      *((RECT *)this + 15) = rc;
      if ( v11 < v12 )
        v11 = v12;
      X[2] = v13;
      X[3] = v11;
      *((_OWORD *)this + 16) = v16;
      if ( GetFocus() == *((HWND *)this + 27) || (Focus = GetFocus(), IsChild(*((HWND *)this + 27), Focus)) || a4 )
        v15 = v14;
      if ( (v15 & 1) == 0 )
        SetWindowPos(*((HWND *)this + 26), 0LL, 0, 0, X[2] - X[0], X[3] - X[1], v15 | 2);
      SetWindowPos(*((HWND *)this + 27), *((HWND *)this + 38), X[0], X[1], X[2] - X[0], X[3] - X[1], v15 | 0x2100);
      Parent = GetParent(*((HWND *)this + 27));
      RedrawWindow(Parent, 0LL, 0LL, 0x101u);
    }
  }
}
