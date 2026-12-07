/*
 * XREFs of ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ
 * Callees:
 *     DPA_Create
 */

__int64 __fastcall CControlPanelItemListBase::EnsureLoaded(CControlPanelItemListBase *this)
{
  __int64 result; // rax
  HDPA v3; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 2) )
  {
    v3 = DPA_Create(12);
    *((_QWORD *)this + 2) = v3;
    return v3 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
