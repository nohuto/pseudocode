/*
 * XREFs of DxgkRemoveAdapter
 * Callers:
 *     DpiRemoveAdapter
 * Callees:
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 */

void __fastcall DxgkRemoveAdapter(
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *Buffer,
        DXGADAPTER *this,
        unsigned __int8 a3,
        char a4)
{
  if ( this && *((_DWORD *)this + 50) != 2 && *((_DWORD *)this + 50) != 4 )
  {
    DXGADAPTER::Stop(this, Buffer, a3, a4);
  }
}
