/*
 * XREFs of ExpInitializeSessionDriver
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     PsSessionSetUnloadAddress
 */

__int64 __fastcall ExpInitializeSessionDriver(__int64 a1, __int64 a2, char a3)
{
  int v5; // ebx
  _BYTE v7[16]; // [rsp+20h] [rbp-158h] BYREF
  BOOL v8; // [rsp+30h] [rbp-148h]
  __int64 v9; // [rsp+38h] [rbp-140h]

  memset_0(v7, 0, 0x150uLL);
  if ( (unsigned int)Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = a3 != 0;
  }
  v9 = a2;
  v5 = guard_dispatch_icall_no_overrides((__int64)v7, 0LL);
  if ( v5 >= 0 )
  {
    PsSessionSetUnloadAddress((__int64)v7);
  }
  return (unsigned int)v5;
}
