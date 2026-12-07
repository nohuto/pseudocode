/*
 * XREFs of KeSynchronizeSecurityDomain
 * Callers:
 *     NtSetInformationProcess
 *     PspCombineSecurityDomains
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSynchronizeSecurityDomainTarget
 *     memset_0
 */

__int64 __fastcall KeSynchronizeSecurityDomain(_KPROCESS *a1)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // r14
  unsigned int v4; // ecx
  unsigned __int16 Count; // r8
  __int64 v6; // rdx
  int v7; // edi
  unsigned __int16 i; // dx
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+38h] [rbp-C8h]
  __int64 (*v14)(__int64, __int64, __int64, __int64); // [rsp+48h] [rbp-B8h]
  struct _KAFFINITY_EX v15; // [rsp+50h] [rbp-B0h] BYREF

  memset_0(&v15.8, 0, sizeof(v15.8));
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
  RtlpCopyAffinityEx(&v15, 0x20u, (struct _KAFFINITY_EX *)a1->ActiveProcessors);
  v4 = *((_DWORD *)KiGlobalState + CurrentPrcb->Number);
  Count = v15.Count;
  v6 = v4 >> 6;
  if ( v15.Count > (unsigned int)v6 )
  {
    v15.Bitmap[v6] &= ~(1LL << (v4 & 0x3F));
    Count = v15.Count;
  }
  v7 = 0;
  for ( i = 0; i < Count; v7 += __popcnt(v15.Bitmap[v9]) )
  {
    v9 = i++;
  }
  if ( a1 == KeGetCurrentThread()->ApcState.Process )
  {
    KiSynchronizeSecurityDomainTarget(0LL, 0LL, 0LL, 0LL);
  }
  if ( v7 )
  {
    v12 = 1LL;
    v13 = 0LL;
    v14 = KiSynchronizeSecurityDomainTarget;
    KiIpiSendRequest((__int64)KeGetCurrentPrcb(), 0, &v15.Count, &v12, 5LL);
    KiIpiStallOnPacketTargetsPrcb(v11, (__int64)CurrentPrcb);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
