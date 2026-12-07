/*
 * XREFs of KeSynchronizeAddressPolicy
 * Callers:
 *     PspDisablePrimaryTokenExchange
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSynchronizeAddressPolicyTarget
 *     memset_0
 */

void *__fastcall KeSynchronizeAddressPolicy(__int64 a1)
{
  void *result; // rax
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned int v5; // ecx
  unsigned __int16 Count; // r8
  __int64 v7; // rdx
  int v8; // edi
  unsigned __int16 i; // dx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+38h] [rbp-C8h]
  int (*v14)(__int64, __int64, __int64, __int64); // [rsp+48h] [rbp-B8h]
  struct _KAFFINITY_EX v15; // [rsp+50h] [rbp-B0h] BYREF

  result = memset_0(&v15.8, 0, sizeof(v15.8));
  if ( *(_BYTE *)(a1 + 352) == 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 12 )
    {
      __writecr8(0xCuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    *(_QWORD *)&v15.Count = 2097153LL;
    memset_0(&v15.8, 0, sizeof(v15.8));
    RtlpCopyAffinityEx(&v15, 0x20u, *(struct _KAFFINITY_EX **)(a1 + 128));
    v5 = *((_DWORD *)KiGlobalState + CurrentPrcb->Number);
    Count = v15.Count;
    v7 = v5 >> 6;
    if ( v15.Count > (unsigned int)v7 )
    {
      v15.Bitmap[v7] &= ~(1LL << (v5 & 0x3F));
      Count = v15.Count;
    }
    v8 = 0;
    for ( i = 0; i < Count; v8 += __popcnt(v15.Bitmap[v10]) )
    {
      v10 = i++;
    }
    KiSynchronizeAddressPolicyTarget(0LL, 0LL, 0LL, 0LL);
    if ( v8 )
    {
      v12 = 1LL;
      v13 = 0LL;
      v14 = KiSynchronizeAddressPolicyTarget;
      KiIpiSendRequest((__int64)KeGetCurrentPrcb(), 0, &v15.Count, &v12, 5LL);
      KiIpiStallOnPacketTargetsPrcb(v11, (__int64)CurrentPrcb);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = (void *)CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
