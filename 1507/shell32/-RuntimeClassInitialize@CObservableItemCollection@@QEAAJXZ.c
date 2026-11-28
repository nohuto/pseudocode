/*
 * XREFs of ?RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ @ 0x1803AAC20
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1803A3CAC (--$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x1803A3D70 (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Micros.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

int __fastcall CObservableItemCollection::RuntimeClassInitialize(CObservableItemCollection *this)
{
  struct INotificationDispatcher **v1; // rbx

  v1 = (struct INotificationDispatcher **)((char *)this + 328);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 41);
  return CNotificationDispatcher::GetForCurrentThread(v1);
}
