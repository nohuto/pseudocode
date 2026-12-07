/*
 * XREFs of ??0CAppLayoutItemFinderByItem@AppLayoutFinders@@QEAA@PEAUIAppLayoutItem@@@Z
 * Callers:
 *     ?_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z
 *     ?FindLayoutItemInternal@CAppLayout@@UEAAJPEAUIAppLayoutItem@@PEAI@Z
 *     ?RemoveItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@@Z
 * Callees:
 *     ??4?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayoutItem@@@Z
 */

AppLayoutFinders::CAppLayoutItemFinderByItem *__fastcall AppLayoutFinders::CAppLayoutItemFinderByItem::CAppLayoutItemFinderByItem(
        AppLayoutFinders::CAppLayoutItemFinderByItem *this,
        struct IAppLayoutItem *a2)
{
  *(_QWORD *)this = 0LL;
  Microsoft::WRL::ComPtr<IAppLayoutItem>::operator=((__int64 *)this, (__int64)a2);
  return this;
}
