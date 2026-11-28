/*
 * XREFs of ?GetAccPropServices@CPropertyControlBase@@IEAAJPEAPEAUIAccPropServices@@@Z @ 0x1804C996C
 * Callers:
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18043D71C (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 *     ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x1804C9EA8 (-SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CPropertyControlBase::GetAccPropServices(CPropertyControlBase *this, struct IAccPropServices **a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  v2 = (_QWORD *)((char *)this + 320);
  if ( *((_QWORD *)this + 40) )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IAccPropServices **))*v2)(
             *v2,
             &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
             a2);
  result = CoCreateInstance(
             &CLSID_AccPropServices,
             0LL,
             1u,
             &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
             (LPVOID *)this + 40);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IAccPropServices **))*v2)(
             *v2,
             &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
             a2);
  return result;
}
