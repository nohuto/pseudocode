/*
 * XREFs of ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x1803A8E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$BeginInvoke@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@Z @ 0x1803A2E54 (--$BeginInvoke@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 *     sub_1803A57FC @ 0x1803A57FC (sub_1803A57FC.c)
 */

__int64 __fastcall CObservableItemSink::OnCancelled(CObservableItemSink *this, struct IItem *a2)
{
  CObservableItemSink *v5; // [rsp+20h] [rbp-10h] BYREF
  struct IItem *v6; // [rsp+28h] [rbp-8h] BYREF
  struct IItem *v7; // [rsp+40h] [rbp+10h] BYREF
  CObservableItemSink *v8; // [rsp+48h] [rbp+18h] BYREF

  v8 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v7 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
  v5 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
  v6 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
  LODWORD(a2) = BeginInvoke<_lambda_20c035bb1a6b2b7fffd753f0d492bdef_>(*((_QWORD *)this + 6));
  sub_1803A57FC((__int64 *)&v5);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
  return (unsigned int)a2;
}
