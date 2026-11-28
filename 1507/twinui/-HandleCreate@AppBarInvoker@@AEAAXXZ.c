/*
 * XREFs of ?HandleCreate@AppBarInvoker@@AEAAXXZ @ 0x18024B594
 * Callers:
 *     ?v_WndProc@AppBarInvoker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18024BF40 (-v_WndProc@AppBarInvoker@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?s_LoadGlyphFont@AppBarInvoker@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18024BD90 (-s_LoadGlyphFont@AppBarInvoker@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

void __fastcall AppBarInvoker::HandleCreate(HWND *this)
{
  HFONT GlyphFont; // rax
  HWND v3; // rcx
  HFONT v4; // rdi

  SetLayeredWindowAttributes(this[6], 0, 0xFFu, 2u);
  this[11] = 0LL;
  GlyphFont = AppBarInvoker::s_LoadGlyphFont((enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 24));
  v3 = this[11];
  v4 = GlyphFont;
  this[11] = 0LL;
  if ( v3 )
    DeleteObject(v3);
  this[11] = (HWND)v4;
}
