/*
 * XREFs of ??_GCEmptyCellProvider@@UEAAPEAXI@Z @ 0x180304270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$BaseElementProvider@VCEmptyCellProvider@@VCEmptyCellProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x18030404C (--1-$BaseElementProvider@VCEmptyCellProvider@@VCEmptyCellProxy@@VElementProvider@DirectUI@@@@UEA.c)
 */

CEmptyCellProvider *__fastcall CEmptyCellProvider::`scalar deleting destructor'(
        CEmptyCellProvider *this,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)this + 36, a2);
  BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>::~BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>(this);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
