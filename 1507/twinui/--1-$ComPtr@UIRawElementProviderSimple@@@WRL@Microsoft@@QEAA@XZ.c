/*
 * XREFs of ??1?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BE56C
 * Callers:
 *     _CFloatingBarHWNDHost::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1804306CA (_CFloatingBarHWNDHost--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CFloatingBarHWNDHost::CreateInstance_::_1_::dtor$3 @ 0x180430D5B (_CFloatingBarHWNDHost--CreateInstance_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<IRawElementProviderSimple>::~ComPtr<IRawElementProviderSimple>(
        _QWORD **a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(a1, a2);
}
