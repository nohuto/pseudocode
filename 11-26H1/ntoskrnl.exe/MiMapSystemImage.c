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
  unsigned int v5; // ebx
  __int64 v6; // rcx
  unsigned int v7; // ecx
  char *AnyMultiplexedVm; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // r9d
  int v13; // esi
  unsigned __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = 0LL;
  v4 = (_DWORD *)MiSectionControlArea(a1);
  v5 = *(_DWORD *)(*(_QWORD *)v4 + 8LL);
  v7 = *(_DWORD *)(*(_QWORD *)MiSectionControlArea(v6) + 8LL);
  if ( v7 && (int)MiAcquireNonPagedResources(&MiSystemPartition, v7, 0LL, 0LL) < 0 )
  {
    return 3221225626LL;
  }
  MiGetPteAddress(a2);
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v13 = MiAddMappedPtes((__int64)AnyMultiplexedVm, v10, v11, v4, &v14, v12);
  if ( v13 < 0 )
  {
    MiChargeSystemImageCommitment(a1, 0LL);
    return (unsigned int)v13;
  }
  else
  {
    _InterlockedAdd((volatile signed __int32 *)&stru_140E2D510.UserTime, v5);
    _InterlockedAdd(&dword_140E36A68, v5);
    return 0LL;
  }
}
