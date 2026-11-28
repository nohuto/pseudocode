/*
 * XREFs of ?QueryInterface@CTasksFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038DCF0
 * Callers:
 *     ?QueryInterface@CTasksFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D4F0 (-QueryInterface@CTasksFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D500 (-QueryInterface@CTasksFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D510 (-QueryInterface@CTasksFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D520 (-QueryInterface@CTasksFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D530 (-QueryInterface@CTasksFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D540 (-QueryInterface@CTasksFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D550 (-QueryInterface@CTasksFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTasksFolder::QueryInterface(CTasksFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062FA10, a2, a3);
}
