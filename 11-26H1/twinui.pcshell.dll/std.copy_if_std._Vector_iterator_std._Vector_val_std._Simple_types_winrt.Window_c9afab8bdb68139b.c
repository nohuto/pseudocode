/*
 * XREFs of std::copy_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId______std::back_insert_iterator_std::vector_winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId_std::allocator_winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId_______lambda_b3007e5732dafc6e72073e6a3605e07b___
 * Callers:
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@AEAAPEAUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@QEAU234567@AEBU234567@@Z
 *     ?DoesWindowOverlapPrimaryOrEmptyRegion@XamlSnapAssistViewHost@@AEAA_NPEAUHWND__@@@Z
 */

_QWORD *__fastcall std::copy_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId______std::back_insert_iterator_std::vector_winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId_std::allocator_winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId_______lambda_b3007e5732dafc6e72073e6a3605e07b___(
        _QWORD *a1,
        int *a2,
        int *a3,
        __int64 a4,
        XamlSnapAssistViewHost *a5)
{
  int *i; // rsi
  int *v9; // rdx
  _QWORD *result; // rax

  for ( i = a2; i != a3; ++i )
  {
    if ( !XamlSnapAssistViewHost::DoesWindowOverlapPrimaryOrEmptyRegion(a5, (HWND)(unsigned int)*i) )
    {
      v9 = *(int **)(a4 + 8);
      if ( v9 == *(int **)(a4 + 16) )
      {
        std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::_Emplace_reallocate<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId const &>(
          (void **)a4,
          (__int64)v9,
          i);
      }
      else
      {
        *v9 = *i;
        *(_QWORD *)(a4 + 8) += 4LL;
      }
    }
  }
  result = a1;
  *a1 = a4;
  return result;
}
