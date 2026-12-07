/*
 * XREFs of ??1SearchMetadata@@UEAA@XZ
 * Callers:
 *     ??_ESearchMetadata@@UEAAPEAXI@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     _CDefView::_SetTextFilter_::_1_::dtor$2
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 */

void __fastcall SearchMetadata::~SearchMetadata(SearchMetadata *this)
{
  std::wstring::_Tidy_deallocate((char **)this + 13);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)this + 10,
    0LL);
  std::wstring::_Tidy_deallocate((char **)this + 5);
}
