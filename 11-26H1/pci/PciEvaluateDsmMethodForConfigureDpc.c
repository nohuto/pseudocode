/*
 * XREFs of PciEvaluateDsmMethodForConfigureDpc @ 0x14008AE4C
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x14009D63C (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x14009D828 (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x14009D8D0 (PciSendIoctlForDsmEvaluation.c)
 */

void __fastcall PciEvaluateDsmMethodForConfigureDpc(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // rdx
  void *v4; // rbx
  _DWORD *v5; // rax
  _BYTE v6[8]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h] BYREF
  int v8; // [rsp+48h] [rbp-20h]

  v6[0] = 0;
  if ( (int)PciIsDsmFunctionSupported(a1, 12LL, 5LL, v6) >= 0 && v6[0] )
  {
    Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
    v4 = (void *)Pool2;
    if ( Pool2 )
    {
      v5 = (_DWORD *)PciPrepareInputParametersForDsmMethod(Pool2, v3, 12LL, 5LL);
      *v5 = 524292;
      v5[1] = 0x40000;
      v5[2] = 1;
      v8 = 0;
      v7 = 0LL;
      PciSendIoctlForDsmEvaluation(a1, v4, 64LL, &v7, 20);
      ExFreePoolWithTag(v4, 0x42696350u);
    }
  }
}
