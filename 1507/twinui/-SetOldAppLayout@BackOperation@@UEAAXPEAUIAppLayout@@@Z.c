/*
 * XREFs of ?SetOldAppLayout@BackOperation@@UEAAXPEAUIAppLayout@@@Z @ 0x1804C8850
 * Callers:
 *     ?SetOldAppLayout@TabletModePositionerOperation@@WIA@EAAXPEAUIAppLayout@@@Z @ 0x18015EE10 (-SetOldAppLayout@TabletModePositionerOperation@@WIA@EAAXPEAUIAppLayout@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall BackOperation::SetOldAppLayout(BackOperation *this, struct IAppLayout *a2)
{
  CAppLayoutOperation::SetOldAppLayout(this, a2);
}
