/*
 * XREFs of ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1800A03E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1800A0550 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x1800A0598 (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1803811F8 (-_SetHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CTaskbarInvoker::v_ObservedMouseMove(CTaskbarInvoker *this, POINT a2)
{
  const RECT *v4; // rsi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned __int64 v8; // rcx
  CEdgeInvoker *v9; // rcx
  tagRECT rc; // [rsp+30h] [rbp-30h] BYREF
  RECT v11; // [rsp+40h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 80) )
  {
    v4 = (const RECT *)((char *)this + 84);
    v5 = *((_DWORD *)this + 64);
    rc = *v4;
    v11 = rc;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v8 = (unsigned int)(*((_DWORD *)this + 18) * (*((_DWORD *)this + 24) - *((_DWORD *)this + 22)));
            rc.top = rc.bottom - (unsigned int)v8 / 0x64;
            v11.bottom = rc.top;
          }
          else
          {
            SetRectEmpty(&rc);
          }
        }
        else
        {
          v8 = (unsigned int)(*((_DWORD *)this + 18) * (v4->right - v4->left));
          rc.left = rc.right - (unsigned int)v8 / 0x64;
          v11.right = rc.left;
        }
      }
      else
      {
        v8 = (unsigned int)(*((_DWORD *)this + 18) * (*((_DWORD *)this + 24) - *((_DWORD *)this + 22)));
        rc.bottom = rc.top + (unsigned int)v8 / 0x64;
        v11.top = rc.bottom;
      }
    }
    else
    {
      v8 = (unsigned int)(*((_DWORD *)this + 18) * (v4->right - v4->left));
      rc.right = rc.left + (unsigned int)v8 / 0x64;
      v11.left = rc.right;
    }
    if ( CTaskbarInvoker::_IsPointOverTaskbarUI((CTaskbarInvoker *)v8, a2) )
    {
      CEdgeInvoker::_KillHoverTimer(v9);
    }
    else if ( !PtInRect(v4, a2) || PtInRect(&v11, a2) )
    {
      (*(void (__fastcall **)(CTaskbarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 1LL);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer(this);
    }
  }
}
