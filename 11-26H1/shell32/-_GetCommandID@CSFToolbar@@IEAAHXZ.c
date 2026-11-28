/*
 * XREFs of ?_GetCommandID@CSFToolbar@@IEAAHXZ @ 0x1801DA36C
 * Callers:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1801DA130 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CSFToolbar::_GetCommandID(CSFToolbar *this)
{
  unsigned int v2; // edi
  int i; // esi
  WPARAM v4; // r8
  HWND v5; // rcx
  int v6; // eax
  int v7; // ecx
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h]

  if ( (*((_BYTE *)this + 368) & 0x10) != 0 )
  {
    v2 = -1;
    for ( i = 0; i <= 0xFFFF; ++i )
    {
      v4 = *((int *)this + 84);
      v5 = (HWND)*((_QWORD *)this + 30);
      lParam[1] = 0LL;
      lParam[0] = 48LL;
      v10 = 0LL;
      v11 = 0LL;
      v6 = SendMessageW(v5, 0x43Fu, v4, (LPARAM)lParam);
      v7 = *((_DWORD *)this + 84) + 1;
      if ( v6 != -1 )
      {
        v2 = *((_DWORD *)this + 84);
        *((_DWORD *)this + 84) = v7;
        break;
      }
      *((_DWORD *)this + 84) = v7 % 0xFFFF;
    }
  }
  else
  {
    v2 = *((_DWORD *)this + 84);
    *((_DWORD *)this + 84) = v2 + 1;
  }
  if ( *((int *)this + 84) > 0xFFFF )
  {
    *((_DWORD *)this + 92) |= 0x10u;
    *((_DWORD *)this + 84) = 0;
  }
  return v2;
}
