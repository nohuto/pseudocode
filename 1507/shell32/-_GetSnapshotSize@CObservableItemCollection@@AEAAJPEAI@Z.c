/*
 * XREFs of ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803AD014
 * Callers:
 *     ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803A7DA0 (-GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?get_Size@CObservableItemCollection@@UEAAJPEAI@Z @ 0x1803AEDD0 (-get_Size@CObservableItemCollection@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x1803AC42C (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 *     ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z @ 0x1803AE3AC (-_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z.c)
 *     WPP_SF_q @ 0x1803AEEFC (WPP_SF_q.c)
 */

__int64 __fastcall CObservableItemCollection::_GetSnapshotSize(CObservableItemCollection *this, unsigned int *a2)
{
  int CurrentSizeAndVersion; // eax
  __int64 v5; // rax
  __int64 result; // rax

  if ( !*((_BYTE *)this + 313) )
  {
    *((_BYTE *)this + 313) = 1;
    CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(
                              this,
                              (unsigned int *)this + 73,
                              (unsigned int *)this + 75);
    *((_DWORD *)this + 74) = CurrentSizeAndVersion;
    CObservableItemCollection::_SetIsLoadingCountFlag(this, CurrentSizeAndVersion == -2147483638);
    if ( *((int *)this + 74) >= 0 )
    {
      v5 = *((_QWORD *)this + 20);
      if ( v5 )
        *(_BYTE *)(v5 + 101) = 1;
    }
  }
  *a2 = *((_DWORD *)this + 73);
  result = *((unsigned int *)this + 74);
  if ( (int)result < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_q(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 27LL, &WPP_b0b3ed55ee299759b0cf796a0317ba19_Traceguids, this);
    *a2 = 0;
    return 0LL;
  }
  return result;
}
