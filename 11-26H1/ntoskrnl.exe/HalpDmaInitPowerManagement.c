/*
 * XREFs of HalpDmaInitPowerManagement
 * Callers:
 *     HalpDmaInitSystem
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PoFxActivateComponent
 *     PoFxRegisterCoreDevice
 *     PoFxStartDevicePowerManagement
 */

__int64 HalpDmaInitPowerManagement()
{
  __int64 v0; // rdi
  unsigned int v1; // esi
  int v2; // eax
  POHANDLE v3; // rcx
  _DWORD v5[6]; // [rsp+20h] [rbp-39h] BYREF
  __int64 (__fastcall *v6)(); // [rsp+38h] [rbp-21h]
  __int64 v7; // [rsp+48h] [rbp-11h]
  int v8; // [rsp+60h] [rbp+7h]
  _QWORD *v9; // [rsp+68h] [rbp+Fh]
  _QWORD v10[3]; // [rsp+70h] [rbp+17h] BYREF

  v0 = HalpDmaControllers;
  v10[2] = 10LL;
  v1 = 0;
  v10[0] = 0LL;
  v10[1] = 0LL;
  while ( (__int64 *)v0 != &HalpDmaControllers )
  {
    memset_0(v5, 0, 0x50uLL);
    v5[0] = 1;
    v9 = v10;
    v5[1] = 1;
    v6 = HalpDmaPowerCriticalTransitionCallback;
    v8 = 1;
    v7 = v0;
    v2 = PoFxRegisterCoreDevice((UNICODE_STRING *)(v0 + 192), (__int64)v5, (_QWORD *)(v0 + 208));
    if ( v2 < 0 )
    {
      v1 = v2;
    }
    PoFxActivateComponent(*(POHANDLE *)(v0 + 208), 0, 1u);
    v3 = *(POHANDLE *)(v0 + 208);
    *(_BYTE *)(v0 + 216) = 1;
    PoFxStartDevicePowerManagement(v3);
    v0 = *(_QWORD *)v0;
  }
  return v1;
}
