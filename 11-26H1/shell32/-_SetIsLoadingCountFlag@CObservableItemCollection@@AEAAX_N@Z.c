/*
 * XREFs of ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z @ 0x18037FB68
 * Callers:
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x18037E6F0 (-_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x18037EBA4 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x18037FACC (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 */

void __fastcall CObservableItemCollection::_SetIsLoadingCountFlag(CObservableItemCollection *this, char a2)
{
  if ( *((_BYTE *)this + 336) != a2 )
  {
    *((_BYTE *)this + 336) = a2;
    CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
  }
}
