/*
 * XREFs of ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z
 * Callers:
 *     ?IsAppIdPinned@VirtualPinnedAppsHandler@@UEAAJPEBGPEAH@Z
 *     ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z
 *     ?PinView@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z
 *     ?PinViewInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z
 *     ?PinViewNoGroupPropagateInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z
 *     ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_e0cb6d42b7b600bc273267a5e4fc27a3___
 */

char __fastcall VirtualPinnedAppsHandler::IsAppIdPinnedInternal(
        VirtualPinnedAppsHandler *this,
        const unsigned __int16 *a2)
{
  LPCWCH v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_e0cb6d42b7b600bc273267a5e4fc27a3___(
           *((_QWORD *)this + 11),
           *((_QWORD *)this + 12),
           &v3);
}
