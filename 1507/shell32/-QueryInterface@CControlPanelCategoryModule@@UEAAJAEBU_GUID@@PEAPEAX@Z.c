/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800958C0
 * Callers:
 *     ?QueryInterface@CInfoPane@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180165B40 (-QueryInterface@CInfoPane@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180165B50 (-QueryInterface@CControlPanelCategoryModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoPane@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180165BE0 (-QueryInterface@CInfoPane@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CControlPanelCategoryModule::QueryInterface(
        CControlPanelCategoryModule *this,
        struct _GUID *a2,
        void **a3)
{
  return CFrameModule::QueryInterface(this, a2, a3);
}
