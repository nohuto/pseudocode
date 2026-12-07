/*
 * XREFs of ??1CNotifySubclassWndProc@@MEAA@XZ
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ
 *     ??1CSFToolbar@@MEAA@XZ
 *     ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z
 * Callees:
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ
 */

void __fastcall CNotifySubclassWndProc::~CNotifySubclassWndProc(struct _DSA **this)
{
  *this = (struct _DSA *)&CNotifySubclassWndProc::`vftable';
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(this + 1);
}
