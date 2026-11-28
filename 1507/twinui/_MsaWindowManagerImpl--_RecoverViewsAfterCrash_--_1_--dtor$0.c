/*
 * XREFs of _MsaWindowManagerImpl::_RecoverViewsAfterCrash_::_1_::dtor$0 @ 0x180164615
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall MsaWindowManagerImpl::_RecoverViewsAfterCrash_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((CEnumerableObjectCollection **)(a2 + 64));
}
