/*
 * XREFs of ?LockServer@CLockScreenCallBrokerFactory@@UEAAJH@Z @ 0x18037B680
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLockScreenCallBrokerFactory::LockServer(CLockScreenCallBrokerFactory *this, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_;
  if ( a2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(v2 + 8))(Microsoft::WRL::Details::ModuleBase::module_);
  else
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(v2 + 16))(Microsoft::WRL::Details::ModuleBase::module_);
  return 0LL;
}
