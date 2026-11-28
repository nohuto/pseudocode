/*
 * XREFs of ??1SearchMetadata@@UEAA@XZ @ 0x1803320A8
 * Callers:
 *     ??_ESearchMetadata@@UEAAPEAXI@Z @ 0x1803334A0 (--_ESearchMetadata@@UEAAPEAXI@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     _CDefView::_SetTextFilter_::_1_::dtor$2 @ 0x1805D4F27 (_CDefView--_SetTextFilter_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 */

void __fastcall SearchMetadata::~SearchMetadata(SearchMetadata *this)
{
  std::wstring::_Tidy_deallocate((char **)this + 13);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)this + 10,
    0LL);
  std::wstring::_Tidy_deallocate((char **)this + 5);
}
