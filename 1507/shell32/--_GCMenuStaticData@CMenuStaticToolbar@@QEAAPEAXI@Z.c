/*
 * XREFs of ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x1800605AC
 * Callers:
 *     ?v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z @ 0x18005FB40 (-v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z.c)
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18005FCE0 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x1800603D0 (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CMenuStaticToolbar::CMenuStaticData *__fastcall CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(
        CMenuStaticToolbar::CMenuStaticData *this)
{
  SafeRelease<IUnknown>(this);
  CZeroInitNew::operator delete(this);
  return this;
}
