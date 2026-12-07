/*
 * XREFs of HalpInterruptInitPowerManagement
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     __security_check_cookie
 *     PoFxActivateComponent
 *     PoFxRegisterCoreDevice
 *     PoFxStartDevicePowerManagement
 */

__int64 HalpInterruptInitPowerManagement()
{
  ULONG_PTR v0; // rdi
  unsigned int v1; // esi
  _DWORD v3[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 (__fastcall *v4)(); // [rsp+28h] [rbp-31h]
  void *v5; // [rsp+30h] [rbp-29h]
  __int64 (__fastcall *v6)(); // [rsp+38h] [rbp-21h]
  __int64 v7; // [rsp+40h] [rbp-19h]
  ULONG_PTR v8; // [rsp+48h] [rbp-11h]
  __int128 v9; // [rsp+50h] [rbp-9h]
  __int64 v10; // [rsp+60h] [rbp+7h]
  _QWORD *v11; // [rsp+68h] [rbp+Fh]
  _QWORD v12[3]; // [rsp+70h] [rbp+17h] BYREF

  v0 = HalpRegisteredInterruptControllers;
  v12[2] = 10LL;
  v1 = 0;
  v12[0] = 0LL;
  v12[1] = 0LL;
  while ( (ULONG_PTR *)v0 != &HalpRegisteredInterruptControllers )
  {
    v7 = 0LL;
    v11 = v12;
    v10 = 1LL;
    v4 = HalpInterruptPowerComponentActiveCallback;
    v3[0] = 1;
    v5 = &HalpInterruptPowerComponentIdleCallback;
    v3[1] = 1;
    v6 = HalpInterruptPowerCriticalTransitionCallback;
    v9 = 0LL;
    v8 = v0;
    v1 = PoFxRegisterCoreDevice((UNICODE_STRING *)(v0 + 352), (__int64)v3, (_QWORD *)(v0 + 368));
    PoFxActivateComponent(*(POHANDLE *)(v0 + 368), 0, 0);
    PoFxStartDevicePowerManagement(*(POHANDLE *)(v0 + 368));
    v0 = *(_QWORD *)v0;
  }
  return v1;
}
