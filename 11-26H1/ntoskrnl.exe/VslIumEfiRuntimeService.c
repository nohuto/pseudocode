/*
 * XREFs of VslIumEfiRuntimeService
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

unsigned __int64 __fastcall VslIumEfiRuntimeService(unsigned int a1, struct _MDL *a2, unsigned int a3, __int128 *a4)
{
  __int64 v5; // rsi
  unsigned __int8 CurrentIrql; // di
  int v9; // esi
  unsigned __int64 v10; // rbx
  unsigned __int64 result; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int64 *v14[10]; // [rsp+30h] [rbp-99h] BYREF
  _BYTE v15[8]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v16; // [rsp+88h] [rbp-41h]
  __int64 *v17; // [rsp+90h] [rbp-39h]
  __int64 *v18; // [rsp+98h] [rbp-31h]
  unsigned __int64 v19; // [rsp+A0h] [rbp-29h]
  __int128 v20; // [rsp+A8h] [rbp-21h]
  __int128 v21; // [rsp+B8h] [rbp-11h]

  v5 = a1;
  memset_0(v15, 0, 0x68uLL);
  memset_0(v14, 0, 0x48uLL);
  if ( a2 )
  {
    LODWORD(result) = VslpLockPagesForTransfer((__int64)v14, a2, a3, 2, 1);
    if ( (result & 0x80000000) != 0LL )
    {
      return (int)result;
    }
  }
  v17 = v14[0];
  v18 = v14[7];
  v16 = v5;
  if ( a4 )
  {
    v12 = a4[1];
    v20 = *a4;
    v21 = v12;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&VslpIumEfiLock);
  v9 = VslpEnterIumSecureMode(2u, 268, 0, (__int64)v15);
  ExReleaseSpinLockExclusiveFromDpcLevel(&VslpIumEfiLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( a4 )
  {
    v13 = v21;
    *a4 = v20;
    a4[1] = v13;
  }
  if ( v9 == -1073741811 )
  {
    v10 = 0x8000000000000002uLL;
  }
  else if ( v9 == -1073741801 )
  {
    v10 = 0x8000000000000009uLL;
  }
  else
  {
    v10 = v19;
    if ( v9 )
    {
      v10 = 0x8000000000000003uLL;
    }
  }
  if ( v14[0] )
  {
    VslpUnlockPagesForTransfer(v14);
  }
  return v10;
}
