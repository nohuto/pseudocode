/*
 * XREFs of ?RemoveObjectAt@CAgileEnumerableObjectCollection@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAtInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 */

__int64 __fastcall CAgileEnumerableObjectCollection::RemoveObjectAt(
        CAgileEnumerableObjectCollection *this,
        unsigned int a2)
{
  return Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::RemoveAtInternal(
           *((_QWORD *)this + 6),
           a2,
           0);
}
