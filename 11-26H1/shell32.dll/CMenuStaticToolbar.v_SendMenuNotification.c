/*
 * XREFs of ?v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z
 *     ?v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z
 */

void __fastcall CMenuStaticToolbar::v_SendMenuNotification(LPARAM *this, int a2, int a3)
{
  int v6; // ecx
  LPARAM v7; // r9

  if ( (unsigned int)CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, a2, 0xBu, a3, 0LL) == 1 )
  {
    v6 = ((unsigned __int8)CMenuStaticToolbar::v_GetFlags((CMenuStaticToolbar *)this, a2) & 8) != 0 ? 16 : -1;
    if ( a3 )
    {
      v7 = 0LL;
    }
    else
    {
      v7 = this[40];
      LOWORD(v6) = 128;
    }
    PostMessageW(
      *(HWND *)(*(_QWORD *)(this[5] + 272) + 32LL),
      0x11Fu,
      (unsigned __int16)a2 | ((unsigned __int64)(unsigned __int16)v6 << 16),
      v7);
  }
}
