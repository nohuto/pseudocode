/*
 * XREFs of ??1CPFDropTarget@@EEAA@XZ @ 0x180427B88
 * Callers:
 *     ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x180427E70 (--_ECPFDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CPFDropTarget::~CPFDropTarget(CPFDropTarget *this)
{
  *(_QWORD *)this = &CPFDropTarget::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
}
