/*
 * XREFs of MiMapSystemImage
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     MiAcquireNonPagedResources
 *     MiAddMappedPtes
 *     MiChargeSystemImageCommitment
 *     MiGetAnyMultiplexedVm
 *     MiGetPteAddress
 *     MiSectionControlArea
 */

__int64 __fastcall MiMapSystemImage(__int64 a1, unsigned __int64 a2)
{
  _DWORD *v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // ecx
  char *AnyMultiplexedVm; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // r9d
  int v14; // esi
  unsigned __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = 0LL;
  v4 = (_DWORD *)MiSectionControlArea(a1);
  v5 = *(unsigned int *)(*(_QWORD *)v4 + 8LL);
  v8 = *(_DWORD *)(*(_QWORD *)MiSectionControlArea(v6) + 8LL);
  if ( v8 && (int)MiAcquireNonPagedResources(&MiSystemPartition, v8, 0LL, 0LL) < 0 )
  {
    return 3221225626LL;
  }
  MiGetPteAddress(a2, v7, v5);
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v14 = MiAddMappedPtes((__int64)AnyMultiplexedVm, v11, v12, v4, &v15, v13);
  if ( v14 < 0 )
  {
    MiChargeSystemImageCommitment(a1, 0LL);
    return (unsigned int)v14;
  }
  else
  {
    _InterlockedAdd((volatile signed __int32 *)&stru_140E2D510.UserTime, v5);
    _InterlockedAdd(&dword_140E36A68, v5);
    return 0LL;
  }
}
