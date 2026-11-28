/*
 * XREFs of ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x18053F684
 * Callers:
 *     ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z @ 0x18053F710 (--_ECNotifySubclassWndProc@@MEAAPEAXI@Z.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18056F0A4 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180570F28 (--1CSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CNotifySubclassWndProc::~CNotifySubclassWndProc(struct _DSA **this)
{
  *this = (struct _DSA *)&CNotifySubclassWndProc::`vftable';
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(this + 1);
}
