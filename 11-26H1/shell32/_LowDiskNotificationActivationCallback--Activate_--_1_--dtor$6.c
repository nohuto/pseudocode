/*
 * XREFs of _LowDiskNotificationActivationCallback::Activate_::_1_::dtor$6 @ 0x1805D3584
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180243908 (--1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall LowDiskNotificationActivationCallback::Activate_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 496) &= ~1u;
    Microsoft::WRL::Wrappers::HStringReference::~HStringReference((Microsoft::WRL::Wrappers::HStringReference *)(a2 + 56));
  }
}
