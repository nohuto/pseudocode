/*
 * XREFs of IppGetNextAddress @ 0x1C009C814
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1C003CB1C (IppGetAllLocalAddressParameters.c)
 *     IppSetWolParametersWorker @ 0x1C00807E0 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0080E60 (IppUpdateWolForAllAddresses.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C009C5B0 (IpFlcReturnNetworkAddressList.c)
 *     IppInterfaceRundown @ 0x1C009F4D4 (IppInterfaceRundown.c)
 *     Ipv4pProcessTimestampOption @ 0x1C0176C24 (Ipv4pProcessTimestampOption.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01774CC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IppGetNextAddress(
        volatile signed __int32 *a1,
        const void *a2,
        PRTL_AVL_TABLE *a3,
        PRTL_AVL_TABLE **a4)
{
  unsigned int v5; // ebx
  PRTL_AVL_TABLE *v8; // rsi
  unsigned int v9; // r15d
  PRTL_AVL_TABLE *v10; // rdi
  PRTL_AVL_TABLE *v11; // rax
  PRTL_AVL_TABLE *v12; // rbp
  __int64 result; // rax
  __int64 AllocateRoutine_low; // r15
  unsigned int FreeRoutine; // ebp
  char *v16; // rax
  char *v17; // rdi
  KIRQL NewIrql; // [rsp+40h] [rbp-78h]
  unsigned int v19; // [rsp+44h] [rbp-74h]
  ULONG RestartKey[8]; // [rsp+50h] [rbp-68h] BYREF

  v5 = 0;
  v8 = 0LL;
  v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 16LL) + 6LL);
  v19 = v9;
  NewIrql = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(a1 + 94);
  memset(RestartKey, 0, sizeof(RestartKey));
  v10 = *(PRTL_AVL_TABLE **)&RestartKey[2];
  while ( a3[1] )
  {
    v11 = v10;
    if ( !v10 )
      v11 = (PRTL_AVL_TABLE *)*a3;
    if ( v11 == a3 )
    {
      v10 = 0LL;
      *(_QWORD *)&RestartKey[2] = 0LL;
      v11 = 0LL;
    }
    else
    {
      v10 = (PRTL_AVL_TABLE *)*v11;
      *(_QWORD *)&RestartKey[2] = *v11;
    }
LABEL_7:
    if ( !v11 )
      goto LABEL_13;
    v12 = v11 - 9;
    if ( (!a2 || memcmp(v12[2]->BalancedRoot.Parent, a2, v9) > 0)
      && (!v8 || memcmp(v12[2]->BalancedRoot.Parent, v8[2]->BalancedRoot.Parent, v9) < 0) )
    {
      v8 = v12;
    }
  }
  AllocateRoutine_low = LODWORD((*a3)->AllocateRoutine);
  FreeRoutine = (unsigned int)(*a3)->FreeRoutine;
  v16 = (char *)RtlEnumerateGenericTableLikeADirectory(
                  *a3,
                  0LL,
                  0LL,
                  1u,
                  (PVOID *)&RestartKey[2],
                  RestartKey,
                  (char *)&RestartKey[4] - AllocateRoutine_low);
  v17 = v16;
  if ( v16 )
  {
    memmove(&RestartKey[4], &v16[AllocateRoutine_low], FreeRoutine);
    v9 = v19;
    v11 = (PRTL_AVL_TABLE *)(v17 - 32);
    v10 = *(PRTL_AVL_TABLE **)&RestartKey[2];
    goto LABEL_7;
  }
LABEL_13:
  if ( v8 )
    CarAcquireCacheAwareReference((__int64)v8[4], 1);
  else
    v5 = -2147483622;
  _InterlockedDecrement(a1 + 96);
  KeLowerIrql(NewIrql);
  result = v5;
  *a4 = v8;
  return result;
}
