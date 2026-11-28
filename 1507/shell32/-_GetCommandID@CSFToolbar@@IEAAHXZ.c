/*
 * XREFs of ?_GetCommandID@CSFToolbar@@IEAAHXZ @ 0x18053F3E8
 * Callers:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x18053DBE0 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSFToolbar::_GetCommandID(CSFToolbar *this)
{
  unsigned int v1; // edi
  int v3; // esi
  WPARAM v4; // r8
  HWND v5; // rcx
  LPARAM lParam[6]; // [rsp+20h] [rbp-48h] BYREF

  v1 = -1;
  if ( (*((_BYTE *)this + 360) & 0x10) != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *((int *)this + 82);
      v5 = (HWND)*((_QWORD *)this + 29);
      lParam[0] = 48LL;
      if ( (unsigned int)SendMessageW(v5, 0x43Fu, v4, (LPARAM)lParam) != -1 )
        break;
      ++v3;
      *((_DWORD *)this + 82) = (*((_DWORD *)this + 82) + 1) % 0xFFFF;
      if ( v3 > 0xFFFF )
        goto LABEL_8;
    }
    v1 = *((_DWORD *)this + 82);
    *((_DWORD *)this + 82) = v1 + 1;
  }
  else
  {
    v1 = *((_DWORD *)this + 82);
    *((_DWORD *)this + 82) = v1 + 1;
  }
LABEL_8:
  if ( *((int *)this + 82) > 0xFFFF )
  {
    *((_DWORD *)this + 82) = 0;
    *((_DWORD *)this + 90) |= 0x10u;
  }
  return v1;
}
