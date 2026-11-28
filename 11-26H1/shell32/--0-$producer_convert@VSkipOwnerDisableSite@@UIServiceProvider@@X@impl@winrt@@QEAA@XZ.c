/*
 * XREFs of ??0?$producer_convert@VSkipOwnerDisableSite@@UIServiceProvider@@X@impl@winrt@@QEAA@XZ @ 0x180475674
 * Callers:
 *     ??0?$producers_base@VSkipOwnerDisableSite@@V?$tuple@UIServiceProvider@@@std@@@impl@winrt@@QEAA@XZ @ 0x180475698 (--0-$producers_base@VSkipOwnerDisableSite@@V-$tuple@UIServiceProvider@@@std@@@impl@winrt@@QEAA@X.c)
 * Callees:
 *     ??0?$producer@VSkipOwnerDisableSite@@UIServiceProvider@@X@impl@winrt@@QEAA@XZ @ 0x18047565C (--0-$producer@VSkipOwnerDisableSite@@UIServiceProvider@@X@impl@winrt@@QEAA@XZ.c)
 */

_QWORD *__fastcall winrt::impl::producer_convert<SkipOwnerDisableSite,IServiceProvider,void>::producer_convert<SkipOwnerDisableSite,IServiceProvider,void>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::producer<SkipOwnerDisableSite,IServiceProvider,void>::producer<SkipOwnerDisableSite,IServiceProvider,void>(a1);
  result = v1;
  *v1 = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  return result;
}
