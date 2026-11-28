/*
 * XREFs of ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUISettingChangedEventHandler@@PEAPEAU3@@Z @ 0x180204778
 * Callers:
 *     ?AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x18020C1F0 (-AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEvent.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Register@UISettingChangedEventHandler@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUISettingChangedEventHandler@@@Z @ 0x180206D3C (--$Register@UISettingChangedEventHandler@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Wind.c)
 *     ??0?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@QEAA@XZ @ 0x180208FB4 (--0-$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Interna.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x180211F98 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>(v5);
  if ( v4 )
  {
    v6 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(v4 + 40);
    if ( v6 >= 0 && a1 )
      v6 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<ISettingChangedEventHandler>(v4 + 40, a1);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v4)(
             v4,
             &GUID_d399e891_895f_4063_8c38_8eb5592513c6,
             a2);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
