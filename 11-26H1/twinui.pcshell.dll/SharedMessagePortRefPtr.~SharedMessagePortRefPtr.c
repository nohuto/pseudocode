/*
 * XREFs of ??1SharedMessagePortRefPtr@@QEAA@XZ
 * Callers:
 *     _KeyboardHosting::TabTipAdapter::TabTipAdapter_::_1_::dtor$14
 * Callees:
 *     ?Release@SharedMessagePortRefPtr@@QEAAXXZ
 */

void __fastcall SharedMessagePortRefPtr::~SharedMessagePortRefPtr(SharedMessagePortRefPtr *this)
{
  SharedMessagePortRefPtr::Release(this);
}
