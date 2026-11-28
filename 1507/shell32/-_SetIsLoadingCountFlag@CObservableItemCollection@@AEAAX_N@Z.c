/*
 * XREFs of ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z @ 0x1803AE3AC
 * Callers:
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803AD014 (-_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803AD4A0 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x1803AE320 (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 */

void __fastcall CObservableItemCollection::_SetIsLoadingCountFlag(CObservableItemCollection *this, char a2)
{
  if ( *((_BYTE *)this + 312) != a2 )
  {
    *((_BYTE *)this + 312) = a2;
    CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
  }
}
