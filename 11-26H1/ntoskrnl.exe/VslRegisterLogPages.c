/*
 * XREFs of VslRegisterLogPages
 * Callers:
 *     PspIumInitialize
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 VslRegisterLogPages()
{
  __int64 result; // rax
  int v1; // edx
  unsigned __int8 CurrentIrql; // bl
  unsigned int v3; // edi
  __int64 *v4[10]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v5[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 *v6; // [rsp+88h] [rbp-80h]
  __int64 *v7; // [rsp+90h] [rbp-78h]

  memset_0(v5, 0, 0x68uLL);
  memset_0(v4, 0, 0x48uLL);
  if ( !*(_QWORD *)&HvlpVsmVtlCallVa )
  {
    return 3221225629LL;
  }
  result = VslpLockPagesForTransfer((__int64)v4, (struct _MDL *)PspIumLogBuffer, 0x2000u, 1, 2);
  if ( (int)result >= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v1) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v1);
    }
    v6 = v4[0];
    v7 = v4[7];
    v3 = VslpEnterIumSecureMode(2u, 270, 0, (__int64)v5);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    VslpUnlockPagesForTransfer(v4);
    return v3;
  }
  return result;
}
