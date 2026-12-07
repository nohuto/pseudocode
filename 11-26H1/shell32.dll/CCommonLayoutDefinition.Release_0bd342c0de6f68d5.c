/*
 * XREFs of ?Release@CCommonLayoutDefinition@@UEAAKXZ
 * Callers:
 *     ?Release@CCommonLayoutDefinition@@W7EAAKXZ
 *     ?Release@CControlPanelAssocHandler@@WBA@EAAKXZ
 *     CCommonLayoutDefinition_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CCommonLayoutDefinition::Release(CCommonLayoutDefinition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v1;
}
