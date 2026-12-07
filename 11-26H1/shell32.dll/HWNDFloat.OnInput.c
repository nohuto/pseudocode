/*
 * XREFs of ?OnInput@HWNDFloat@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

void __fastcall HWNDFloat::OnInput(HWNDFloat *this, struct DirectUI::InputEvent *a2)
{
  int v4; // ecx
  unsigned int v5; // eax
  UINT v6; // r8d
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // r8d
  HWND v14; // r15
  WPARAM v15; // r14
  UINT v16; // esi
  int v17; // ecx
  LPARAM lParam; // r9
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  UINT v23; // eax
  __int64 DisplayNode; // rax
  HWND v25; // rcx
  HWND Parent; // rax
  HWND v27; // rcx
  HWND v28; // rax
  HWND v29; // rdx
  POINT pt; // [rsp+30h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-38h] BYREF
  __int128 v32; // [rsp+48h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+58h] [rbp-18h] BYREF

  if ( *((_DWORD *)a2 + 3) || !*((_QWORD *)this + 28) || DirectUI::Element::IsDestroyed(this) )
  {
    goto LABEL_45;
  }
  v4 = *((_DWORD *)a2 + 4);
  if ( !v4 )
  {
    if ( (*((_BYTE *)this + 300) & 2) != 0 )
    {
      return;
    }
    v11 = *((unsigned int *)a2 + 5);
    if ( (unsigned int)v11 > 5 )
    {
      goto LABEL_45;
    }
    v12 = *((unsigned __int8 *)a2 + 40);
    if ( !(_BYTE)v12 )
    {
      v13 = 0;
      goto LABEL_27;
    }
    v13 = v12 - 1;
    if ( (unsigned __int8)v12 <= 3u )
    {
LABEL_27:
      v14 = (HWND)*((_QWORD *)this + 26);
      v15 = 0LL;
      v16 = HWNDFloat::g_rgMouseMap[3 * v11 + v13];
      v17 = *((unsigned __int16 *)a2 + 16) | (*((unsigned __int16 *)a2 + 18) << 16);
      lParam = v17;
      if ( (_DWORD)v11 )
      {
        v19 = v11 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( !v21 )
            {
              v15 = *((unsigned int *)a2 + 11);
              goto LABEL_42;
            }
            v22 = v21 - 1;
            if ( v22 )
            {
              if ( v22 == 1 )
              {
                return;
              }
LABEL_42:
              v29 = (HWND)*((_QWORD *)this + 26);
              if ( v14 == v29 )
              {
                CallWindowProcW(*((WNDPROC *)this + 28), v29, v16, v15, lParam);
              }
              else
              {
                SendMessageW(*((HWND *)this + 27), v16, v15, lParam);
              }
LABEL_21:
              *((_BYTE *)a2 + 8) = 1;
              return;
            }
          }
        }
        else
        {
          v23 = v16 + 2;
          if ( *((_DWORD *)a2 + 12) != 1 )
          {
            v23 = v16;
          }
          v16 = v23;
        }
      }
      v15 = *((unsigned int *)a2 + 11);
      pt.x = *((unsigned __int16 *)a2 + 16);
      pt.y = HIWORD(v17);
      v32 = 0LL;
      DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
      GetGadgetRect(DisplayNode, (__int64)&v32, 12LL);
      v25 = (HWND)*((_QWORD *)this + 27);
      Rect = 0LL;
      GetWindowRect(v25, &Rect);
      Parent = GetParent(*((HWND *)this + 27));
      MapWindowPoints(0LL, Parent, (LPPOINT)&Rect, 2u);
      pt.x += Rect.left - v32;
      v27 = (HWND)*((_QWORD *)this + 26);
      pt.y += Rect.top - DWORD1(v32);
      rc = 0LL;
      GetWindowRect(v27, &rc);
      v28 = GetParent(*((HWND *)this + 27));
      MapWindowPoints(0LL, v28, (LPPOINT)&rc, 2u);
      if ( PtInRect(&rc, pt) )
      {
        MapWindowPoints(*((HWND *)this + 27), *((HWND *)this + 26), &pt, 1u);
      }
      else
      {
        v14 = (HWND)*((_QWORD *)this + 27);
      }
      lParam = LOWORD(pt.x) | (unsigned __int64)(LOWORD(pt.y) << 16);
      goto LABEL_42;
    }
LABEL_45:
    DirectUI::Element::OnInput((__int64)this, (__int64)a2);
    return;
  }
  if ( v4 != 1 )
  {
    goto LABEL_45;
  }
  if ( (*((_BYTE *)this + 300) & 4) != 0 )
  {
    return;
  }
  v5 = *((_DWORD *)a2 + 5);
  if ( v5 > 5 )
  {
    goto LABEL_45;
  }
  v6 = 0;
  if ( v5 )
  {
    v7 = v5 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
            {
              v6 = 262;
            }
          }
          else
          {
            v6 = 261;
          }
        }
        else
        {
          v6 = 260;
        }
      }
      else
      {
        v6 = 258;
      }
    }
    else
    {
      v6 = 257;
    }
  }
  else
  {
    v6 = 256;
  }
  if ( !CallWindowProcW(
          *((WNDPROC *)this + 28),
          *((HWND *)this + 26),
          v6,
          *((unsigned __int16 *)a2 + 16),
          *(unsigned int *)((char *)a2 + 34)) )
  {
    goto LABEL_21;
  }
}
