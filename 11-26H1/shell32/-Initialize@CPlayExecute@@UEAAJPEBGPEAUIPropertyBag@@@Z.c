/*
 * XREFs of ?Initialize@CPlayExecute@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180302280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayExecute::Initialize(IUnknown **this, const unsigned __int16 *a2, struct IPropertyBag *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx

  IUnknown_Set(this + 1, a3);
  return _AllocString<CTCoAllocPolicy>(v6, v5, a2, this + 2);
}
