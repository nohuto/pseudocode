/*
 * XREFs of ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800847BC
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180080358 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802848A8 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1802853B0 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180027338 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CDefView::_CachedIsCustomizable(CDefView *this)
{
  unsigned int v1; // edi
  _WORD *v4; // rax

  v1 = 0;
  if ( (*((_DWORD *)this + 198) & 0x10000000) != 0
    || (v4 = (_WORD *)*((_QWORD *)this + 89)) == 0LL
    || !*v4
    || *((_QWORD *)this + 69) )
  {
    *((_DWORD *)this + 250) = -2;
  }
  if ( !*((_DWORD *)this + 250) )
    *((_DWORD *)this + 250) = (unsigned int)IsItemCustomizable(*((IUnknown **)this + 90)) != 0 ? 1 : -2;
  LOBYTE(v1) = *((_DWORD *)this + 250) != -2;
  return v1;
}
