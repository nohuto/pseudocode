/*
 * XREFs of std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_ViewHWNDPair_______lambda_da42d2ec40d7497697bf42eb911f7d77___
 * Callers:
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 */

_QWORD *__fastcall std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_ViewHWNDPair_______lambda_da42d2ec40d7497697bf42eb911f7d77___(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  while ( a2 != a3 )
  {
    if ( *(_QWORD *)(a4 + 8) == a2[3] )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(*(__int64 **)a4, a2 + 2);
      break;
    }
    a2 = (_QWORD *)*a2;
  }
  *a1 = a2;
  return a1;
}
