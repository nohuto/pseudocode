/*
 * XREFs of ?s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z
 * Callers:
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

__int64 __fastcall CDynamicStorage::s_DataDestroy(void *p, void *pData)
{
  CoTaskMemFree(*(LPVOID *)p);
  SafeRelease<IUpdatableItemSet>((IUnknown *)p + 1);
  LocalFree(p);
  return 1LL;
}
