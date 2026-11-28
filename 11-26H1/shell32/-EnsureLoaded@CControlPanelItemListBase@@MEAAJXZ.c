/*
 * XREFs of ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x180236060
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1801AC19C (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1804A6140 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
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
