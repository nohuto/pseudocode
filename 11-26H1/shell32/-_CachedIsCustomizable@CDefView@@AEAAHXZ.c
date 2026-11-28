/*
 * XREFs of ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800434A8
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180041F44 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x1800431C4 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x180349830 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180043C70 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

_BOOL8 __fastcall CDefView::_CachedIsCustomizable(CDefView *this)
{
  int v2; // ecx

  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0
    || (unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)this + 101))
    || *((_QWORD *)this + 81) )
  {
    *((_DWORD *)this + 274) = -2;
  }
  v2 = *((_DWORD *)this + 274);
  if ( !v2 )
  {
    v2 = (unsigned int)IsItemCustomizable(*((struct IShellItem **)this + 102)) != 0 ? 1 : -2;
    *((_DWORD *)this + 274) = v2;
  }
  return v2 != -2;
}
