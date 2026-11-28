/*
 * XREFs of ?FilterExtensionListForEnterpriseAllowed@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x18048E890
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x18048FDF8 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18048FFD4 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x18049018C (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SharingUI::FilterExtensionListForEnterpriseAllowed(
        SharingUI *this,
        struct IExtensionList *a2,
        struct IExtensionList **a3)
{
  _QWORD v4[14]; // [rsp+20h] [rbp-78h] BYREF

  v4[1] = this;
  v4[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_b248ef8e0851b2c99244bfd8e6286f88_,0>,wistd::details::function_allocator<wistd::_Func_class<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v4[12] = v4;
  return (*(__int64 (__fastcall **)(struct IExtensionList *, _QWORD *, struct IExtensionList **))(*(_QWORD *)a2 + 32LL))(
           a2,
           v4,
           a3);
}
